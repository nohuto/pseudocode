/*
 * XREFs of sub_180281B1C @ 0x180281B1C
 * Callers:
 *     sub_180281A80 @ 0x180281A80 (sub_180281A80.c)
 * Callees:
 *     sub_18002707C @ 0x18002707C (sub_18002707C.c)
 */

__int64 __fastcall sub_180281B1C(__int64 a1)
{
  __int64 result; // rax

  sub_18002707C(a1);
  *(_QWORD *)a1 = off_18066A308;
  *(_QWORD *)(a1 + 16) = off_18066A3A0;
  *(_QWORD *)(a1 + 24) = off_18066A3C8;
  *(_QWORD *)(a1 + 32) = off_18066A430;
  *(_QWORD *)(a1 + 40) = off_18066A2E8;
  result = a1;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 120) = 100;
  *(_QWORD *)(a1 + 128) = 0LL;
  return result;
}
