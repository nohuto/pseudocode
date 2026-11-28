/*
 * XREFs of PciLocationInterface_Reference @ 0x1C0002FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciLocationInterface_Reference(__int64 a1)
{
  if ( a1 && *(_DWORD *)a1 == 1147757392 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1492));
  else
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 744));
}
