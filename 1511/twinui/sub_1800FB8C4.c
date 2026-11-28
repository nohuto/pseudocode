/*
 * XREFs of sub_1800FB8C4 @ 0x1800FB8C4
 * Callers:
 *     sub_18000672C @ 0x18000672C (sub_18000672C.c)
 *     sub_180028B98 @ 0x180028B98 (sub_180028B98.c)
 *     sub_1800FB90C @ 0x1800FB90C (sub_1800FB90C.c)
 *     sub_1801101D4 @ 0x1801101D4 (sub_1801101D4.c)
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 *     sub_180115434 @ 0x180115434 (sub_180115434.c)
 *     sub_1801E4070 @ 0x1801E4070 (sub_1801E4070.c)
 *     sub_1803E7B30 @ 0x1803E7B30 (sub_1803E7B30.c)
 *     sub_1803E8B60 @ 0x1803E8B60 (sub_1803E8B60.c)
 *     sub_1803E8FCC @ 0x1803E8FCC (sub_1803E8FCC.c)
 *     sub_1803E90A0 @ 0x1803E90A0 (sub_1803E90A0.c)
 * Callees:
 *     sub_1800FB960 @ 0x1800FB960 (sub_1800FB960.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FB8C4(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1800FB960 )
      return sub_1800FB960(v1);
    else
      return v3(v1);
  }
  return result;
}
