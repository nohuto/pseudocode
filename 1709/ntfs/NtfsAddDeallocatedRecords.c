/*
 * XREFs of NtfsAddDeallocatedRecords @ 0x1C00EE490
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00ED838 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C015CE58 (NtfsReserveMftRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01AE654 (NtfsBlockMftRecordAllocation.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01F19AC (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 */

char __fastcall NtfsAddDeallocatedRecords(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5)
{
  char v7; // r10
  __int64 v8; // r9
  unsigned int v11; // r12d
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  __int64 v14; // rcx
  __int64 *v15; // r15
  __int64 *i; // rbx
  __int64 v18; // rsi
  unsigned int v19; // edi
  unsigned int v20; // edi
  PVOID PoolWithTag; // r12
  unsigned int v22; // [rsp+60h] [rbp+8h]
  unsigned int NumberOfBytes; // [rsp+70h] [rbp+18h]

  v7 = 0;
  v8 = a5;
  v11 = *(_DWORD *)a5 + a3 - 1;
  v22 = v11;
  NumberOfBytes = (unsigned int)(*(_DWORD *)a5 + 7) >> 3;
  if ( a2 == *(_QWORD *)(a1 + 48) && !a4 && (*(_DWORD *)(a1 + 5248) & 1) != 0 )
  {
    v12 = *(_DWORD *)(a2 + 672);
    if ( a3 <= v12 && v12 <= v11 )
    {
      v13 = v12 - a3;
      memmove(*(void **)(a1 + 5712), *(const void **)(a5 + 8), (unsigned int)(*(_DWORD *)a5 + 7) >> 3);
      v14 = *(_QWORD *)(a1 + 5712);
      v7 = 1;
      v8 = a5;
      *(_QWORD *)(a5 + 8) = v14;
      *(_BYTE *)(((unsigned __int64)v13 >> 3) + v14) = -1;
      if ( *(_DWORD *)(a2 + 672) + 1 <= v11 )
        *(_BYTE *)(((unsigned __int64)(v13 + 1) >> 3) + *(_QWORD *)(a5 + 8)) = -1;
    }
  }
  v15 = (__int64 *)(a2 + 544);
  for ( i = *(__int64 **)(a2 + 544); i != v15; i = (__int64 *)*i )
  {
    v18 = 0LL;
    if ( *((_DWORD *)i + 11) )
    {
      do
      {
        v19 = *((_DWORD *)i + v18 + 12);
        if ( a3 <= v19 && v19 <= v11 )
        {
          v20 = v19 - a3;
          if ( !v7 )
          {
            if ( a2 == *(_QWORD *)(a1 + 48) )
              PoolWithTag = *(PVOID *)(a1 + 5712);
            else
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x4246744Eu);
            memmove(PoolWithTag, *(const void **)(a5 + 8), NumberOfBytes);
            v8 = a5;
            v7 = 1;
            *(_QWORD *)(a5 + 8) = PoolWithTag;
            v11 = v22;
          }
          *(_BYTE *)(((unsigned __int64)v20 >> 3) + *(_QWORD *)(v8 + 8)) |= BitMask[v20 & 7];
        }
        v18 = (unsigned int)(v18 + 1);
      }
      while ( (unsigned int)v18 < *((_DWORD *)i + 11) );
      v15 = (__int64 *)(a2 + 544);
    }
  }
  return v7;
}
