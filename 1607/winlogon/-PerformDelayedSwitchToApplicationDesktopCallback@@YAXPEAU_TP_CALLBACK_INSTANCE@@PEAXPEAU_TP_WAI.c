/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140025930
 * Callers:
 *     <none>
 * Callees:
 *     SignalManagerSetSignal @ 0x140025300 (SignalManagerSetSignal.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140025A30 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 */

void __fastcall PerformDelayedSwitchToApplicationDesktopCallback(
        PTP_CALLBACK_INSTANCE a1,
        struct _WLSM_GLOBAL_CONTEXT *a2,
        PTP_WAIT a3,
        __int64 a4)
{
  _FILETIME *v5; // rcx
  __int64 v6; // rbx
  _FILETIME v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned int v9; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_ded91a18edb135e9aa63821549482af8_Traceguids, a4);
  }
  v5 = (_FILETIME *)(*((_QWORD *)a2 + 2) + 72LL);
  if ( !*(_QWORD *)v5 )
    GetSystemTimeAsFileTime(v5);
  v6 = *((_QWORD *)a2 + 2);
  v7 = *(_FILETIME *)(v6 + 72);
  if ( !*(_QWORD *)&v7 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v7 = SystemTimeAsFileTime;
  }
  v8 = (*(_QWORD *)&v7 - *(_QWORD *)(v6 + 64)) / 0x2710uLL;
  if ( v8 > 0x7FFFFFFF )
    LODWORD(v8) = 0x7FFFFFFF;
  WinSqmSetDWORD(0LL, 6407LL, (unsigned int)v8);
  v9 = 13;
  if ( qword_140090060 )
    v9 = SignalManagerSetSignal(
           *(PRTL_CRITICAL_SECTION *)qword_140090060,
           0x1Cu,
           *(_QWORD *)(*(_QWORD *)(qword_140090060 + 32) + 224LL),
           0LL);
  PerformPostOOBEWorkIfNecessary(a2);
  if ( v9
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, &WPP_ded91a18edb135e9aa63821549482af8_Traceguids, v9);
  }
}
