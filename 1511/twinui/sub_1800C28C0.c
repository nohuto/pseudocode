/*
 * XREFs of sub_1800C28C0 @ 0x1800C28C0
 * Callers:
 *     sub_18013FB7C @ 0x18013FB7C (sub_18013FB7C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_1800C2100 @ 0x1800C2100 (sub_1800C2100.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C28C0(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, unsigned int, __int64, _QWORD *); // rdi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  v4 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, _QWORD *))(*(_QWORD *)a2 + 32LL);
  if ( v4 == sub_18008BB90 )
    sub_18008BB90(a2, 0, (__int64)&unk_1805F0E38, &v6);
  else
    ((void (__fastcall *)(__int64, _QWORD, void *, __int64 *, __int64))v4)(a2, 0LL, &unk_1805F0E38, &v6, -2LL);
  sub_1800C2100(a1 - 72, v6);
  return sub_180008184(&v6);
}
