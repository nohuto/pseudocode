/*
 * XREFs of sub_1800CCD94 @ 0x1800CCD94
 * Callers:
 *     sub_1800CCBB8 @ 0x1800CCBB8 (sub_1800CCBB8.c)
 *     sub_180102358 @ 0x180102358 (sub_180102358.c)
 * Callees:
 *     sub_1800CCE20 @ 0x1800CCE20 (sub_1800CCE20.c)
 *     unknown_libname_3 @ 0x1800CCE98 (unknown_libname_3.c)
 */

__int64 __fastcall sub_1800CCD94(__int64 *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 result; // rax
  void *v8; // [rsp+50h] [rbp+8h]

  v4 = unknown_libname_3(a1, a2);
  v5 = v4;
  v8 = (void *)v4;
  try
  {
    sub_1800CCE20(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v6 = (a1[1] - *a1) >> 3;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = v5 + 8 * a2;
  result = v5 + 8 * v6;
  a1[1] = result;
  *a1 = v5;
  return result;
}
