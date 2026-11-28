/*
 * XREFs of ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180012A8C
 * Callers:
 *     EnumerateStateAtomValues @ 0x180072B90 (EnumerateStateAtomValues.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x18006EB24 (-EnumerateNextItem@-$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ.c)
 */

__int64 __fastcall StateAtom::EnumerateSettingNodes(
        _RTL_SRWLOCK *this,
        struct tag_STATE_ENUM_ITEM *a2,
        unsigned int *a3)
{
  PVOID Ptr; // rax
  _RTL_SRWLOCK *v4; // rbx
  int v7; // ebp
  char *Heap; // rax
  char *v9; // rdi
  unsigned int Item; // eax
  unsigned int v11; // esi
  unsigned int v12; // edx
  PVOID v14; // [rsp+20h] [rbp-28h] BYREF
  int Ptr_high; // [rsp+28h] [rbp-20h]
  int v16; // [rsp+2Ch] [rbp-1Ch]
  char v17; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+60h] [rbp+18h] BYREF

  Ptr = this[2].Ptr;
  v4 = this + 3;
  v16 = 0;
  v18 = 0;
  v14 = Ptr;
  Ptr_high = HIDWORD(this->Ptr);
  v17 = 0;
  RtlAcquireSRWLockShared(this + 3);
  v7 = *a3;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
  v9 = Heap;
  if ( Heap )
  {
    *((_QWORD *)Heap + 1) = 0LL;
    *(_QWORD *)Heap = a2;
    *((_DWORD *)Heap + 4) = v7;
    *((_QWORD *)Heap + 3) = &v18;
    *((_QWORD *)Heap + 4) = &v17;
    *((_QWORD *)Heap + 5) = &v14;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(v9 + 48));
    do
    {
      Item = StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(v9);
      v11 = Item;
    }
    while ( !Item );
    if ( Item == 259 )
    {
      v12 = v18;
      *a3 = v18;
      if ( v12 )
        v11 = v17 != 0 ? 0x7A : 0;
    }
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v9 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  }
  else
  {
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
    v11 = 14;
  }
  RtlReleaseSRWLockShared(v4);
  return v11;
}
