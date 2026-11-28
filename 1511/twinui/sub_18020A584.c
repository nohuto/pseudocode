/*
 * XREFs of sub_18020A584 @ 0x18020A584
 * Callers:
 *     sub_180212313 @ 0x180212313 (sub_180212313.c)
 *     ?dtor$0@?0??set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_3 @ 0x18021282F (-dtor$0@-0--set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_3.c)
 * Callees:
 *     sub_18021136C @ 0x18021136C (sub_18021136C.c)
 */

void __fastcall sub_18020A584(_QWORD *a1)
{
  if ( *a1 )
  {
    sub_18021136C(a1, *a1, a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
