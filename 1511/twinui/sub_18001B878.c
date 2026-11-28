/*
 * XREFs of sub_18001B878 @ 0x18001B878
 * Callers:
 *     sub_180038AC8 @ 0x180038AC8 (sub_180038AC8.c)
 *     sub_180202DC8 @ 0x180202DC8 (sub_180202DC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001B878(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806581A0;
  *(_QWORD *)(a1 + 8) = &off_1805F6CE8;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = off_1805FBFD0;
  *(_QWORD *)(a1 + 8) = off_1805FBFA8;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_180608AE8;
  *(_QWORD *)(a1 + 8) = off_1805FBFA8;
  result = a1;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 32) = 4095LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 148) = -1;
  *(_WORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_BYTE *)(a1 + 146) = 1;
  *(_QWORD *)(a1 + 164) = 0LL;
  *(_QWORD *)(a1 + 172) = 0LL;
  *(_QWORD *)(a1 + 180) = 0LL;
  *(_QWORD *)(a1 + 188) = 0LL;
  *(_QWORD *)(a1 + 196) = 0LL;
  *(_QWORD *)(a1 + 204) = 0LL;
  *(_QWORD *)(a1 + 212) = 0LL;
  *(_QWORD *)(a1 + 220) = 0LL;
  *(_QWORD *)(a1 + 228) = 0LL;
  *(_QWORD *)(a1 + 236) = 0LL;
  *(_QWORD *)(a1 + 244) = 0LL;
  *(_QWORD *)(a1 + 252) = 0LL;
  return result;
}
