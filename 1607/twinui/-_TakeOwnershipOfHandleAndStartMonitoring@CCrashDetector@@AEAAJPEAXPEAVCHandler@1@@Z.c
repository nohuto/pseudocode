/*
 * XREFs of ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x18002CD64
 * Callers:
 *     _lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator() @ 0x1800270AC (_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator().c)
 *     ??$TakeOwnershipOfHandleAndStartMonitoring@V_lambda_27283753ed325f6243441eb816a28818_@@@CCrashDetector@@QEAAJPEAXAEBV_lambda_27283753ed325f6243441eb816a28818_@@@Z @ 0x18002CCF8 (--$TakeOwnershipOfHandleAndStartMonitoring@V_lambda_27283753ed325f6243441eb816a28818_@@@CCrashDe.c)
 *     ?OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z @ 0x1802EF3C0 (-OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x180305824 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x18048244C (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 *     ??$TakeOwnershipOfHandleAndStartMonitoring@V_lambda_da852bd6ea30611e95b83375b8e124bd_@@@CCrashDetector@@QEAAJPEAXAEBV_lambda_da852bd6ea30611e95b83375b8e124bd_@@@Z @ 0x18051C098 (--$TakeOwnershipOfHandleAndStartMonitoring@V_lambda_da852bd6ea30611e95b83375b8e124bd_@@@CCrashDe.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCHandler@CCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18002D07C (-Release@-$CTSmartObj@PEAVCHandler@CCrashDetector@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Pol.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(
        char *pv,
        void *a2,
        struct CCrashDetector::CHandler *a3)
{
  HANDLE *v6; // rsi
  PTP_WAIT ThreadpoolWait; // rax
  int Error; // ebx
  struct CCrashDetector::CHandler *v10; // [rsp+58h] [rbp+10h] BYREF
  void *v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a2;
  v10 = a3;
  if ( !a3 )
    goto LABEL_8;
  if ( *((_QWORD *)pv + 2) )
  {
    Error = -2147418113;
    goto LABEL_7;
  }
  v11 = 0LL;
  v6 = (HANDLE *)(pv + 8);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(pv + 8);
  *v6 = a2;
  if ( a2 )
  {
    ThreadpoolWait = CreateThreadpoolWait(CCrashDetector::s_ObjectSignaledHandler, pv, 0LL);
    *((_QWORD *)pv + 2) = ThreadpoolWait;
    if ( ThreadpoolWait )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_7;
    }
    v10 = 0LL;
    CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(pv);
    *(_QWORD *)pv = a3;
    SetThreadpoolWait(*((PTP_WAIT *)pv + 2), *v6, 0LL);
  }
  else
  {
LABEL_8:
    Error = -2147024809;
  }
LABEL_7:
  CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v10);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v11);
  return (unsigned int)Error;
}
