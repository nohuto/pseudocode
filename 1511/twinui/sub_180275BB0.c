/*
 * XREFs of sub_180275BB0 @ 0x180275BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall sub_180275BB0(__int64 a1, _DWORD *a2, _DWORD *a3, _BYTE *a4)
{
  int v4; // eax

  if ( a2 )
  {
    v4 = *(_DWORD *)(a1 + 48);
    *a2 = v4;
  }
  if ( a3 )
  {
    v4 = *(_DWORD *)(a1 + 52);
    *a3 = v4;
  }
  if ( a4 )
  {
    LOBYTE(v4) = *(_BYTE *)(a1 + 56);
    *a4 = v4;
  }
  return v4;
}
