/*
 * XREFs of OlmDisableRscOnInterface @ 0x1C011F0D0
 * Callers:
 *     OlmUpdateInterface @ 0x1C009E434 (OlmUpdateInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C009E924 (OlmTryToEnableRscOnInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00B7AF0 (OlmProcessRscStateChange.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00B9AD4 (OlmUpdateTcpGlobalParameters.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C011F7B0 (OlmNotifyRscIncompatibleCallout.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C009DB34 (OlmScheduleWorkQueueRoutine.c)
 */

__int64 __fastcall OlmDisableRscOnInterface(__int64 a1, int a2)
{
  __int16 v3; // r8
  char v5; // dl
  bool v6; // zf
  char v7; // dl
  int v8; // eax

  v3 = 0;
  if ( !a1 || !*(_BYTE *)(a1 + 304) && !*(_BYTE *)(a1 + 305) || a2 == 9 )
    return 0LL;
  if ( *(_DWORD *)(a1 + 220) == 9 )
    v3 = 23;
  if ( *(_DWORD *)(a1 + 224) == 9 )
  {
    if ( v3 == 23 )
      return 0LL;
    v3 = 2;
  }
  *(_BYTE *)(a1 + 324) &= 0xF0u;
  v5 = *(_BYTE *)(a1 + 324);
  switch ( v3 )
  {
    case 0:
      *(_DWORD *)(a1 + 224) = a2;
      *(_DWORD *)(a1 + 220) = a2;
      v8 = *(_DWORD *)(a1 + 320);
      if ( (v8 & 0xC0000) != 0 )
      {
        if ( (v8 & 0x40000) != 0 )
          *(_BYTE *)(a1 + 324) = v5 & 0xFC | 1;
        if ( (v8 & 0x80000) != 0 )
          *(_BYTE *)(a1 + 324) = *(_BYTE *)(a1 + 324) & 0xF3 | 4;
        break;
      }
      return 0LL;
    case 2:
      v6 = (*(_DWORD *)(a1 + 320) & 0x40000) == 0;
      *(_DWORD *)(a1 + 220) = a2;
      if ( !v6 )
      {
        v7 = v5 & 0xFC | 1;
        goto LABEL_18;
      }
      return 0LL;
    case 23:
      v6 = (*(_DWORD *)(a1 + 320) & 0x80000) == 0;
      *(_DWORD *)(a1 + 224) = a2;
      if ( !v6 )
      {
        v7 = v5 & 0xF3 | 4;
LABEL_18:
        *(_BYTE *)(a1 + 324) = v7;
        break;
      }
      return 0LL;
  }
  *(_DWORD *)(a1 + 320) |= 0x800u;
  OlmScheduleWorkQueueRoutine(a1);
  return 259LL;
}
