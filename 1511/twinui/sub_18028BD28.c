/*
 * XREFs of sub_18028BD28 @ 0x18028BD28
 * Callers:
 *     sub_18028B97C @ 0x18028B97C (sub_18028B97C.c)
 * Callees:
 *     sub_18028A920 @ 0x18028A920 (sub_18028A920.c)
 *     sub_18028BEB8 @ 0x18028BEB8 (sub_18028BEB8.c)
 */

unsigned __int64 __fastcall sub_18028BD28(unsigned __int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rsi
  unsigned __int64 result; // rax
  void *v8; // [rsp+50h] [rbp+8h]

  v4 = (_QWORD *)sub_18028BEB8(a1, a2);
  v5 = v4;
  v8 = v4;
  try
  {
    sub_18028A920(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v6 = (__int64)(a1[1] - *a1) >> 3;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = (unsigned __int64)&v5[a2];
  result = (unsigned __int64)&v5[v6];
  a1[1] = result;
  *a1 = (unsigned __int64)v5;
  return result;
}
