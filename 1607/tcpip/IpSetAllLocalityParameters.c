/*
 * XREFs of IpSetAllLocalityParameters @ 0x1C0168EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpSetAllLocalityParameters(__int64 a1)
{
  char v2; // al

  if ( *(_DWORD *)(a1 + 48) || *(_DWORD *)(a1 + 40) < 0xCB38u )
    return 3221225485LL;
  v2 = **(_BYTE **)(a1 + 32);
  if ( v2 == -1 )
    return 0LL;
  if ( v2 )
    return IppCleanupLocalityModule();
  return IppInitializeLocalityModule();
}
