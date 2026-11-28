/*
 * XREFs of sub_18052B4B8 @ 0x18052B4B8
 * Callers:
 *     sub_18052B358 @ 0x18052B358 (sub_18052B358.c)
 * Callees:
 *     sub_18052B420 @ 0x18052B420 (sub_18052B420.c)
 */

__int64 __fastcall sub_18052B4B8(__int64 a1)
{
  __int64 result; // rax

  sub_18052B420(a1);
  *(_QWORD *)a1 = &off_18069E468;
  *(_QWORD *)(a1 + 16) = off_18069E3F0;
  *(_QWORD *)(a1 + 24) = off_18069E2A0;
  *(_QWORD *)(a1 + 32) = off_18069E278;
  *(_QWORD *)(a1 + 40) = off_18069E258;
  *(_DWORD *)(a1 + 104) = -3;
  *(_DWORD *)(a1 + 108) = -3;
  result = a1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  *(_BYTE *)(a1 + 116) = 0;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  return result;
}
