/*
 * XREFs of sub_1805C3980 @ 0x1805C3980
 * Callers:
 *     sub_1801715A0 @ 0x1801715A0 (sub_1801715A0.c)
 *     sub_1801715B0 @ 0x1801715B0 (sub_1801715B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C3980(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  __int64 result; // rax

  result = 2147483659LL;
  if ( a4 == 1 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      *a5 = 0LL;
      return 0LL;
    }
  }
  return result;
}
