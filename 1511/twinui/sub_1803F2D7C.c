/*
 * XREFs of sub_1803F2D7C @ 0x1803F2D7C
 * Callers:
 *     sub_1803F3120 @ 0x1803F3120 (sub_1803F3120.c)
 * Callees:
 *     sub_1800359B0 @ 0x1800359B0 (sub_1800359B0.c)
 *     sub_1800363A4 @ 0x1800363A4 (sub_1800363A4.c)
 *     sub_180036424 @ 0x180036424 (sub_180036424.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F2D7C(__int64 a1)
{
  unsigned int v1; // esi
  __int64 *v2; // rbx
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = 0;
  v2 = *(__int64 **)(*(_QWORD *)a1 + 16LL);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*v2 + 8))(*(_QWORD *)(*(_QWORD *)a1 + 16LL));
    sub_1800363A4((__int64)v2);
    sub_180036424(v2);
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*v2 + 16);
    if ( v3 == sub_1800359B0 )
      sub_1800359B0((volatile signed __int32 *)v2);
    else
      v3((volatile signed __int32 *)v2);
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      71,
      (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      -2147220991);
    return (unsigned int)-2147220991;
  }
  return v1;
}
