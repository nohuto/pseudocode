/*
 * XREFs of sub_18011472C @ 0x18011472C
 * Callers:
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_1800079A0 @ 0x1800079A0 (sub_1800079A0.c)
 *     sub_180028460 @ 0x180028460 (sub_180028460.c)
 *     sub_180110110 @ 0x180110110 (sub_180110110.c)
 *     sub_1801101D4 @ 0x1801101D4 (sub_1801101D4.c)
 *     sub_1801103A0 @ 0x1801103A0 (sub_1801103A0.c)
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 *     sub_180110FA0 @ 0x180110FA0 (sub_180110FA0.c)
 *     sub_18011639C @ 0x18011639C (sub_18011639C.c)
 *     sub_1801E4070 @ 0x1801E4070 (sub_1801E4070.c)
 *     sub_1803E9300 @ 0x1803E9300 (sub_1803E9300.c)
 * Callees:
 *     sub_180027C70 @ 0x180027C70 (sub_180027C70.c)
 *     sub_1800286F0 @ 0x1800286F0 (sub_1800286F0.c)
 *     sub_1801147A0 @ 0x1801147A0 (sub_1801147A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011472C(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v3 == (char *)sub_1801147A0 )
    {
      return sub_1801147A0(v1);
    }
    else if ( v3 == sub_1800286F0 )
    {
      return sub_1800286F0(v1);
    }
    else if ( v3 == sub_180027C70 )
    {
      return sub_180027C70(v1);
    }
    else
    {
      return v3(v1);
    }
  }
  return result;
}
