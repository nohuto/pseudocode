/*
 * XREFs of NtfsAddToFileRecordCache @ 0x1C0006B90
 * Callers:
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsAddToFileRecordCache(__int64 a1, int a2, void *a3, __int64 a4)
{
  unsigned int v5; // eax

  LOBYTE(v5) = *(_BYTE *)(a1 + 24) - 3;
  if ( (unsigned __int8)v5 > 1u && *(_DWORD *)(a1 + 256) < 4u )
  {
    v5 = *(unsigned __int16 *)(a4 + 20);
    if ( v5 > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL) >> 9) + 51) & 0xFFFFFFF8) && *(_DWORD *)(a4 + 44) == a2 )
    {
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = CcRemapBcb(a3);
      v5 = 2 * *(_DWORD *)(a1 + 256);
      *(_QWORD *)(a1 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 256))++ + 264) = a4;
    }
  }
  return v5;
}
