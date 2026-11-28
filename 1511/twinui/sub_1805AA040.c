/*
 * XREFs of sub_1805AA040 @ 0x1805AA040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805AA040(__int64 a1, int a2)
{
  int v2; // eax
  __int64 result; // rax

  if ( a2 == 14 )
  {
    v2 = *(_DWORD *)(a1 + 592);
    if ( v2 == 1 )
    {
      a2 = 13;
    }
    else if ( v2 == 2 )
    {
      a2 = 14;
    }
  }
  result = a2;
  ++*(_DWORD *)(a1 + 4LL * a2 + 592);
  return result;
}
