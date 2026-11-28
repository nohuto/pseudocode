/*
 * XREFs of Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1C0191DF8
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock @ 0x1C0191728 (Fl8pPCFSerializedControlUnderLock.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     FlpLookupGroup @ 0x1C00890B0 (FlpLookupGroup.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C0191AAC (Fl8pPCFSetUDPFilter.c)
 *     FlpPCFClearFilter @ 0x1C0192F98 (FlpPCFClearFilter.c)
 */

void __fastcall Fl8pPCFUpdateUDPMulticastTriggeredFilters(__int64 a1)
{
  __int64 v1; // r14
  unsigned __int16 v2; // di
  unsigned __int16 v3; // bp
  __int64 v4; // r15
  __int16 v6; // r13
  bool *v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rdi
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
    v7 = (bool *)(16LL * v2 + v1 + 14);
    v4 = (unsigned __int16)(v3 - v2);
    do
    {
      *v7 = FlpLookupGroup(a1 + 232, v7 - 10, 6u) != 0LL;
      v7 += 16;
      --v4;
    }
    while ( v4 );
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  KeLowerIrql(NewIrql);
  if ( v2 < v3 )
  {
    v8 = v1 + 16LL * v2;
    v9 = (unsigned __int16)(v3 - v2);
    do
    {
      if ( *(_BYTE *)(v8 + 14) == (_BYTE)v4 )
      {
        if ( *(_DWORD *)v8 != (_DWORD)v4 )
          FlpPCFClearFilter(a1, v8, 0LL);
      }
      else if ( *(_DWORD *)v8 == (_DWORD)v4 )
      {
        Fl8pPCFSetUDPFilter(a1, 0, v6, *(_WORD *)(v8 + 10), *(unsigned __int16 *)(v8 + 12), (_DWORD *)v8);
      }
      v8 += 16LL;
      --v9;
    }
    while ( v9 );
  }
}
