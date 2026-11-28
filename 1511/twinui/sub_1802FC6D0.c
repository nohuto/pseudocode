/*
 * XREFs of sub_1802FC6D0 @ 0x1802FC6D0
 * Callers:
 *     sub_1802FCB24 @ 0x1802FCB24 (sub_1802FCB24.c)
 * Callees:
 *     sub_1802FC670 @ 0x1802FC670 (sub_1802FC670.c)
 */

__int64 __fastcall sub_1802FC6D0(__int64 a1)
{
  __int64 result; // rax

  sub_1802FC670(a1);
  *(_QWORD *)a1 = off_180672A90;
  result = a1;
  *(_BYTE *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 28) = 31LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 7;
  *(_BYTE *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 84) = 31LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  return result;
}
