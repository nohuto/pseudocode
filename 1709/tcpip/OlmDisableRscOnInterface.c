/*
 * XREFs of OlmDisableRscOnInterface @ 0x1C012B978
 * Callers:
 *     OlmUpdateInterface @ 0x1C000C54C (OlmUpdateInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C000F3D4 (OlmTryToEnableRscOnInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00A8868 (OlmProcessRscStateChange.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00A9FBC (OlmUpdateTcpGlobalParameters.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C012C0A0 (OlmNotifyRscIncompatibleCallout.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C000B560 (OlmScheduleWorkQueueRoutine.c)
 */

__int64 __fastcall OlmDisableRscOnInterface(__int64 a1, int a2)
{
  int v4; // edx
  __int16 v5; // r8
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
  v6 = *(_BYTE *)(a1 + 312) & 0xF0;
  *(_BYTE *)(a1 + 312) = v6;
  switch ( v5 )
  {
    case 0:
      *(_DWORD *)(a1 + 224) = a2;
      *(_DWORD *)(a1 + 220) = a2;
      v9 = *(_DWORD *)(a1 + 308);
      if ( (v9 & 0xC0000) != 0 )
      {
        if ( (v9 & 0x40000) != 0 )
          *(_BYTE *)(a1 + 312) = v6 | 1;
        if ( (v9 & 0x80000) != 0 )
          *(_BYTE *)(a1 + 312) = *(_BYTE *)(a1 + 312) & 0xF3 | 4;
        break;
      }
      return 0LL;
    case 2:
      v7 = (*(_DWORD *)(a1 + 308) & 0x40000) == 0;
      *(_DWORD *)(a1 + 220) = a2;
      if ( !v7 )
      {
        v8 = v6 | 1;
        goto LABEL_18;
      }
      return 0LL;
    case 23:
      v7 = (*(_DWORD *)(a1 + 308) & 0x80000) == 0;
      *(_DWORD *)(a1 + 224) = a2;
      if ( !v7 )
      {
        v8 = v6 | 4;
LABEL_18:
        *(_BYTE *)(a1 + 312) = v8;
        break;
      }
      return 0LL;
  }
  *(_DWORD *)(a1 + 308) |= 0x800u;
  OlmScheduleWorkQueueRoutine(a1);
  return 259LL;
}
