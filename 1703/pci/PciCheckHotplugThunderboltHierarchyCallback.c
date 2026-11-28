/*
 * XREFs of PciCheckHotplugThunderboltHierarchyCallback @ 0x1C0042960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCheckHotplugThunderboltHierarchyCallback(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax

  if ( !a1 || !a2 )
    return 3221225485LL;
  if ( !*a2 )
  {
    v2 = *(_QWORD *)(a1 + 96);
    if ( v2 )
    {
      if ( (*(_DWORD *)(v2 + 664) & 0x800000) != 0 )
        *a2 = 1;
    }
  }
  return 0LL;
}
