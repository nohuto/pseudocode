/*
 * XREFs of sub_1804FFD38 @ 0x1804FFD38
 * Callers:
 *     sub_180502468 @ 0x180502468 (sub_180502468.c)
 * Callees:
 *     sub_18050167C @ 0x18050167C (sub_18050167C.c)
 */

__int64 sub_1804FFD38(__int64 a1, __int64 a2, ...)
{
  __int64 result; // rax
  va_list v3; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( (int)a1 < 0 )
  {
    va_copy(v3, va);
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, va_list *))sub_18050167C)(a1, a2, (unsigned int)a2, &v3);
  }
  return result;
}
