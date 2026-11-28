/*
 * XREFs of sub_1804C5E48 @ 0x1804C5E48
 * Callers:
 *     sub_1804C4168 @ 0x1804C4168 (sub_1804C4168.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_1804C2E20 @ 0x1804C2E20 (sub_1804C2E20.c)
 */

__int64 __fastcall sub_1804C5E48(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  sub_1800B2868((__int64 *)(a1 + 40), a2);
  result = sub_180264E88((void **)(a1 + 48), a3, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    sub_180049F70(a1 + 72);
    *(_QWORD *)(a1 + 80) = -1LL;
    *(_QWORD *)(a1 + 88) = -1LL;
    return sub_1804C2E20(*(_QWORD *)(a1 + 48), (_QWORD *)(a1 + 72));
  }
  return result;
}
