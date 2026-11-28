/*
 * XREFs of PciLocationInterface_Dereference @ 0x1C0008410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciLocationInterface_Dereference(__int64 a1)
{
  if ( a1 && *(_DWORD *)a1 == 1147757392 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 1484));
  else
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 704));
}
