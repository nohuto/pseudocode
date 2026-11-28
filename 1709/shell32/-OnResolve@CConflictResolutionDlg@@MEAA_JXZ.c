/*
 * XREFs of ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x1803A5590
 * Callers:
 *     ?s_ResolveNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z @ 0x1803A70A0 (-s_ResolveNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803A4A48 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1803A5BF4 (-_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z @ 0x180483310 (-CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z @ 0x1804833A4 (-GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z.c)
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x180483580 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnResolve(CConflictResolutionDlg *this)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  int (*v4)(__int64, unsigned int, unsigned int); // rcx
  const struct _GUID *v5; // r8
  int v6; // eax
  unsigned int v8; // [rsp+20h] [rbp-60h]
  HWND v9; // [rsp+30h] [rbp-50h]
  struct IShellItem **v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h]
  unsigned int v12; // [rsp+50h] [rbp-30h] BYREF
  struct IReconcileInitiator *v13; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID v14; // [rsp+60h] [rbp-20h] BYREF

  if ( !*((_BYTE *)this + 340) && (int)CConflictResolutionDlg::_GetShellItems(this, &v12, &v10) >= 0 )
  {
    v2 = v12;
    if ( (int)GetReconcilerClsid(v10, v12, &v14) >= 0 )
    {
      v13 = 0LL;
      if ( CSimpleReconcileInitiator::CreateInstance(v4, v3, v5, (void **)&v13) >= 0 )
      {
        v6 = SHOLEMerge(&v14, v13, v10, v2, v8, *((HWND *)this + 31), v9, (int *)&v12);
        if ( !v6 || v6 == 266242 )
        {
          v10 = 0LL;
          v11 = 0LL;
          if ( (v12 & 0x80000000) != 0 || (signed int)v12 >= *((_DWORD *)this + 84) )
            LODWORD(v11) = 0;
          else
            LODWORD(v11) = v12;
          if ( (int)CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
                      1u,
                      (__int64)&v10,
                      *((__int64 **)this + 48)) >= 0 )
          {
            **((_DWORD **)this + 47) = 0;
            EndDialog(*((HWND *)this + 31), 1LL);
          }
        }
      }
      if ( v13 )
        (*(void (__fastcall **)(struct IReconcileInitiator *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return 1LL;
}
