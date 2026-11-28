/*
 * XREFs of OlmTryToEnableRscOnInterface @ 0x1C0082F88
 * Callers:
 *     OlmQuerySetRscCapabilities @ 0x1C0083050 (OlmQuerySetRscCapabilities.c)
 *     OlmUpdateInterface @ 0x1C008A95C (OlmUpdateInterface.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00BBA10 (OlmUpdateTcpGlobalParameters.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0125148 (OlmNotifyRscIncompatibleCallout.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C0085E10 (OlmScheduleWorkQueueRoutine.c)
 *     OlmDisableRscOnInterface @ 0x1C0124A38 (OlmDisableRscOnInterface.c)
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C0125924 (OlmQueryIsRscAllowedOnInterface.c)
 */

__int64 __fastcall OlmTryToEnableRscOnInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  bool v5; // zf
  __int64 v6; // rcx
  unsigned __int16 v7; // r9
  int v8; // r11d
  char v9; // dl
  int v10; // r8d
  char v11; // dl
  unsigned int v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0;
  v3 = 0LL;
  if ( !a1 )
  {
    MEMORY[0xE0] = 1;
    MEMORY[0xDC] = 1;
    return 3221225659LL;
  }
  if ( !*(_BYTE *)(a1 + 304) )
  {
    *(_DWORD *)(a1 + 220) = 8;
    v3 = 23LL;
  }
  if ( !*(_BYTE *)(a1 + 305) )
  {
    *(_DWORD *)(a1 + 224) = 8;
    if ( (_WORD)v3 == 23 )
      return 3221225659LL;
    v3 = 2LL;
  }
  if ( (_WORD)v3 )
  {
    if ( (_WORD)v3 == 2 )
      v5 = *(_DWORD *)(a1 + 220) == 9;
    else
      v5 = *(_DWORD *)(a1 + 224) == 9;
    if ( v5 )
      return 3221225659LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 220) == 9 )
      v3 = 23LL;
    if ( *(_DWORD *)(a1 + 224) == 9 )
    {
      if ( (_WORD)v3 == 23 )
        return 0LL;
      v3 = 2LL;
    }
  }
  if ( !(unsigned __int8)OlmQueryIsRscAllowedOnInterface(a1, &v12, a3, v3) )
  {
    OlmDisableRscOnInterface(v6, v12);
    return 3221225473LL;
  }
  *(_BYTE *)(v6 + 312) &= 0xF0u;
  v9 = *(_BYTE *)(v6 + 312);
  if ( !v7 )
  {
    v10 = *(_DWORD *)(v6 + 308);
    if ( (v10 & 0xC0000) != 0xC0000 )
    {
      v11 = v9 & 0xF0 | 0xA;
      goto LABEL_33;
    }
    return 0LL;
  }
  if ( v7 == 2 )
  {
    v10 = *(_DWORD *)(v6 + 308);
    if ( (v10 & 0x40000) == 0 )
    {
      v11 = v9 & 0xFC | 2;
      goto LABEL_33;
    }
    return 0LL;
  }
  if ( v7 != v8 )
    return 3221225659LL;
  v10 = *(_DWORD *)(v6 + 308);
  if ( (v10 & 0x80000) != 0 )
    return 0LL;
  v11 = v9 & 0xF3 | 8;
LABEL_33:
  *(_BYTE *)(v6 + 312) = v11;
  *(_DWORD *)(v6 + 308) = v10 | 0x800;
  OlmScheduleWorkQueueRoutine();
  return 259LL;
}
