/*
 * XREFs of NtfsIsCompressionUnitFullyAllocated @ 0x1C0005CAC
 * Callers:
 *     NtfsFreeReservedClusters @ 0x1C0001AB0 (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1C0005E68 (NtfsReserveClusters.c)
 *     NtfsGetAllocationHint @ 0x1C000B0FC (NtfsGetAllocationHint.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C0010460 (NtfsLookupAllocation.c)
 */

char __fastcall NtfsIsCompressionUnitFullyAllocated(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        char a4,
        signed __int64 *a5)
{
  signed __int64 v8; // rbx
  signed __int64 v9; // rsi
  unsigned __int64 v10; // r14
  char v11; // dl
  signed __int64 v12; // rcx
  bool v13; // cc
  int v15; // [rsp+34h] [rbp-54h]
  signed __int64 v16; // [rsp+38h] [rbp-50h] BYREF
  signed __int64 i; // [rsp+40h] [rbp-48h]
  _BYTE v18[64]; // [rsp+48h] [rbp-40h] BYREF
  int v19; // [rsp+98h] [rbp+10h]

  v8 = 0LL;
  v9 = (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 436) + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 472LL);
  v10 = -(int)v9 & a3;
  if ( a4 )
  {
    v19 = 0x40000;
    v15 = *(_DWORD *)(a1 + 12) & 0x40000;
    *(_DWORD *)(a1 + 12) |= 0x40000u;
  }
  v11 = NtfsLookupAllocation(a1, a2, v10, v18, &v16);
  if ( v11 )
  {
    v12 = v16;
    v8 = v16;
    for ( i = v16; ; i = v8 )
    {
      v13 = v8 <= v9;
      if ( v8 >= v9 )
        break;
      v10 += v12;
      v11 = NtfsLookupAllocation(a1, a2, v10, v18, &v16);
      if ( !v11 )
      {
        v13 = v8 <= v9;
        break;
      }
      v12 = v16;
      v8 += v16;
    }
    if ( !v13 )
      v8 = v9;
    i = v8;
  }
  if ( a4 )
    *(_DWORD *)(a1 + 12) = v15 | *(_DWORD *)(a1 + 12) & ~v19;
  if ( a5 )
    *a5 = v8;
  return v11;
}
