/*
 * XREFs of OlmTryToEnableRscOnInterface @ 0x1C009E924
 * Callers:
 *     OlmQuerySetRscCapabilities @ 0x1C009E2B4 (OlmQuerySetRscCapabilities.c)
 *     OlmUpdateInterface @ 0x1C009E434 (OlmUpdateInterface.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00B9AD4 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C009DB34 (OlmScheduleWorkQueueRoutine.c)
 *     OlmDisableRscOnInterface @ 0x1C011F0D0 (OlmDisableRscOnInterface.c)
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C012014C (OlmQueryIsRscAllowedOnInterface.c)
 */

char __fastcall OlmTryToEnableRscOnInterface(__int64 a1, __int64 a2, __int64 a3)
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
    return 0;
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
      return 0;
    v3 = 2LL;
  }
  if ( (_WORD)v3 )
  {
    if ( (_WORD)v3 == 2 )
      v5 = *(_DWORD *)(a1 + 220) == 9;
    else
      v5 = *(_DWORD *)(a1 + 224) == 9;
    if ( v5 )
      return 0;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 220) == 9 )
      v3 = 23LL;
    if ( *(_DWORD *)(a1 + 224) == 9 )
    {
      if ( (_WORD)v3 == 23 )
        return 0;
      v3 = 2LL;
    }
  }
  if ( !(unsigned __int8)OlmQueryIsRscAllowedOnInterface(a1, &v12, a3, v3) )
  {
    OlmDisableRscOnInterface(v6, v12);
    return 0;
  }
  *(_BYTE *)(v6 + 324) &= 0xF0u;
  v9 = *(_BYTE *)(v6 + 324);
  if ( v7 )
  {
    if ( v7 == 2 )
    {
      v10 = *(_DWORD *)(v6 + 320);
      if ( (v10 & 0x40000) == 0 )
      {
        v11 = v9 & 0xFC | 2;
        goto LABEL_32;
      }
    }
    else
    {
      if ( v7 != v8 )
        return 0;
      v10 = *(_DWORD *)(v6 + 320);
      if ( (v10 & 0x80000) == 0 )
      {
        v11 = v9 & 0xF3 | 8;
LABEL_32:
        *(_BYTE *)(v6 + 324) = v11;
        *(_DWORD *)(v6 + 320) = v10 | 0x800;
        OlmScheduleWorkQueueRoutine(v6);
      }
    }
  }
  else
  {
    v10 = *(_DWORD *)(v6 + 320);
    if ( (v10 & 0xC0000) != 0xC0000 )
    {
      v11 = v9 & 0xF0 | 0xA;
      goto LABEL_32;
    }
  }
  return 1;
}
