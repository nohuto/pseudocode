/*
 * XREFs of sub_180567128 @ 0x180567128
 * Callers:
 *     sub_18056762C @ 0x18056762C (sub_18056762C.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

__int64 __fastcall sub_180567128(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_18069FF50;
  *(_OWORD *)(a1 + 12) = *(_OWORD *)&xmmword_18063D3F0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 64) = 0;
  sub_180100CE8();
  result = a1;
  *(_WORD *)(a1 + 32) = 0;
  return result;
}
