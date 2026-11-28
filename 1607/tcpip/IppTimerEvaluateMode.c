/*
 * XREFs of IppTimerEvaluateMode @ 0x1C0024BC8
 * Callers:
 *     IppTimeout @ 0x1C00236F0 (IppTimeout.c)
 * Callees:
 *     Template_qqqqq @ 0x1C0127110 (Template_qqqqq.c)
 */

char __fastcall IppTimerEvaluateMode(int a1)
{
  char v2; // r10
  _DWORD *v3; // r9
  __int64 v4; // r8
  unsigned int v5; // ecx
  unsigned int v6; // eax
  char result; // al
  unsigned int v8; // ecx
  int v9; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+68h] [rbp+20h] BYREF

  ExGetCurrentProcessorCounts(&v9, &v10, &v11);
  v2 = v11;
  v3 = IppPerProcessorCounts;
  v4 = 3LL * v11;
  v5 = v10 - *((_DWORD *)IppPerProcessorCounts + 3 * v11 + 2);
  if ( v10 == *((_DWORD *)IppPerProcessorCounts + 3 * v11 + 2) )
  {
    LOBYTE(a1) = IppTimerLastCpuMeasuredTick;
  }
  else
  {
    v6 = 100 * (v9 - *((_DWORD *)IppPerProcessorCounts + 3 * v11 + 1));
    IppTimerLastCpuMeasuredTick = a1;
    *((_DWORD *)IppPerProcessorCounts + 3 * v11) = (*((_DWORD *)IppPerProcessorCounts + 3 * v11) - v6 / v5 + 100) >> 1;
    v3[v4 + 1] = v9;
    v3[v4 + 2] = v10;
    v2 = v11;
  }
  result = IppTimerAperiodicMode;
  v8 = v3[v4];
  if ( IppTimerAperiodicMode )
  {
    if ( v8 < 0x5A )
      return result;
  }
  else if ( v8 > 0x46 )
  {
    return result;
  }
  IppTimerAperiodicMode = IppTimerAperiodicMode == 0;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x40000) != 0 )
    return Template_qqqqq(
             v8,
             (unsigned int)&TCPIP_TIMER_STATE_CHANGE,
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
             0,
             v2,
             result == 0,
             v8,
             a1);
  return result;
}
