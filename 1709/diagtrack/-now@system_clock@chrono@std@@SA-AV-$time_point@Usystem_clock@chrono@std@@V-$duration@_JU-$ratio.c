/*
 * XREFs of ?now@system_clock@chrono@std@@SA?AV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@23@XZ @ 0x18009769C
 * Callers:
 *     ??$_To_xtime@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA?AUxtime@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x18001F17C (--$_To_xtime@_JU-$ratio@$00$0DLJKMKAA@@std@@@std@@YA-AUxtime@@AEBV-$duration@_JU-$ratio@$00$0DLJ.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::chrono::system_clock::now(__int64 *a1)
{
  *a1 = _Xtime_get_ticks();
  return a1;
}
