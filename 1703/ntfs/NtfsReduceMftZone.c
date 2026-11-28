/*
 * XREFs of NtfsReduceMftZone @ 0x1C019C298
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00D40DC (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00A87C0 (NtfsMapOrPinPageInBitmap.c)
 */

char __fastcall NtfsReduceMftZone(__int64 a1, __int64 a2)
{
  __int64 v3; // r13
  char v4; // si
  char result; // al
  PVOID v6; // rcx
  __int64 v7; // r15
  __int64 v8; // r14
  __int64 v9; // rdi
  ULONG SizeOfBitMap; // ecx
  signed __int64 v11; // r12
  __int64 v12; // r14
  __int64 v13; // r12
  __int64 v14; // rdi
  ULONG v15; // ecx
  signed __int64 v16; // r13
  __int64 v17; // rcx
  signed __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // [rsp+48h] [rbp-70h]
  __int64 v21; // [rsp+58h] [rbp-60h]
  _RTL_BITMAP BitMapHeader; // [rsp+70h] [rbp-48h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp+10h] BYREF
  signed __int64 v25; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+D8h] [rbp+20h]

  v3 = a1;
  v4 = 0;
  BitMapHeader.SizeOfBitMap = 0;
  result = 0;
  BitMapHeader.Buffer = 0LL;
  v6 = 0LL;
  Bcb = 0LL;
  if ( *(__int64 *)(a2 + 296) >= 1024 )
  {
    v7 = *(_QWORD *)(a2 + 1560);
    if ( v7 > *(_QWORD *)(a2 + 288) )
      v7 = *(_QWORD *)(a2 + 288);
    v8 = 0LL;
    v9 = *(_QWORD *)(a2 + 1552);
    v26 = v9;
    while ( v9 < v7 )
    {
      if ( v6 )
      {
        CcUnpinData(v6);
        Bcb = 0LL;
      }
      NtfsMapOrPinPageInBitmap(v3, a2, v9, &v25, &BitMapHeader, (__int64)&Bcb, 0);
      SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      v11 = v25;
      if ( v25 + BitMapHeader.SizeOfBitMap > v7 )
      {
        SizeOfBitMap = v7 - v25;
        BitMapHeader.SizeOfBitMap = v7 - v25;
      }
      if ( v25 != v9 )
      {
        BitMapHeader.SizeOfBitMap = v25 - v9 + SizeOfBitMap;
        BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(v9 - v25) >> 3));
        v11 = v9;
        v25 = v9;
      }
      v8 += RtlNumberOfClearBits(&BitMapHeader);
      v9 = v11 + BitMapHeader.SizeOfBitMap;
      v26 = v9;
      v6 = Bcb;
    }
    if ( v8 >= 1024 )
    {
      v12 = v8 >> 1;
      v13 = 0LL;
      v20 = 0LL;
      v14 = *(_QWORD *)(a2 + 1552);
      v26 = v14;
      while ( v14 < v7 )
      {
        if ( v6 )
        {
          CcUnpinData(v6);
          Bcb = 0LL;
        }
        NtfsMapOrPinPageInBitmap(v3, a2, v14, &v25, &BitMapHeader, (__int64)&Bcb, 0);
        v15 = BitMapHeader.SizeOfBitMap;
        v16 = v25;
        if ( BitMapHeader.SizeOfBitMap + v25 > v7 )
        {
          v15 = v7 - v25;
          BitMapHeader.SizeOfBitMap = v7 - v25;
        }
        if ( v25 != v14 )
        {
          BitMapHeader.SizeOfBitMap = v25 - v14 + v15;
          BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(v14 - v25) >> 3));
          v16 = v14;
          v25 = v14;
        }
        v20 += RtlNumberOfClearBits(&BitMapHeader);
        if ( v20 >= v12 )
        {
          v17 = 0LL;
          v4 = 1;
          while ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)v17) || ++v13 != v12 )
            v17 = (unsigned int)(v17 + 1);
          v21 = v17 + v14;
          v6 = Bcb;
          v18 = (v21 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
          *(_QWORD *)(a2 + 1560) = v18;
          v19 = *(_QWORD *)(a2 + 288);
          if ( v18 > v19 )
            *(_QWORD *)(a2 + 1560) = (v19 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
          if ( v19 >> 4 > *(_QWORD *)(a2 + 296) )
          {
            _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x4000u);
            v4 = 1;
            v6 = Bcb;
          }
          break;
        }
        v14 = v16 + BitMapHeader.SizeOfBitMap;
        v26 = v14;
        v6 = Bcb;
        v13 = v20;
        v3 = a1;
      }
    }
    if ( v6 )
      CcUnpinData(v6);
    return v4;
  }
  return result;
}
