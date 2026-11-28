/*
 * XREFs of sub_1C00085DC @ 0x1C00085DC
 * Callers:
 *     sub_1C00070C0 @ 0x1C00070C0 (sub_1C00070C0.c)
 *     sub_1C0008478 @ 0x1C0008478 (sub_1C0008478.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00085DC(__int64 a1, _DEVICE_OBJECT *a2, const GUID *a3)
{
  int v3; // r9d
  NTSTATUS v5; // r10d
  int v7; // r9d

  v3 = *(_DWORD *)(a1 + 60);
  v5 = -1073741823;
  if ( v3 )
  {
    v7 = v3 - 1;
    if ( !v7 || v7 == 1 )
      return 0;
  }
  else
  {
    v5 = IoRegisterDeviceInterface(a2, a3, 0LL, (PUNICODE_STRING)(a1 + 960));
    if ( v5 >= 0 )
      *(_DWORD *)(a1 + 60) = 1;
  }
  return (unsigned int)v5;
}
