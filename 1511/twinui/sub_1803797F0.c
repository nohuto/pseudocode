/*
 * XREFs of sub_1803797F0 @ 0x1803797F0
 * Callers:
 *     sub_18037965C @ 0x18037965C (sub_18037965C.c)
 * Callees:
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 */

__int64 __fastcall sub_1803797F0(__int64 a1)
{
  __int64 result; // rax

  sub_1800B83EC(a1);
  *(_QWORD *)a1 = off_18067BB50;
  result = a1;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 20) = 31LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 44) = 31LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 68) = 31LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  return result;
}
