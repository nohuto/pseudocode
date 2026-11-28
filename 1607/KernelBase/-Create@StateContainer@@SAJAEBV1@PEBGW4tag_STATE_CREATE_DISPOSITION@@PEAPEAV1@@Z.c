/*
 * XREFs of ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180011658
 * Callers:
 *     CreateStateSubcontainer @ 0x1800115D0 (CreateStateSubcontainer.c)
 * Callees:
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800117F8 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x180012234 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall StateContainer::Create(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  _QWORD *Heap; // rax
  void *v9; // rbx
  unsigned int v10; // edx
  unsigned int ContainerKey; // edi
  __int64 result; // rax

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v9 = Heap;
  if ( Heap )
  {
    *Heap = 0LL;
    *((_DWORD *)Heap + 2) = 0;
    *((_BYTE *)Heap + 12) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v9 )
  {
    ContainerKey = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
    goto LABEL_7;
  }
  ContainerKey = StateContainer::CreateContainerKey(v9, *(_QWORD *)a1, a2, *(unsigned int *)(a1 + 8), a3);
  if ( ContainerKey )
  {
    StateContainer::`scalar deleting destructor'(v9, v10);
LABEL_7:
    v9 = 0LL;
  }
  result = ContainerKey;
  *a4 = v9;
  return result;
}
