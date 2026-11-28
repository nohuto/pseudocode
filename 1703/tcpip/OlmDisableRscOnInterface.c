/*
 * XREFs of OlmDisableRscOnInterface @ 0x1C0124A38
 * Callers:
 *     OlmTryToEnableRscOnInterface @ 0x1C0082F88 (OlmTryToEnableRscOnInterface.c)
 *     OlmUpdateInterface @ 0x1C008A95C (OlmUpdateInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00B8488 (OlmProcessRscStateChange.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00BBA10 (OlmUpdateTcpGlobalParameters.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0125148 (OlmNotifyRscIncompatibleCallout.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C0085E10 (OlmScheduleWorkQueueRoutine.c)
 */

__int64 __fastcall OlmDisableRscOnInterface(__int64 a1, int a2)
{
  int v4; // edx
  int v5; // r8d
  char v6; // dl
  bool v7; // zf
  char v8; // dl
  int v9; // eax

  if ( !a1 || !*(_BYTE *)(a1 + 304) && !*(_BYTE *)(a1 + 305) || a2 == 9 )
    return 0LL;
  v4 = *(_DWORD *)(a1 + 220);
  v5 = 23;
  if ( v4 != 9 )
    v5 = 0;
  if ( *(_DWORD *)(a1 + 224) == 9 )
  {
    if ( v4 == 9 )
      return 0LL;
    v5 = 2;
  }
  *(_BYTE *)(a1 + 312) &= 0xF0u;
  v6 = *(_BYTE *)(a1 + 312);
  if ( !v5 )
  {
    *(_DWORD *)(a1 + 224) = a2;
    *(_DWORD *)(a1 + 220) = a2;
    v9 = *(_DWORD *)(a1 + 308);
    if ( (v9 & 0xC0000) != 0 )
    {
      if ( (v9 & 0x40000) != 0 )
        *(_BYTE *)(a1 + 312) = v6 & 0xFC | 1;
      if ( (v9 & 0x80000) != 0 )
        *(_BYTE *)(a1 + 312) = *(_BYTE *)(a1 + 312) & 0xF3 | 4;
      goto LABEL_23;
    }
    return 0LL;
  }
  if ( v5 == 2 )
  {
    v7 = (*(_DWORD *)(a1 + 308) & 0x40000) == 0;
    *(_DWORD *)(a1 + 220) = a2;
    if ( !v7 )
    {
      v8 = v6 & 0xFC | 1;
      goto LABEL_17;
    }
    return 0LL;
  }
  v7 = (*(_DWORD *)(a1 + 308) & 0x80000) == 0;
  *(_DWORD *)(a1 + 224) = a2;
  if ( v7 )
    return 0LL;
  v8 = v6 & 0xF3 | 4;
LABEL_17:
  *(_BYTE *)(a1 + 312) = v8;
LABEL_23:
  *(_DWORD *)(a1 + 308) |= 0x800u;
  OlmScheduleWorkQueueRoutine(a1);
  return 259LL;
}
