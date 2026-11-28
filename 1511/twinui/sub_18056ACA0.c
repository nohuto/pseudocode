/*
 * XREFs of sub_18056ACA0 @ 0x18056ACA0
 * Callers:
 *     sub_18056AB80 @ 0x18056AB80 (sub_18056AB80.c)
 * Callees:
 *     sub_180353880 @ 0x180353880 (sub_180353880.c)
 */

__int64 __fastcall sub_18056ACA0(__int64 a1)
{
  __int64 result; // rax

  sub_180353880(a1);
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)a1 = &off_1806A00C8;
  *(_QWORD *)(a1 + 208) = &off_1806A00C0;
  result = a1;
  *(_DWORD *)(a1 + 224) = 0;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_DWORD *)(a1 + 256) = 0;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_BYTE *)(a1 + 296) = 0;
  *(_QWORD *)(a1 + 304) = 0LL;
  return result;
}
