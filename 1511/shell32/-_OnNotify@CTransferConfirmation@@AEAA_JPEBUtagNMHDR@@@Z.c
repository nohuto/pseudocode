/*
 * XREFs of ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z @ 0x1803DD5F0
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803DB7D0 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CTransferConfirmation::_OnNotify(HWND *this, const struct tagNMHDR *a2)
{
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  if ( a2->idFrom == 16779 && (a2->code == -4 || a2->code == -2) )
  {
    *(_QWORD *)SecuritySet = 0LL;
    if ( CoCreateInstance(
           &CLSID_OpenControlPanel,
           0LL,
           0x17u,
           &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
           (LPVOID *)SecuritySet) >= 0 )
      (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
        *(_QWORD *)SecuritySet,
        L"Microsoft.ProgramsAndFeatures",
        0LL,
        0LL);
    EndDialog(this[2], 7LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  }
  return 0LL;
}
