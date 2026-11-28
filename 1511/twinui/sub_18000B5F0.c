/*
 * XREFs of sub_18000B5F0 @ 0x18000B5F0
 * Callers:
 *     sub_18000B090 @ 0x18000B090 (sub_18000B090.c)
 * Callees:
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 *     sub_180299C18 @ 0x180299C18 (sub_180299C18.c)
 */

void __fastcall sub_18000B5F0(_TP_TIMER **pv)
{
  _TP_TIMER **v1; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v4; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = pv + 114;
  if ( !pv[114] && !*((_BYTE *)pv + 929) )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(sub_1803C50E0, pv, 0LL);
    sub_1801352B4(v1, ThreadpoolTimer);
    if ( !*v1 )
      sub_180299C18(retaddr, 1039LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp");
    v4 = *v1;
    if ( *v1 )
    {
      pftDueTime = (_FILETIME)(-10000LL * *((unsigned int *)pv + 16));
      SetThreadpoolTimer(v4, &pftDueTime, 0, 0x3E8u);
    }
  }
}
