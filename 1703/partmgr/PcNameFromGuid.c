/*
 * XREFs of PcNameFromGuid @ 0x1C000D6B0
 * Callers:
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000C964 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     ?PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z @ 0x1C000CA8C (-PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z.c)
 *     ?PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z @ 0x1C000CB58 (-PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z.c)
 * Callees:
 *     memset @ 0x1C0008800 (memset.c)
 */

char __fastcall PcNameFromGuid(__int64 a1, __int64 a2, char *a3)
{
  int v5; // r8d
  char *v6; // r9
  int v7; // eax
  __int64 v8; // rcx
  char result; // al

  memset(a3, 0, 0x48uLL);
  sprintf_s(
    a3,
    0x48uLL,
    "%08x-%04x-%04x-%02x%02x%02x%02x%02x%02x%02x%02x",
    *(_DWORD *)a1,
    *(unsigned __int16 *)(a1 + 4),
    *(unsigned __int16 *)(a1 + 6),
    *(unsigned __int8 *)(a1 + 8),
    *(unsigned __int8 *)(a1 + 9),
    *(unsigned __int8 *)(a1 + 10),
    *(unsigned __int8 *)(a1 + 11),
    *(unsigned __int8 *)(a1 + 12),
    *(unsigned __int8 *)(a1 + 13),
    *(unsigned __int8 *)(a1 + 14),
    *(unsigned __int8 *)(a1 + 15));
  v5 = 70;
  v6 = a3 + 70;
  do
  {
    v7 = v5;
    v5 -= 2;
    v8 = v7 / 2;
    result = a3[v8];
    *v6 = result;
    v6 -= 2;
    a3[v8] = 0;
  }
  while ( v5 > 1 );
  return result;
}
