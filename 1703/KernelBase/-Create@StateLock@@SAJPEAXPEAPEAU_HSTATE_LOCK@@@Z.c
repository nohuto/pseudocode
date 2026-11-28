/*
 * XREFs of ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18007226C
 * Callers:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1800060BC (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     CreateStateLock @ 0x180072220 (CreateStateLock.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x1800722F0 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall StateLock::Create(StateSpace *a1, struct _HSTATE_LOCK **a2)
{
  unsigned int v3; // ebx
  struct _HSTATE_LOCK *Heap; // rax
  unsigned __int16 *v5; // rcx
  unsigned __int16 *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = StateLock::BuildFilename(a1, &v7);
  if ( v3 )
  {
    v5 = v7;
  }
  else
  {
    Heap = (struct _HSTATE_LOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
    v5 = v7;
    if ( Heap )
    {
      *(_QWORD *)Heap = v7;
      *((_QWORD *)Heap + 1) = 0LL;
      v5 = 0LL;
      *a2 = Heap;
      v3 = 0;
    }
    else
    {
      v3 = 14;
    }
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v5);
  return v3;
}
