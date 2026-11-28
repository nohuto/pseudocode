/*
 * XREFs of sub_180110F2C @ 0x180110F2C
 * Callers:
 *     sub_180110110 @ 0x180110110 (sub_180110110.c)
 *     sub_180110264 @ 0x180110264 (sub_180110264.c)
 * Callees:
 *     sub_180007580 @ 0x180007580 (sub_180007580.c)
 *     sub_180111120 @ 0x180111120 (sub_180111120.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180110F2C(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, unsigned int *); // rdi
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL);
  if ( (char *)v1 == (char *)sub_180111120 )
  {
    sub_180111120(a1, &v3);
  }
  else if ( v1 == sub_180007580 )
  {
    sub_180007580(a1, &v3);
  }
  else
  {
    v1(a1, &v3);
  }
  return v3;
}
