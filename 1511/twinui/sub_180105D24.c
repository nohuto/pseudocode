/*
 * XREFs of sub_180105D24 @ 0x180105D24
 * Callers:
 *     sub_18013E58C @ 0x18013E58C (sub_18013E58C.c)
 * Callees:
 *     sub_18014524C @ 0x18014524C (sub_18014524C.c)
 */

__int64 __fastcall sub_180105D24(__int64 a1)
{
  __int64 result; // rax

  sub_18014524C();
  *(_WORD *)(a1 + 140) = 256;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)a1 = off_180607050;
  *(_QWORD *)(a1 + 32) = off_180604620;
  *(_QWORD *)(a1 + 40) = off_180607EA0;
  *(_QWORD *)(a1 + 80) = off_180603A88;
  *(_QWORD *)(a1 + 88) = off_180607E80;
  *(_QWORD *)(a1 + 96) = off_180605820;
  *(_BYTE *)(a1 + 142) = 1;
  *(_DWORD *)(a1 + 152) = 1;
  *(_DWORD *)(a1 + 156) = 1;
  result = a1;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 160) = 23592960;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  return result;
}
