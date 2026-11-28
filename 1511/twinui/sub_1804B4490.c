/*
 * XREFs of sub_1804B4490 @ 0x1804B4490
 * Callers:
 *     sub_1804B39E0 @ 0x1804B39E0 (sub_1804B39E0.c)
 * Callees:
 *     sub_1804B401C @ 0x1804B401C (sub_1804B401C.c)
 *     sub_1804B46EC @ 0x1804B46EC (sub_1804B46EC.c)
 */

__int64 __fastcall sub_1804B4490(PCWSTR SourceString, LPCWSTR StringSid, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = sub_1804B46EC(SourceString, a4);
  if ( (int)result < 0 )
    return sub_1804B401C(SourceString, StringSid, 1u, a4);
  return result;
}
