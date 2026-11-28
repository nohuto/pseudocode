/*
 * XREFs of ??$?0_JU?$ratio@$00$00@std@@X@?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$00@std@@@12@@Z @ 0x180019FF8
 * Callers:
 *     ??$?H_JU?$ratio@$00$0DLJKMKAA@@std@@_JU?$ratio@$00$00@1@@chrono@std@@YA?AV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@01@AEBV201@AEBV?$duration@_JU?$ratio@$00$00@std@@@01@@Z @ 0x18001A15C (--$-H_JU-$ratio@$00$0DLJKMKAA@@std@@_JU-$ratio@$00$00@1@@chrono@std@@YA-AV-$duration@_JU-$ratio@.c)
 *     ??$_To_xtime@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA?AUxtime@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x18001F17C (--$_To_xtime@_JU-$ratio@$00$0DLJKMKAA@@std@@@std@@YA-AUxtime@@AEBV-$duration@_JU-$ratio@$00$0DLJ.c)
 * Callees:
 *     ??$duration_cast@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@_JU?$ratio@$00$00@3@X@chrono@std@@YA?AV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@01@AEBV?$duration@_JU?$ratio@$00$00@std@@@01@@Z @ 0x180020328 (--$duration_cast@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@_JU-$ratio@$00$00@3@X@c.c)
 */

_QWORD *__fastcall std::chrono::duration<__int64,std::ratio<1,1000000000>>::duration<__int64,std::ratio<1,1000000000>>(
        _QWORD *a1,
        __int64 a2)
{
  _BYTE v3[24]; // [rsp+30h] [rbp-18h] BYREF

  *a1 = *(_QWORD *)std::chrono::duration_cast<std::chrono::duration<__int64,std::ratio<1,1000000000>>,__int64,std::ratio<1,1>,void>(
                     v3,
                     a2);
  return a1;
}
