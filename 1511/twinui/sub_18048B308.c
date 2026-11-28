/*
 * XREFs of sub_18048B308 @ 0x18048B308
 * Callers:
 *     sub_18048B2B0 @ 0x18048B2B0 (sub_18048B2B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18048B308(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = &off_180657F20;
  *(_QWORD *)a1 = off_180695080;
  *(_QWORD *)(a1 + 16) = off_180695030;
  *(_QWORD *)(a1 + 24) = off_180695060;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = off_180695000;
  *(_QWORD *)(a1 + 16) = off_180694FB0;
  *(_QWORD *)(a1 + 24) = off_180694FE0;
  *(_QWORD *)(a1 + 40) = off_1806950B0;
  result = a1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  return result;
}
