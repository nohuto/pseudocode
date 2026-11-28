/*
 * XREFs of sub_1800DE5C0 @ 0x1800DE5C0
 * Callers:
 *     sub_18013FB7C @ 0x18013FB7C (sub_18013FB7C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_1800DCF04 @ 0x1800DCF04 (sub_1800DCF04.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800DE5C0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  unsigned int i; // ebx
  __int64 (__fastcall *v8)(__int64, unsigned int, __int64, _QWORD *); // rsi
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  int (__fastcall ***v10)(_QWORD, void *, __int64 *); // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v9);
  for ( i = 0; i < v9; ++i )
  {
    v10 = 0LL;
    sub_180008184((__int64 *)&v10);
    v8 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, _QWORD *))(*(_QWORD *)a2 + 32LL);
    if ( v8 == sub_18008BB90 )
      sub_18008BB90(a2, i, (__int64)&unk_1805F0E38, &v10);
    else
      v8(a2, i, (__int64)&unk_1805F0E38, &v10);
    sub_1800DCF04(a1 - 96, v10);
    result = sub_180008184((__int64 *)&v10);
  }
  return result;
}
