/*
 * XREFs of sub_1802F7DF4 @ 0x1802F7DF4
 * Callers:
 *     sub_1802F922C @ 0x1802F922C (sub_1802F922C.c)
 *     sub_1802F953C @ 0x1802F953C (sub_1802F953C.c)
 * Callees:
 *     sub_1802FA318 @ 0x1802FA318 (sub_1802FA318.c)
 */

__int64 __fastcall sub_1802F7DF4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v6; // rbx

  result = 0LL;
  v6 = 0LL;
  do
  {
    if ( v6 >= *(_QWORD *)(a1 + 232) )
      break;
    result = sub_1802FA318(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8 * v6++), a2, a3, a4);
  }
  while ( (int)result >= 0 );
  return result;
}
