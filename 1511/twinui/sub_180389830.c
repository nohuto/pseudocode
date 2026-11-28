/*
 * XREFs of sub_180389830 @ 0x180389830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180389830(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v5; // r10

  result = 0LL;
  if ( a2 > 5 )
    return 2147483659LL;
  if ( a2 )
  {
    v4 = a1 - (_QWORD)a3;
    v5 = a2;
    do
    {
      *a3 = *(_DWORD *)((char *)a3 + v4 + 204);
      ++a3;
      --v5;
    }
    while ( v5 );
  }
  return result;
}
