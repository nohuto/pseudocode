/*
 * XREFs of sub_18029C18C @ 0x18029C18C
 * Callers:
 *     sub_18029BF5C @ 0x18029BF5C (sub_18029BF5C.c)
 *     sub_18029BF94 @ 0x18029BF94 (sub_18029BF94.c)
 *     sub_18029C718 @ 0x18029C718 (sub_18029C718.c)
 *     sub_18029CA84 @ 0x18029CA84 (sub_18029CA84.c)
 *     ?dtor$1@?0??set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_6 @ 0x18029CAB4 (-dtor$1@-0--set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_6.c)
 *     sub_18029CAF0 @ 0x18029CAF0 (sub_18029CAF0.c)
 * Callees:
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 */

void __fastcall sub_18029C18C(_QWORD *a1)
{
  *a1 = off_18066B8A8;
  sub_1800A35D0((__int64)a1);
  sub_1800A3A40((__int64)a1);
}
