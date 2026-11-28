/*
 * XREFs of sub_1801E4560 @ 0x1801E4560
 * Callers:
 *     ?dtor$0@?0??_Current_exception@exception_ptr@std@@SA?AV12@XZ@4HA @ 0x180174BB0 (-dtor$0@-0--_Current_exception@exception_ptr@std@@SA-AV12@XZ@4HA.c)
 *     sub_1804FD48F @ 0x1804FD48F (sub_1804FD48F.c)
 * Callees:
 *     sub_180054E30 @ 0x180054E30 (sub_180054E30.c)
 */

__int64 __fastcall sub_1801E4560(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180054E30((volatile signed __int32 *)(result + 16));
  }
  return result;
}
