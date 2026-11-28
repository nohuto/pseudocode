/*
 * XREFs of ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x180414F70
 * Callers:
 *     ?s_ResolveNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z @ 0x180416B90 (-s_ResolveNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1804157A4 (-_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z @ 0x180517EB4 (-CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z @ 0x180517F50 (-GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z.c)
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x180518148 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180561D10 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnResolve(HWND *this)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  int (*v4)(__int64, unsigned int, unsigned int); // rcx
  const struct _GUID *v5; // r8
  int v6; // eax
  unsigned int v8; // [rsp+20h] [rbp-60h]
  HWND v9; // [rsp+30h] [rbp-50h]
  struct IShellItem **v10[2]; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v11; // [rsp+50h] [rbp-30h] BYREF
  struct IReconcileInitiator *v12; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID v13; // [rsp+60h] [rbp-20h] BYREF

  if ( !*((_BYTE *)this + 340) && CConflictResolutionDlg::_GetShellItems((CConflictResolutionDlg *)this, &v11, v10) >= 0 )
  {
    v2 = v11;
    if ( (int)GetReconcilerClsid(v10[0], v11, &v13) >= 0 )
    {
      v12 = 0LL;
      if ( CSimpleReconcileInitiator::CreateInstance(v4, v3, v5, (void **)&v12) >= 0 )
      {
        v6 = SHOLEMerge(&v13, v12, v10[0], v2, v8, this[31], v9, (int *)&v11);
        if ( !v6 || v6 == 266242 )
        {
          *(_OWORD *)v10 = 0LL;
          if ( (v11 & 0x80000000) != 0 || (signed int)v11 >= *((_DWORD *)this + 84) )
            LODWORD(v10[1]) = 0;
          else
            LODWORD(v10[1]) = v11;
          if ( (int)CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
                      1LL,
                      v10,
                      this[48]) >= 0 )
          {
            *(_DWORD *)this[47] = 0;
            EndDialog(this[31], 1LL);
          }
        }
      }
      if ( v12 )
        (*(void (__fastcall **)(struct IReconcileInitiator *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return 1LL;
}
