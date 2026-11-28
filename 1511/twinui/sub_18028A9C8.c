/*
 * XREFs of sub_18028A9C8 @ 0x18028A9C8
 * Callers:
 *     sub_180289DEC @ 0x180289DEC (sub_180289DEC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028B6C0 @ 0x18028B6C0 (sub_18028B6C0.c)
 *     sub_18028B744 @ 0x18028B744 (sub_18028B744.c)
 *     sub_18028B97C @ 0x18028B97C (sub_18028B97C.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_18028A9C8(__int64 a1)
{
  __int64 v2; // rcx

  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18066A958;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = off_18066A920;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 16) = sub_18028B744(a1);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 72) = 1065353216;
  sub_18028B97C(a1 + 16, 8LL);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 80) = sub_18028B6C0(v2);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 136) = 1065353216;
  sub_18028B97C(a1 + 80, 8LL);
  return a1;
}
