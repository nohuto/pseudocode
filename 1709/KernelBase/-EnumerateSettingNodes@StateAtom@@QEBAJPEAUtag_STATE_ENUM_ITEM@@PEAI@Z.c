/*
 * XREFs of ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180004810
 * Callers:
 *     EnumerateStateAtomValues @ 0x180004730 (EnumerateStateAtomValues.c)
 * Callees:
 *     ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x180004934 (-EnumerateNextItem@-$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateAtom::EnumerateSettingNodes(
        _RTL_SRWLOCK *this,
        struct tag_STATE_ENUM_ITEM *a2,
        unsigned int *a3)
{
  PVOID Ptr; // rax
  _RTL_SRWLOCK *v4; // rdi
  int v7; // r14d
  char *Heap; // rax
  char *v9; // rbx
  int Item; // eax
  unsigned int v11; // r14d
  unsigned int v12; // esi
  unsigned int v13; // eax
  PVOID v15; // [rsp+20h] [rbp-10h] BYREF
  int Ptr_high; // [rsp+28h] [rbp-8h]
  int v17; // [rsp+2Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  char v19; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+70h] [rbp+40h] BYREF
  PVOID P; // [rsp+78h] [rbp+48h]

  Ptr = this[2].Ptr;
  v4 = this + 3;
  v17 = 0;
  P = 0LL;
  v20 = 0;
  v15 = Ptr;
  Ptr_high = HIDWORD(this->Ptr);
  v19 = 0;
  RtlAcquireSRWLockShared(this + 3);
  v7 = *a3;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
  v9 = Heap;
  if ( Heap )
  {
    *((_QWORD *)Heap + 1) = 0LL;
    *(_QWORD *)Heap = a2;
    *((_DWORD *)Heap + 4) = v7;
    *((_QWORD *)Heap + 3) = &v20;
    *((_QWORD *)Heap + 4) = &v19;
    *((_QWORD *)Heap + 5) = &v15;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(v9 + 48));
    P = v9;
    do
    {
      Item = StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(v9);
      v11 = Item;
    }
    while ( Item >= 0 );
    v12 = -2147024637;
    if ( Item == -2147024637 )
    {
      v13 = v20;
      *a3 = v20;
      if ( v13 )
      {
        if ( v19 )
          v12 = -2147024774;
        else
          v12 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AB,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)Item,
        (int)v15);
      v12 = v11;
    }
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
      (const char *)0x8007000ELL,
      (int)v15);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x28B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL,
      (int)v15);
    v9 = (char *)P;
  }
  RtlReleaseSRWLockShared(v4);
  if ( v9 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v9 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return v12;
}
