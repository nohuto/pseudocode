/*
 * XREFs of sub_18000B6BC @ 0x18000B6BC
 * Callers:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 * Callees:
 *     sub_18000A3A8 @ 0x18000A3A8 (sub_18000A3A8.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 *     sub_180299C18 @ 0x180299C18 (sub_180299C18.c)
 */

void __fastcall sub_18000B6BC(_TP_TIMER **pv)
{
  _TP_TIMER **v1; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v4; // rcx
  __int64 v5; // rax
  _TP_TIMER **v6; // rdi
  PTP_TIMER v7; // rax
  _TP_TIMER *v8; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = pv + 112;
  if ( !pv[112] )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(sub_1803C5070, pv, 0LL);
    sub_1801352B4(v1, ThreadpoolTimer);
    if ( !*v1 )
      sub_180299C18(retaddr, 973LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp");
    v4 = *v1;
    if ( *v1 )
    {
      pftDueTime = (_FILETIME)(-10000000LL * *((unsigned int *)pv + 15));
      SetThreadpoolTimer(v4, &pftDueTime, 0, 0x3E8u);
      v5 = sub_1800AF43C();
      if ( (unsigned __int8)sub_1800C8618(v5) )
        sub_18000A3A8(pv);
    }
  }
  v6 = pv + 113;
  if ( !pv[113] )
  {
    v7 = CreateThreadpoolTimer(sub_1803C4FB0, pv, 0LL);
    sub_1801352B4(pv + 113, v7);
    if ( !*v6 )
      sub_180299C18(retaddr, 1000LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp");
    v8 = *v6;
    if ( *v6 )
    {
      pftDueTime = (_FILETIME)-300000000LL;
      SetThreadpoolTimer(v8, &pftDueTime, 0, 0x3E8u);
    }
  }
}
