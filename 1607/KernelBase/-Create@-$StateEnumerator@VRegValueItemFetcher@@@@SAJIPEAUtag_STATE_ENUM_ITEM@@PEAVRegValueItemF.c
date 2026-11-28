/*
 * XREFs of ?Create@?$StateEnumerator@VRegValueItemFetcher@@@@SAJIPEAUtag_STATE_ENUM_ITEM@@PEAVRegValueItemFetcher@@0PEAIPEA_NPEAPEAV1@@Z @ 0x18006CBA8
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180011F0C (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall StateEnumerator<RegValueItemFetcher>::Create(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  _QWORD *Heap; // rax
  _QWORD *v11; // rbx

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
  v11 = Heap;
  if ( Heap )
  {
    Heap[1] = 0LL;
    Heap[3] = a5;
    Heap[4] = a6;
    *Heap = a4;
    *((_DWORD *)Heap + 4) = a1;
    Heap[5] = a3;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(v11 + 6));
    *a7 = v11;
    return 0LL;
  }
  else
  {
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
    return 14LL;
  }
}
