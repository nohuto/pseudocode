/*
 * XREFs of OlmDisableRscOnInterface @ 0x1C01256A0
 * Callers:
 *     OlmTryToEnableRscOnInterface @ 0x1C0098238 (OlmTryToEnableRscOnInterface.c)
 *     OlmUpdateInterface @ 0x1C00A5C84 (OlmUpdateInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00BFFC0 (OlmProcessRscStateChange.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00C1FE4 (OlmUpdateTcpGlobalParameters.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0125D80 (OlmNotifyRscIncompatibleCallout.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C00ACC90 (OlmScheduleWorkQueueRoutine.c)
 */

__int64 __fastcall OlmDisableRscOnInterface(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // r8
  bool v5; // zf
  int v6; // eax

  v2 = a2;
  v3 = 0LL;
  if ( !a1 || !*(_BYTE *)(a1 + 304) && !*(_BYTE *)(a1 + 305) || (_DWORD)a2 == 9 )
    return 0LL;
  if ( *(_DWORD *)(a1 + 220) == 9 )
    v3 = 23LL;
  if ( *(_DWORD *)(a1 + 224) == 9 )
  {
    if ( (_WORD)v3 == 23 )
      return 0LL;
    v3 = 2LL;
  }
  *(_BYTE *)(a1 + 324) &= 0xF0u;
  LOBYTE(a2) = *(_BYTE *)(a1 + 324);
  if ( !(_WORD)v3 )
  {
    *(_DWORD *)(a1 + 224) = v2;
    *(_DWORD *)(a1 + 220) = v2;
    v6 = *(_DWORD *)(a1 + 320);
    if ( (v6 & 0xC0000) != 0 )
    {
      if ( (v6 & 0x40000) != 0 )
      {
        LOBYTE(a2) = a2 & 0xFC | 1;
        *(_BYTE *)(a1 + 324) = a2;
      }
      if ( (v6 & 0x80000) != 0 )
        *(_BYTE *)(a1 + 324) = *(_BYTE *)(a1 + 324) & 0xF3 | 4;
      goto LABEL_24;
    }
    return 0LL;
  }
  if ( (unsigned __int16)v3 == 2 )
  {
    v5 = (*(_DWORD *)(a1 + 320) & 0x40000) == 0;
    *(_DWORD *)(a1 + 220) = v2;
    if ( !v5 )
    {
      LOBYTE(a2) = a2 & 0xFC | 1;
      goto LABEL_18;
    }
    return 0LL;
  }
  if ( (unsigned __int16)v3 == 23 )
  {
    v5 = (*(_DWORD *)(a1 + 320) & 0x80000) == 0;
    *(_DWORD *)(a1 + 224) = v2;
    if ( !v5 )
    {
      LOBYTE(a2) = a2 & 0xF3 | 4;
LABEL_18:
      *(_BYTE *)(a1 + 324) = a2;
      goto LABEL_24;
    }
    return 0LL;
  }
LABEL_24:
  *(_DWORD *)(a1 + 320) |= 0x800u;
  OlmScheduleWorkQueueRoutine(a1, a2, v3, (unsigned __int16)v3);
  return 259LL;
}
