/*
 * XREFs of sub_1802AA170 @ 0x1802AA170
 * Callers:
 *     sub_1802AC624 @ 0x1802AC624 (sub_1802AC624.c)
 * Callees:
 *     sub_18020A168 @ 0x18020A168 (sub_18020A168.c)
 *     sub_1802A9ED0 @ 0x1802A9ED0 (sub_1802A9ED0.c)
 */

__int64 __fastcall sub_1802AA170(__int64 a1)
{
  __int64 result; // rax

  sub_1802A9ED0((_QWORD *)a1);
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)a1 = &off_18066C438;
  *(_QWORD *)(a1 + 8) = off_18066C4D0;
  *(_QWORD *)(a1 + 16) = off_18066C670;
  *(_QWORD *)(a1 + 24) = off_18066C6A8;
  sub_18020A168(a1 + 96, 1);
  *(_DWORD *)(a1 + 112) = 0;
  result = a1;
  *(_DWORD *)(a1 + 120) = 0;
  return result;
}
