/*
 * XREFs of ?_PathAppendNoStomp@@YAHPEAGKPEBG@Z @ 0x18031A74C
 * Callers:
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x18031A7DC (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x18031A950 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

_BOOL8 __fastcall _PathAppendNoStomp(char *a1, __int64 a2, const unsigned __int16 *a3)
{
  int v5; // ebx
  char v7[528]; // [rsp+20h] [rbp-238h] BYREF

  v5 = StringCchCopyW(v7, 260LL, a1);
  if ( v5 >= 0 )
  {
    v5 = PathCchAppend((PWSTR)a1, 0x104uLL, a3);
    if ( v5 < 0 )
      StringCchCopyW(a1, 260LL, v7);
  }
  return v5 >= 0;
}
