/*
 * XREFs of ?_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z @ 0x18043E984
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18043ED14 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z @ 0x18043BFDC (-_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z.c)
 */

void __fastcall CFSTransfer::_ResetInheritedACL(CFSTransfer *this, PACL pDacl, __int16 a3, int a4)
{
  int v8; // eax
  int v9; // ecx
  struct IFSTransferCache *v10; // [rsp+60h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-50h] BYREF
  int v12; // [rsp+70h] [rbp-48h] BYREF

  v12 = 0;
  if ( a4 == 2 || !*((_QWORD *)this + 102) )
    goto LABEL_10;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 20) + 40LL))(
         *((_QWORD *)this + 20),
         2147844096LL,
         &pv) >= 0 )
  {
    if ( (int)CFSTransfer::_GetFSTransferCache(this, &v10) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IFSTransferCache *, LPVOID, _QWORD, int *))(*(_QWORD *)v10 + 24LL))(
             v10,
             pv,
             *((_QWORD *)this + 29),
             &v12);
      v9 = v12;
      if ( v8 < 0 )
        v9 = 0;
      v12 = v9;
      (*(void (__fastcall **)(struct IFSTransferCache *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    CoTaskMemFree(pv);
  }
  if ( !v12 )
LABEL_10:
    TreeResetNamedSecurityInfoW(
      *((LPWSTR *)this + 30),
      SE_FILE_OBJECT,
      ((a3 & 0x1000) != 0 ? 0x80000000 : 0x20000000) | 4,
      0LL,
      0LL,
      pDacl,
      0LL,
      a4 == 1,
      0LL,
      ProgressInvokeNever,
      0LL);
}
