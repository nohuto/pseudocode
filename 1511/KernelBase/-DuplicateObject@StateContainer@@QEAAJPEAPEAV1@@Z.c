/*
 * XREFs of ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x18002EDA8
 * Callers:
 *     DuplicateStateContainerHandle @ 0x18002D550 (DuplicateStateContainerHandle.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     DuplicateHandle @ 0x18002D5A0 (DuplicateHandle.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x18002F718 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005A018 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall StateContainer::DuplicateObject(StateContainer *this, struct StateContainer **a2)
{
  DWORD LastError; // edi
  struct StateContainer *Heap; // rax
  struct StateContainer *v6; // rbx
  unsigned int v7; // edx

  LastError = 0;
  Heap = (struct StateContainer *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v6 = Heap;
  if ( Heap )
  {
    *(_QWORD *)Heap = 0LL;
    *((_DWORD *)Heap + 2) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( DuplicateHandle(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           *(HANDLE *)this,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (LPHANDLE)v6,
           0xF003Fu,
           0,
           2u) )
    {
      *((_DWORD *)v6 + 2) = *((_DWORD *)this + 2);
      *a2 = v6;
    }
    else
    {
      LastError = GetLastError();
    }
    if ( LastError )
      StateContainer::`scalar deleting destructor'(v6, v7);
  }
  else
  {
    LastError = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
  }
  return LastError;
}
