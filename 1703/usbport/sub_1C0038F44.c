/*
 * XREFs of sub_1C0038F44 @ 0x1C0038F44
 * Callers:
 *     sub_1C0033D38 @ 0x1C0033D38 (sub_1C0033D38.c)
 *     sub_1C00390E0 @ 0x1C00390E0 (sub_1C00390E0.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1C0038F44(__int64 a1)
{
  NTSTATUS result; // eax

  if ( *(_DWORD *)(a1 + 60) == 2 )
  {
    result = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 960), 0);
    *(_DWORD *)(a1 + 60) = 1;
  }
  return result;
}
