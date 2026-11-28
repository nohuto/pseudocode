/*
 * XREFs of EfsDesXDec @ 0x1C004DC70
 * Callers:
 *     <none>
 * Callees:
 *     desx @ 0x1C004F7B0 (desx.c)
 */

__int64 __fastcall EfsDesXDec(__int64 a1, unsigned __int64 a2, __int64 *a3, __int64 a4, int a5)
{
  __int64 v5; // rsi
  _QWORD *i; // rbx
  __int64 result; // rax

  v5 = a4 + 56;
  for ( i = (_QWORD *)(a2 + a5 - 8LL); (unsigned __int64)i > a2; --i )
  {
    desx(i, i, v5, 1LL);
    *i ^= *(i - 1);
  }
  desx(i, i, v5, 1LL);
  result = *a3;
  *i ^= *a3;
  return result;
}
