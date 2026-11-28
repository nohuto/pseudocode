/*
 * XREFs of sub_180038EE0 @ 0x180038EE0
 * Callers:
 *     sub_1800388CC @ 0x1800388CC (sub_1800388CC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180038EE0(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180658388;
  *(_QWORD *)(a1 + 8) = &off_1805F6CE8;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = off_1805FC0F0;
  *(_QWORD *)(a1 + 8) = off_1805FC078;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_1805FC0A0;
  *(_QWORD *)(a1 + 8) = off_1805FC078;
  result = a1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 84) = -1;
  *(_WORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_BYTE *)(a1 + 82) = 1;
  *(_BYTE *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  return result;
}
