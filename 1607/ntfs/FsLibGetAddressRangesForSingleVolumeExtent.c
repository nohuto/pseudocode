/*
 * XREFs of FsLibGetAddressRangesForSingleVolumeExtent @ 0x1C020A548
 * Callers:
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C020A6B8 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibGetAddressRangesForSingleVolumeExtent(
        const void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        int a6,
        _DWORD *a7)
{
  __int64 v10; // rdx

  DbgPrintEx(0x9Au, 2u, "DsmAttributes: %p, DataSetRange: %p, alignment: 0x%I64x\n", a5, a5 + 4, 8LL);
  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  *(_QWORD *)((char *)a5 + 20) = 32LL;
  *((_DWORD *)a5 + 6) = 16;
  *(_DWORD *)a5 = 28;
  *((_DWORD *)a5 + 1) = -2147483631;
  *((_DWORD *)a5 + 2) = 0x10000000;
  a5[4] = a2;
  a5[5] = a3;
  return FsLibGetAddressRangesForVolumeExtents(a1, v10, a5, 0x100000u, a7, 0xFFFD0u);
}
