/*
 * XREFs of sub_180226068 @ 0x180226068
 * Callers:
 *     sub_1802260FC @ 0x1802260FC (sub_1802260FC.c)
 * Callees:
 *     sub_1800B6868 @ 0x1800B6868 (sub_1800B6868.c)
 *     sub_180112954 @ 0x180112954 (sub_180112954.c)
 */

__int64 __fastcall sub_180226068(__int64 a1)
{
  __int64 result; // rax

  sub_180112954(a1 + 40);
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 72) = off_180662B10;
  *(_QWORD *)(a1 + 80) = off_180662B70;
  *(_QWORD *)(a1 + 88) = off_180662B70;
  *(_QWORD *)(a1 + 112) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 104));
  *(_QWORD *)(a1 + 72) = off_180662B10;
  *(_QWORD *)(a1 + 80) = off_180662B70;
  *(_QWORD *)(a1 + 88) = off_180662B70;
  sub_1800B6868(a1 + 120);
  result = a1;
  *(_QWORD *)(a1 + 280) = 1LL;
  return result;
}
