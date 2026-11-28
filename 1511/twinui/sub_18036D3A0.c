/*
 * XREFs of sub_18036D3A0 @ 0x18036D3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18036D3A0(__int64 a1, int a2)
{
  char v2; // bl
  int v3; // edi

  v2 = 0;
  v3 = a2;
  if ( a2 )
  {
    if ( GetSystemMetrics(67) )
      v3 = 0;
    if ( v3 )
      v2 = 1;
  }
  *(_BYTE *)(a1 + 156) = v2;
  return 0LL;
}
