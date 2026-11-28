/*
 * XREFs of PciIsThunderboltDeviceCallback @ 0x1C00310F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciIsThunderboltDeviceCallback(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rax

  if ( !a1 || !a2 )
    return 3221225485LL;
  if ( !*a2 )
  {
    v3 = *(_QWORD *)(a1 + 96);
    if ( v3 )
    {
      if ( (*(_DWORD *)(v3 + 664) & 0x800000) != 0 )
        *a2 = 1;
    }
  }
  return 0LL;
}
