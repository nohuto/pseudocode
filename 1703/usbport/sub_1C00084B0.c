/*
 * XREFs of sub_1C00084B0 @ 0x1C00084B0
 * Callers:
 *     sub_1C0008478 @ 0x1C0008478 (sub_1C0008478.c)
 * Callees:
 *     sub_1C0008548 @ 0x1C0008548 (sub_1C0008548.c)
 */

__int64 __fastcall sub_1C00084B0(__int64 a1, __int64 a2)
{
  int v2; // r8d
  NTSTATUS v5; // ebx
  int v6; // r8d
  __int64 v7; // rdx

  v2 = *(_DWORD *)(a1 + 60);
  v5 = -1073741823;
  if ( v2 )
  {
    v6 = v2 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
        return 0;
    }
    else
    {
      v5 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 960), 1u);
      if ( v5 >= 0 )
      {
        sub_1C0008548(a2, v7, 1LL, L"SymbolicName");
        *(_DWORD *)(a1 + 60) = 2;
      }
    }
  }
  return (unsigned int)v5;
}
