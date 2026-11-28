/*
 * XREFs of sub_1800E8310 @ 0x1800E8310
 * Callers:
 *     sub_1800E4C30 @ 0x1800E4C30 (sub_1800E4C30.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E8310(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  *(_QWORD *)a1 = &off_180658098;
  *(_QWORD *)(a1 + 8) = &off_180657F20;
  *(_QWORD *)(a1 + 48) = &off_1805F6160;
  *(_QWORD *)(a1 + 56) = 0LL;
  unknown_libname_1((_QWORD *)(a1 + 64));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805F6188;
  *(_QWORD *)(a1 + 8) = off_1805F6228;
  *(_QWORD *)(a1 + 16) = off_1805F6258;
  *(_QWORD *)(a1 + 24) = off_1805F6278;
  *(_QWORD *)(a1 + 32) = off_1805F6298;
  *(_QWORD *)(a1 + 40) = off_1805F62B8;
  *(_QWORD *)(a1 + 48) = off_1805F62E0;
  *(_QWORD *)(a1 + 72) = off_1805F6308;
  *(_QWORD *)(a1 + 80) = off_1805F6328;
  *(_QWORD *)(a1 + 88) = off_1805F6348;
  *(_DWORD *)(a1 + 100) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805F6368;
  *(_QWORD *)(a1 + 8) = off_1805F6408;
  *(_QWORD *)(a1 + 16) = off_1805F6438;
  *(_QWORD *)(a1 + 24) = off_1805F6458;
  *(_QWORD *)(a1 + 32) = off_1805F6478;
  *(_QWORD *)(a1 + 40) = off_1805F6498;
  *(_QWORD *)(a1 + 48) = off_1805F64C0;
  *(_QWORD *)(a1 + 72) = off_1805F64E8;
  *(_QWORD *)(a1 + 80) = off_1805F6508;
  *(_QWORD *)(a1 + 88) = off_1805F6528;
  result = a1;
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}
