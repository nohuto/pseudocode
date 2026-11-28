/*
 * XREFs of ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18008C064
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x18008B8A0 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x18008C5C8 (-_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18008CAE0 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x18008D03C (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SHSetTemporaryPropertyForItem @ 0x18008DF10 (SHSetTemporaryPropertyForItem.c)
 *     SHGetTemporaryPropertyForItem @ 0x1800ADAA0 (SHGetTemporaryPropertyForItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CProperTreeHost::_GetItemExpandedState(CProperTreeHost *this, struct IShellItem *a2)
{
  IShellItem *v4; // rbx
  char v5; // r14
  unsigned int v6; // esi
  __int64 v7; // rdi
  struct IShellItem *v9; // [rsp+30h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v13[8]; // [rsp+60h] [rbp-10h] BYREF

  v9 = a2;
  v4 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 61) + 24LL))(*((_QWORD *)this + 61), &v11) < 0 )
  {
LABEL_8:
    if ( v4 )
    {
      propvar.vt = 11;
      propvar.iVal = 0;
      SHSetTemporaryPropertyForItem(v4, &propkey, &propvar);
      (*(void (__fastcall **)(_QWORD, IShellItem *))(**((_QWORD **)this + 61) + 40LL))(*((_QWORD *)this + 61), v4);
    }
  }
  else
  {
    v6 = 0;
    while ( v4 )
    {
      if ( v6 >= v11 )
        goto LABEL_8;
      v7 = *((_QWORD *)this + 61);
      psi = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, IShellItem **))(*(_QWORD *)v7 + 32LL))(
             v7,
             v6,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &psi) >= 0
        && !((unsigned int (__fastcall *)(IShellItem *, struct IShellItem *, __int64, _BYTE *))psi->lpVtbl->Compare)(
              psi,
              a2,
              0x10000000LL,
              v13) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
        propvar.vt = 0;
        if ( SHGetTemporaryPropertyForItem(psi, &propkey, &propvar) < 0
          || propvar.vt != 11
          || (v5 = 1, propvar.iVal != -1) )
        {
          v5 = 0;
        }
        PropVariantClear(&propvar);
        v4 = v9;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
      ++v6;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return v5;
}
