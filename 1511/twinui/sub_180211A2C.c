/*
 * XREFs of sub_180211A2C @ 0x180211A2C
 * Callers:
 *     sub_180211648 @ 0x180211648 (sub_180211648.c)
 *     sub_1802117A8 @ 0x1802117A8 (sub_1802117A8.c)
 *     sub_180214004 @ 0x180214004 (sub_180214004.c)
 * Callees:
 *     sub_180213B90 @ 0x180213B90 (sub_180213B90.c)
 */

__int64 __fastcall sub_180211A2C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_180213B90(a1, a2, *(_QWORD *)(a1 + 16), 0LL, 0LL, 0LL);
  if ( (_DWORD)result == -2144926975 )
    return sub_180213B90(a1, a2, *(_QWORD *)(a1 + 16), L"InvokeDefaultVerbInOtherProcess", L"Unknown", 0LL);
  return result;
}
