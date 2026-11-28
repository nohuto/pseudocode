/*
 * XREFs of ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x18048244C
 * Callers:
 *     ??$StartMonitoringThreadOfWindow@V_lambda_d3c2e6dbebc67ef3beed4b3742f59b92_@@@CCrashDetector@@QEAAJPEAUHWND__@@AEBV_lambda_d3c2e6dbebc67ef3beed4b3742f59b92_@@@Z @ 0x1804806BC (--$StartMonitoringThreadOfWindow@V_lambda_d3c2e6dbebc67ef3beed4b3742f59b92_@@@CCrashDetector@@QE.c)
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x1804A2D20 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 *     ??$StartMonitoringThreadOfWindow@V_lambda_551f9ca1d164ebc7a8842e8be5fd9117_@@@CCrashDetector@@QEAAJPEAUHWND__@@AEBV_lambda_551f9ca1d164ebc7a8842e8be5fd9117_@@@Z @ 0x1804EF14C (--$StartMonitoringThreadOfWindow@V_lambda_551f9ca1d164ebc7a8842e8be5fd9117_@@@CCrashDetector@@QE.c)
 *     ??$StartMonitoringThreadOfWindow@V_lambda_41dc9b5d6dab0cc2d5ff19cbb742e20c_@@@CCrashDetector@@QEAAJPEAUHWND__@@AEBV_lambda_41dc9b5d6dab0cc2d5ff19cbb742e20c_@@@Z @ 0x1805494C0 (--$StartMonitoringThreadOfWindow@V_lambda_41dc9b5d6dab0cc2d5ff19cbb742e20c_@@@CCrashDetector@@QE.c)
 * Callees:
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x18002CD64 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCHandler@CCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18002D07C (-Release@-$CTSmartObj@PEAVCHandler@CCrashDetector@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Pol.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCrashDetector::_StartMonitoringThreadOfWindow(
        char *pv,
        HWND hWnd,
        struct CCrashDetector::CHandler *a3)
{
  signed int Error; // ebx
  DWORD WindowThreadProcessId; // edi
  HANDLE v7; // rax
  signed int started; // eax
  DWORD dwProcessId; // [rsp+50h] [rbp+8h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, __int64); // [rsp+60h] [rbp+18h] BYREF

  v11 = (__int64 (__fastcall ***)(_QWORD, __int64))a3;
  if ( *((_QWORD *)pv + 2) )
  {
    Error = -2147418113;
  }
  else
  {
    WindowThreadProcessId = GetWindowThreadProcessId(hWnd, &dwProcessId);
    if ( WindowThreadProcessId || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v7 = OpenThread(0x100000u, 0, WindowThreadProcessId);
      if ( v7 )
      {
        v11 = 0LL;
        started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(pv, v7, a3);
      }
      else
      {
        started = ResultFromKnownLastError();
      }
      Error = started;
    }
  }
  CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v11);
  return (unsigned int)Error;
}
