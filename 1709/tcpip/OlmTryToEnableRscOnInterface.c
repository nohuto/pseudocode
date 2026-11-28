/*
 * XREFs of OlmTryToEnableRscOnInterface @ 0x1C000F3D4
 * Callers:
 *     OlmUpdateInterface @ 0x1C000C54C (OlmUpdateInterface.c)
 *     OlmQuerySetRscCapabilities @ 0x1C000F040 (OlmQuerySetRscCapabilities.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00A9FBC (OlmUpdateTcpGlobalParameters.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C012C0A0 (OlmNotifyRscIncompatibleCallout.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C000B560 (OlmScheduleWorkQueueRoutine.c)
 *     OlmDisableRscOnInterface @ 0x1C012B978 (OlmDisableRscOnInterface.c)
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C012C8DC (OlmQueryIsRscAllowedOnInterface.c)
 */

__int64 __fastcall OlmTryToEnableRscOnInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r11d
  char v10; // dl
  int v11; // r8d
  char v12; // dl
  unsigned int v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = 0;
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
  if ( !(unsigned __int8)OlmQueryIsRscAllowedOnInterface(a1, &v13, a3, v3) )
  {
    OlmDisableRscOnInterface(v6, v13, v7, v8);
    return 3221225473LL;
  }
  v10 = *(_BYTE *)(v6 + 312) & 0xF0;
  *(_BYTE *)(v6 + 312) = v10;
  if ( !(_WORD)v8 )
  {
    v11 = *(_DWORD *)(v6 + 308);
    if ( (v11 & 0xC0000) != 0xC0000 )
    {
      v12 = v10 | 0xA;
      goto LABEL_33;
    }
    return 0LL;
  }
  if ( (unsigned __int16)v8 == 2 )
  {
    v11 = *(_DWORD *)(v6 + 308);
    if ( (v11 & 0x40000) == 0 )
    {
      v12 = v10 | 2;
      goto LABEL_33;
    }
    return 0LL;
  }
  if ( (unsigned __int16)v8 != v9 )
    return 3221225659LL;
  v11 = *(_DWORD *)(v6 + 308);
  if ( (v11 & 0x80000) != 0 )
    return 0LL;
  v12 = v10 | 8;
LABEL_33:
  *(_BYTE *)(v6 + 312) = v12;
  *(_DWORD *)(v6 + 308) = v11 | 0x800;
  OlmScheduleWorkQueueRoutine(v6);
  return 259LL;
}
