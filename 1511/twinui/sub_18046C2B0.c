/*
 * XREFs of sub_18046C2B0 @ 0x18046C2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046C2B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  unsigned int v6; // eax

  v3 = *(_QWORD *)(a1 + 40);
  v4 = 0LL;
  if ( !v3 )
    return 2147500037LL;
  v6 = 2;
  if ( a3 )
  {
    v6 = 1;
    v4 = a3;
  }
  return sub_1804744BC(v3, v4, v6);
}
