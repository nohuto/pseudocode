/*
 * XREFs of sub_1805441A4 @ 0x1805441A4
 * Callers:
 *     sub_18053DFEC @ 0x18053DFEC (sub_18053DFEC.c)
 *     sub_1805425AC @ 0x1805425AC (sub_1805425AC.c)
 *     sub_180543454 @ 0x180543454 (sub_180543454.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180546D1C @ 0x180546D1C (sub_180546D1C.c)
 */

__int64 __fastcall sub_1805441A4(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rsi
  __int64 v4; // rcx

  v1 = a1[6];
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 64LL))(a1[6], a1[20]);
    sub_180008184(a1 + 6);
    a1[20] = 0LL;
  }
  sub_180008184(a1 + 5);
  v3 = a1[4];
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 112LL))(a1[4], a1[19]);
    sub_180008184(a1 + 4);
    a1[19] = 0LL;
  }
  v4 = a1[7];
  if ( v4 )
  {
    sub_180546D1C(v4, 0LL);
    sub_180008184(a1 + 7);
  }
  return 0LL;
}
