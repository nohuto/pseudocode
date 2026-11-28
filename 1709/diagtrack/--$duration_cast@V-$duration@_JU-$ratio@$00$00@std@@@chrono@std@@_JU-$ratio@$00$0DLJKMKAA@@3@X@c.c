/*
 * XREFs of ??$duration_cast@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@_JU?$ratio@$00$0DLJKMKAA@@3@X@chrono@std@@YA?AV?$duration@_JU?$ratio@$00$00@std@@@01@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@01@@Z @ 0x1800201A8
 * Callers:
 *     ??$_To_xtime@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA?AUxtime@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x18001F17C (--$_To_xtime@_JU-$ratio@$00$0DLJKMKAA@@std@@@std@@YA-AUxtime@@AEBV-$duration@_JU-$ratio@$00$0DLJ.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::chrono::duration_cast<std::chrono::duration<__int64,std::ratio<1,1>>,__int64,std::ratio<1,1000000000>,void>(
        __int64 *a1,
        _QWORD *a2)
{
  *a1 = *a2 / 1000000000LL;
  return a1;
}
