/*
 * XREFs of IppTimerEvaluateMode @ 0x1C001FF14
 * Callers:
 *     IppTimeout @ 0x1C001E400 (IppTimeout.c)
 * Callees:
 *     McTemplateK0qqqqq @ 0x1C0139614 (McTemplateK0qqqqq.c)
 */

char __fastcall IppTimerEvaluateMode(int a1)
{
  char v2; // r10
  _DWORD *v3; // r9
  __int64 v4; // r8
  unsigned int v5; // r11d
  int v6; // ecx
  unsigned int v7; // eax
  char result; // al
  unsigned int v9; // edx
  char v10; // cl
  int v11; // [rsp+58h] [rbp+10h] BYREF
  int v12; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v13; // [rsp+68h] [rbp+20h] BYREF

  ExGetCurrentProcessorCounts(&v11, &v12, &v13);
  v2 = v13;
  v3 = IppPerProcessorCounts;
  v4 = 3LL * v13;
  v5 = v12 - *((_DWORD *)IppPerProcessorCounts + 3 * v13 + 2);
  if ( v12 != *((_DWORD *)IppPerProcessorCounts + 3 * v13 + 2) )
  {
    v6 = *((_DWORD *)IppPerProcessorCounts + 3 * v13);
    v7 = 100 * (v11 - *((_DWORD *)IppPerProcessorCounts + 3 * v13 + 1));
    IppTimerLastCpuMeasuredTick = a1;
    *((_DWORD *)IppPerProcessorCounts + 3 * v13) = (v6 - v7 / v5 + 100) >> 1;
    v3[v4 + 1] = v11;
    v3[v4 + 2] = v12;
    v2 = v13;
  }
  result = IppTimerAperiodicMode;
  v9 = v3[v4];
  if ( IppTimerAperiodicMode )
  {
    if ( v9 < 0x5A )
      return result;
  }
  else if ( v9 > 0x46 )
  {
    return result;
  }
  v10 = IppTimerAperiodicMode == 0;
  IppTimerAperiodicMode = IppTimerAperiodicMode == 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x40000) != 0 )
    return McTemplateK0qqqqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&TCPIP_TIMER_STATE_CHANGE,
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
             0,
             v2,
             v10,
             v9,
             IppTimerLastCpuMeasuredTick);
  return result;
}
