/*
 * XREFs of ?_PathAppendNoStomp@@YAHPEAGKPEBG@Z @ 0x1803AFA18
 * Callers:
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x1803AFAAC (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1803AFC28 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _PathAppendNoStomp(char *a1, __int64 a2, const unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  char v7[528]; // [rsp+20h] [rbp-238h] BYREF

  v5 = 0;
  if ( (int)StringCchCopyW(v7, 260LL, a1) >= 0 )
  {
    if ( PathCchAppend((PWSTR)a1, 0x104uLL, a3) >= 0 )
      return 1;
    else
      StringCchCopyW(a1, 260LL, v7);
  }
  return v5;
}
