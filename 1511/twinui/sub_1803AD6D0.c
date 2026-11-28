/*
 * XREFs of sub_1803AD6D0 @ 0x1803AD6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803AD6D0(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_UNKNOWN **)(a3 + 8) == off_18075DF68 )
  {
    if ( *(_DWORD *)(a3 + 32) == 2 )
    {
      *(_BYTE *)(a1 + 217) = *(_DWORD *)(a3 + 36) == 0;
    }
    else if ( *(_DWORD *)(a3 + 32) == 3 )
    {
      *(_BYTE *)(a1 + 217) = 1;
    }
  }
  return sub_1802CA0A0(a1, a2, a3);
}
