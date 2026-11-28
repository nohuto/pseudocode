/*
 * XREFs of ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z @ 0x18000F4DC
 * Callers:
 *     WerpUnregisterMemoryBlock @ 0x18000F408 (WerpUnregisterMemoryBlock.c)
 * Callees:
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18000F9A0 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18000F9E4 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall _FindMemBlockByAddress(void *a1, struct _WER_GATHER **a2, struct _WER_GATHER **a3, int a4)
{
  unsigned int v8; // ebx
  struct _PEB *v9; // rax
  _QWORD *WerRegistrationData; // rdi
  __int64 *v11; // rax
  struct _WER_GATHER *v12; // rdx
  unsigned __int16 v13; // cx

  v8 = -2147467259;
  if ( a2 )
  {
    v9 = WerpCurrentPeb();
    WerRegistrationData = v9->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader((struct _WER_PEB_HEADER_BLOCK *)v9->WerRegistrationData) >= 0 )
    {
      v11 = (__int64 *)WerRegistrationData[269];
      v12 = 0LL;
      while ( 1 )
      {
        if ( !v11 )
          return (unsigned int)-2147023728;
        if ( (v13 = *((_WORD *)v11 + 4), v13 < 0x4000u) && !a4 || (v13 & 0xC000) == 0x8000 && a4 )
        {
          if ( (void *)v11[2] == a1 )
            break;
        }
        v12 = (struct _WER_GATHER *)v11;
        v11 = (__int64 *)*v11;
      }
      if ( a3 )
        *a3 = v12;
      *a2 = (struct _WER_GATHER *)v11;
      return 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1057);
    }
    return v8;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1045);
    return 2147942487LL;
  }
}
