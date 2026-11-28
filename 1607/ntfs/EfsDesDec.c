/*
 * XREFs of EfsDesDec @ 0x1C00515B0
 * Callers:
 *     <none>
 * Callees:
 *     des @ 0x1C0053544 (des.c)
 */

__int64 __fastcall EfsDesDec(__int64 a1, unsigned __int64 a2, __int64 *a3, __int64 a4, int a5)
{
  __int64 v5; // rsi
  _QWORD *i; // rbx
  __int64 result; // rax

  v5 = a4 + 56;
  for ( i = (_QWORD *)(a2 + a5 - 8LL); (unsigned __int64)i > a2; --i )
  {
    des(i, i, v5, 1LL);
    *i ^= *(i - 1);
  }
  des(i, i, v5, 1LL);
  result = *a3;
  *i ^= *a3;
  return result;
}
