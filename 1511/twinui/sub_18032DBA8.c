/*
 * XREFs of sub_18032DBA8 @ 0x18032DBA8
 * Callers:
 *     sub_18032D5E4 @ 0x18032D5E4 (sub_18032D5E4.c)
 * Callees:
 *     ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_1 @ 0x180333BD0 (-HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_1.c)
 */

__int64 __fastcall sub_18032DBA8(_QWORD **a1, __int64 a2, Concurrency::details::ScheduleGroupSegmentBase **a3)
{
  unsigned int v3; // ebx
  _BYTE **v4; // rdi

  v3 = 0;
  v4 = (_BYTE **)**a1;
  if ( *((int *)*a3 + 65) > 0 )
  {
    **v4 = 0;
  }
  else if ( Concurrency::details::ScheduleGroupSegmentBase::HasUnrealizedChores(*a3) )
  {
    **v4 = 0;
  }
  LOBYTE(v3) = **v4 != 0;
  return v3;
}
