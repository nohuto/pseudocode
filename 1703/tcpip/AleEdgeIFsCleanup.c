/*
 * XREFs of AleEdgeIFsCleanup @ 0x1C00A442C
 * Callers:
 *     AleEdgeIFsFlushCache @ 0x1C00A43AC (AleEdgeIFsFlushCache.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AleEdgeIFsCleanup(_QWORD *a1)
{
  _QWORD *v1; // rdi
  _SLIST_ENTRY *v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rbx

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = (_SLIST_ENTRY *)(v1 - 1);
      v1 = (_QWORD *)*v1;
      v3 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v3 >= *(_DWORD *)gEdgeIFPPLookasideList )
        v3 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
      v4 = *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v3);
      if ( !*(_BYTE *)(v4 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gEdgeIFPPLookasideList,
          *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v3));
      ++*(_DWORD *)(v4 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v4) < *(_WORD *)(v4 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v4, v2);
      }
      else
      {
        ++*(_DWORD *)(v4 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v4 + 56))(v2, v4);
      }
    }
    while ( v1 );
  }
}
