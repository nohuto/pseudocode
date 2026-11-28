/*
 * XREFs of PciDevice_ReadConfig @ 0x1C004A590
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceSpace @ 0x1C00107FC (PciReadDeviceSpace.c)
 */

__int64 __fastcall PciDevice_ReadConfig(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  result = PciReadDeviceSpace(
             a3,
             0,
             *(_DWORD *)(a2 + 8),
             *(char **)(a2 + 16),
             *(_DWORD *)(a2 + 24),
             *(_DWORD *)(a2 + 32),
             &v5);
  *(_QWORD *)(a1 + 56) = v5;
  return result;
}
