/*
 * XREFs of sub_180297D18 @ 0x180297D18
 * Callers:
 *     sub_1802993E0 @ 0x1802993E0 (sub_1802993E0.c)
 * Callees:
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 *     sub_180299C18 @ 0x180299C18 (sub_180299C18.c)
 */

void __fastcall sub_180297D18(_TP_TIMER **pv)
{
  _TP_TIMER **v1; // rbx
  _TP_TIMER *ThreadpoolTimer; // rax
  _TP_TIMER *v3; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = pv + 102;
  if ( !pv[102] )
  {
    ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)sub_180297450, pv, 0LL);
    sub_1801352B4(v1, ThreadpoolTimer);
    if ( !*v1 )
      sub_180299C18(retaddr, 773LL, "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp");
    v3 = *v1;
    if ( *v1 )
    {
      pftDueTime = (_FILETIME)-50000000LL;
      SetThreadpoolTimer(v3, &pftDueTime, 0, 0x3E8u);
    }
  }
}
