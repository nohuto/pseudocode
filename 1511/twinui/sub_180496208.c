/*
 * XREFs of sub_180496208 @ 0x180496208
 * Callers:
 *     sub_1804955C8 @ 0x1804955C8 (sub_1804955C8.c)
 * Callees:
 *     sub_18049663C @ 0x18049663C (sub_18049663C.c)
 */

__int64 __fastcall sub_180496208(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 8) = v4;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v5 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 40) = v5;
  *(_BYTE *)(a2 + 64) = 1;
  sub_18049663C(a1 + 72, a2 + 72);
  *(_QWORD *)(a1 + 392) = *(_QWORD *)(a2 + 392);
  return a1;
}
