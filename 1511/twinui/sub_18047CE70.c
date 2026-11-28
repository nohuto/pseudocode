/*
 * XREFs of sub_18047CE70 @ 0x18047CE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047CE70(__int64 a1, _DWORD *a2)
{
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 416) + 112LL) )
  {
    if ( *(_BYTE *)(a1 + 441) )
      *a2 = (*(_BYTE *)(a1 + 442) != 0) + 2;
    else
      *a2 = 1;
  }
  else
  {
    *a2 = 0;
  }
  return 0LL;
}
