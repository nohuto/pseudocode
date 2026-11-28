/*
 * XREFs of NtfsReduceMftZone @ 0x1C0186DCC
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00AF830 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00B1934 (NtfsMapOrPinPageInBitmap.c)
 */

char __fastcall NtfsReduceMftZone(__int64 a1, __int64 a2)
{
  __int64 v3; // r13
  char v4; // r15
  void *v5; // rcx
  __int64 v7; // r12
  __int64 v8; // rsi
  __int64 v9; // rdi
  ULONG SizeOfBitMap; // ecx
  signed __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rdi
  ULONG v15; // ecx
  signed __int64 v16; // r13
  __int64 v17; // rcx
  signed __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // [rsp+48h] [rbp-60h]
  __int64 v21; // [rsp+58h] [rbp-50h]
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-48h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+10h] BYREF
  signed __int64 v25; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+20h]

  v3 = a1;
  v4 = 0;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  v5 = 0LL;
  v24 = 0LL;
  if ( *(__int64 *)(a2 + 288) < 1024 )
    return 0;
  v7 = *(_QWORD *)(a2 + 1504);
  if ( v7 > *(_QWORD *)(a2 + 280) )
    v7 = *(_QWORD *)(a2 + 280);
  v8 = 0LL;
  v9 = *(_QWORD *)(a2 + 1496);
  v26 = v9;
  while ( v9 < v7 )
  {
    if ( v5 )
    {
      CcUnpinData(v5);
      v24 = 0LL;
    }
    NtfsMapOrPinPageInBitmap(v3, a2, v9, &v25, &BitMapHeader, (__int64)&v24, 0);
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
    v5 = (void *)v24;
  }
  if ( v8 >= 1024 )
  {
    v12 = v8 >> 1;
    v13 = 0LL;
    v20 = 0LL;
    v14 = *(_QWORD *)(a2 + 1496);
    v26 = v14;
    while ( v14 < v7 )
    {
      if ( v5 )
      {
        CcUnpinData(v5);
        v24 = 0LL;
      }
      NtfsMapOrPinPageInBitmap(v3, a2, v14, &v25, &BitMapHeader, (__int64)&v24, 0);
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
        v5 = (void *)v24;
        v18 = (v21 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
        *(_QWORD *)(a2 + 1504) = v18;
        v19 = *(_QWORD *)(a2 + 280);
        if ( v18 > v19 )
          *(_QWORD *)(a2 + 1504) = (v19 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
        if ( v19 >> 4 > *(_QWORD *)(a2 + 288) )
          *(_DWORD *)(a2 + 4) |= 0x4000u;
        break;
      }
      v14 = v16 + BitMapHeader.SizeOfBitMap;
      v26 = v14;
      v5 = (void *)v24;
      v13 = v20;
      v3 = a1;
    }
  }
  if ( v5 )
    CcUnpinData(v5);
  return v4;
}
