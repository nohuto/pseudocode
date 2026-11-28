/*
 * XREFs of sub_1803F17F0 @ 0x1803F17F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EFC40 @ 0x1803EFC40 (sub_1803EFC40.c)
 */

char __fastcall sub_1803F17F0(_QWORD *a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v6; // rbx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = a3;
  if ( a1[31] )
  {
    LOBYTE(a3) = 1;
    (*(void (__fastcall **)(_QWORD *, _QWORD, __int64))(*a1 + 72LL))(a1, a1[31], a3);
  }
  v6 = a1[69];
  if ( !v6 )
    return sub_1803EFC40((__int64)a1, a2, v3);
  v8 = a1[69];
  sub_180007414(&v8);
  (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v6 + 32LL))(v6, a2, v3);
  sub_1800CE624(&v8);
  return 0;
}
