/*
 * XREFs of ?GetParentAndItem@CFSFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180173C10
 * Callers:
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E7A0 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x18005BF50 (SHBindToFolderIDListParentEx.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800770F4 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILCloneCB @ 0x180100140 (ILCloneCB.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     ??4?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellFolder@@@Z @ 0x18018BE28 (--4-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::GetParentAndItem(
        CFSFolder *this,
        struct _ITEMIDLIST_ABSOLUTE **a2,
        struct IShellFolder **a3,
        struct _ITEMID_CHILD **a4)
{
  unsigned int v7; // ebx
  _WORD *v8; // rax
  __int64 v9; // rdx
  LPITEMIDLIST ID; // rax
  char *v11; // rax
  void *v12; // rcx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  v7 = -2147467263;
  if ( a2 )
    return v7;
  if ( !a3 )
    return v7;
  if ( !a4 )
    return v7;
  v8 = (_WORD *)*((_QWORD *)this + 36);
  if ( !v8 || !*v8 )
    return v7;
  v9 = *((_QWORD *)this + 61);
  ppv = 0LL;
  if ( v9 )
  {
    Microsoft::WRL::ComPtr<IShellFolder>::operator=(&ppv);
  }
  else
  {
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&ppv);
    v7 = SHBindToFolderIDListParentEx(
           0LL,
           *((LPCITEMIDLIST *)this + 36),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &ppv,
           0LL);
    if ( (v7 & 0x80000000) != 0 )
      goto LABEL_17;
  }
  ID = ILFindLastID(*((LPCITEMIDLIST *)this + 36));
  if ( ID )
    v11 = ILCloneCB(ID, ID->mkid.cb);
  else
    v11 = 0LL;
  *a4 = (struct _ITEMID_CHILD *)v11;
  if ( v11 )
  {
    v7 = 0;
    *a3 = (struct IShellFolder *)ppv;
    v12 = 0LL;
    goto LABEL_12;
  }
  v7 = -2147024882;
LABEL_17:
  v12 = ppv;
LABEL_12:
  if ( v12 )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v7;
}
