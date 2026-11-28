/*
 * XREFs of sub_1803734E0 @ 0x1803734E0
 * Callers:
 *     sub_180371F44 @ 0x180371F44 (sub_180371F44.c)
 *     sub_180371FD4 @ 0x180371FD4 (sub_180371FD4.c)
 * Callees:
 *     <none>
 */

void sub_1803734E0()
{
  _TP_TIMER *ThreadpoolTimer; // rax
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( !pti )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(concrt_static_cleanup, 0LL, 0LL);
    if ( ThreadpoolTimer )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&pti, (signed __int64)ThreadpoolTimer, 0LL) )
      {
        CloseThreadpoolTimer(ThreadpoolTimer);
      }
      else
      {
        pftDueTime.dwLowDateTime = -1705032704;
        pftDueTime.dwHighDateTime = -2;
        SetThreadpoolTimer(pti, &pftDueTime, 0, 0xEA60u);
      }
    }
  }
}
