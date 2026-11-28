/*
 * XREFs of PciDevice_WriteConfig @ 0x1C004A880
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceSpace @ 0x1C0010908 (PciWriteDeviceSpace.c)
 */

__int64 __fastcall PciDevice_WriteConfig(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  result = PciWriteDeviceSpace(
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
