/*
 * XREFs of ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x18025DF88
 * Callers:
 *     CreateTryHarderItemComputer @ 0x18026551C (CreateTryHarderItemComputer.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x1800CA058 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHIconIndexFromPIDL @ 0x180114EC0 (SHIconIndexFromPIDL.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180507868 (-Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CTryHarderItemComputer::Init(LPITEMIDLIST *this, IUnknown *a2)
{
  KNOWNFOLDERID *v3; // rcx
  int ParentAndChildIDListFromItem; // esi
  int v6; // eax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellFolder *v10; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int CachedImageIndexW; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v13[264]; // [rsp+270h] [rbp+170h] BYREF

  v3 = (KNOWNFOLDERID *)(this + 9);
  *v3 = FOLDERID_ComputerFolder;
  ParentAndChildIDListFromItem = SHGetKnownFolderItem(
                                   v3,
                                   KF_FLAG_DONT_VERIFY,
                                   0LL,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   &ppv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                     (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                                     (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                     &v10,
                                     &pv);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      v6 = SHIconIndexFromPIDL(v10, (__int64)pv, 32LL, (int *)&CachedImageIndexW);
      ParentAndChildIDListFromItem = v6;
      if ( v6 < 0 || v6 == 1 )
      {
        CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -109, 0);
        ParentAndChildIDListFromItem = 0;
      }
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ParentAndChildIDListFromItem = SHGetIDListFromObject(a2, this + 4);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          LoadStringW(g_hinst, 0x2400u, Buffer, 260);
          LoadStringW(g_hinst, 0x5B38u, v13, 260);
          ParentAndChildIDListFromItem = CTryHarderItem::Init(this, 3LL, CachedImageIndexW, Buffer, Buffer, v13, 0LL);
        }
      }
      ((void (__fastcall *)(struct IShellFolder *))v10->lpVtbl->Release)(v10);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
