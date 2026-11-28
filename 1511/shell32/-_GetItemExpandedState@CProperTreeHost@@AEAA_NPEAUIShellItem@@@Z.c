/*
 * XREFs of ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1800A11AC
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x1800A09A0 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x1800A113C (-_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800A1B84 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800A1EF8 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHSetTemporaryPropertyForItem @ 0x1800B8690 (SHSetTemporaryPropertyForItem.c)
 *     SHGetTemporaryPropertyForItem @ 0x1800B8FB0 (SHGetTemporaryPropertyForItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall CProperTreeHost::_GetItemExpandedState(CProperTreeHost *this, struct IShellItem *a2)
{
  IShellItem *v4; // rdi
  char v5; // r15
  unsigned int v6; // r14d
  __int64 v7; // rsi
  struct IShellItem *v9; // [rsp+20h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT ppropvar; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-10h] BYREF

  v9 = a2;
  v4 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 61) + 24LL))(*((_QWORD *)this + 61), &v11) < 0 )
  {
LABEL_8:
    if ( v4 )
    {
      ppropvar.vt = 11;
      ppropvar.iVal = 0;
      SHSetTemporaryPropertyForItem(v4, &propkey, &ppropvar);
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
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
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
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
        ppropvar.vt = 0;
        if ( SHGetTemporaryPropertyForItem(psi, &propkey, &ppropvar) < 0
          || ppropvar.vt != 11
          || (v5 = 1, ppropvar.iVal != -1) )
        {
          v5 = 0;
        }
        PropVariantClear(&ppropvar);
        v4 = v9;
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
      ++v6;
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
  return v5;
}
