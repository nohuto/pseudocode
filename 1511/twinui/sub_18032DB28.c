/*
 * XREFs of sub_18032DB28 @ 0x18032DB28
 * Callers:
 *     sub_18032D660 @ 0x18032D660 (sub_18032D660.c)
 * Callees:
 *     ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_1 @ 0x180333BD0 (-HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_1.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_18032DB28(_QWORD **a1, int *a2, Concurrency::details::ScheduleGroupSegmentBase **a3)
{
  Concurrency::details::ScheduleGroupSegmentBase *v3; // rbx
  int v4; // edi
  _QWORD *v5; // rsi
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  _DWORD *v8; // r8

  v3 = *a3;
  v4 = *a2;
  v5 = (_QWORD *)**a1;
  if ( !Concurrency::details::ScheduleGroupSegmentBase::HasUnrealizedChores(*a3) && *((int *)v3 + 65) <= 0 )
  {
    v6 = (_QWORD *)*v5;
    v7 = *(_QWORD *)(*v5 + 8LL);
    if ( v7 != *(_QWORD *)(*v5 + 24LL) || (int)sub_1805C9B7C(*v5, v7 + 1) >= 0 )
    {
      v8 = (_DWORD *)(*v6 + 4 * v6[1]++);
      if ( v8 )
        *v8 = v4;
    }
  }
  return 1LL;
}
