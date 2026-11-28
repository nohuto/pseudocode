/*
 * XREFs of ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14005EBE4
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     WluiFinishOperation @ 0x14000C6A8 (WluiFinishOperation.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ShutdownActionToFlags @ 0x14005EB8C (ShutdownActionToFlags.c)
 */

__int64 __fastcall ShutdownWindowsWorker(int a1, int a2, unsigned int *a3)
{
  int v5; // eax
  __int16 v6; // r8
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  if ( a2 )
  {
    v5 = WluiFinishOperation(8, 0);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        (__int64)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids,
        v5);
    }
  }
  ShutdownActionToFlags(a1, (int *)&v8, 0LL, a3);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), v6 + 54, (__int64)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids);
  }
  return ShutdownWindowsWrapper((CGlobalStore **)&xGlobalContext, v8);
}
