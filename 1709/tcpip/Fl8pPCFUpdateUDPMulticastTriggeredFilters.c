/*
 * XREFs of Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1C01A3104
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock @ 0x1C01A2A38 (Fl8pPCFSerializedControlUnderLock.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C01A2DBC (Fl8pPCFSetUDPFilter.c)
 *     FlpLookupGroup @ 0x1C01A43F0 (FlpLookupGroup.c)
 *     FlpPCFClearFilter @ 0x1C01A4480 (FlpPCFClearFilter.c)
 */

void __fastcall Fl8pPCFUpdateUDPMulticastTriggeredFilters(__int64 a1)
{
  __int64 v1; // r14
  unsigned __int16 v2; // di
  unsigned __int16 v3; // bp
  __int64 v4; // r15
  __int16 v6; // r13
  __int64 v7; // r8
  bool *v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rdi
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 864);
  v2 = 2;
  v3 = *(_WORD *)(a1 + 862);
  LODWORD(v4) = 0;
  v6 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  if ( v6 != 2 )
    v2 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
  if ( v2 < v3 )
  {
    v8 = (bool *)(16LL * v2 + v1 + 14);
    v4 = (unsigned __int16)(v3 - v2);
    do
    {
      LOWORD(v7) = 6;
      *v8 = FlpLookupGroup(a1 + 232, v8 - 10, v7) != 0;
      v8 += 16;
      --v4;
    }
    while ( v4 );
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  KeLowerIrql(NewIrql);
  if ( v2 < v3 )
  {
    v9 = v1 + 16LL * v2;
    v10 = (unsigned __int16)(v3 - v2);
    do
    {
      if ( *(_BYTE *)(v9 + 14) == (_BYTE)v4 )
      {
        if ( *(_DWORD *)v9 != (_DWORD)v4 )
          FlpPCFClearFilter(a1, v9, 0LL);
      }
      else if ( *(_DWORD *)v9 == (_DWORD)v4 )
      {
        Fl8pPCFSetUDPFilter(a1, 0, v6, *(_WORD *)(v9 + 10), *(unsigned __int16 *)(v9 + 12), (_DWORD *)v9);
      }
      v9 += 16LL;
      --v10;
    }
    while ( v10 );
  }
}
