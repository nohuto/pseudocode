/*
 * XREFs of ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18003B578
 * Callers:
 *     EnumerateStateContainerItems @ 0x180053D00 (EnumerateStateContainerItems.c)
 * Callees:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x18003B74C (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180065218 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 */

__int64 __fastcall StateContainer::EnumerateContainerItems(__int64 *a1, int a2, __int64 a3, int *a4)
{
  __int64 v6; // rax
  int v7; // esi
  char *Heap; // rax
  char *v9; // rbx
  int Item; // esi
  unsigned int v11; // edi
  int v12; // eax
  char *v14; // rax
  char *v15; // rbx
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-40h] BYREF
  PVOID P; // [rsp+28h] [rbp-38h]
  PVOID v19; // [rsp+30h] [rbp-30h]
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  int v21; // [rsp+40h] [rbp-20h]
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  int v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v25; // [rsp+88h] [rbp+28h] BYREF

  v19 = 0LL;
  P = 0LL;
  v17 = 0;
  v6 = *a1;
  v7 = *a4;
  v25 = 0;
  if ( a2 != 1 )
  {
    v23 = 0;
    v22 = v6;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
    v9 = Heap;
    if ( Heap )
    {
      *((_QWORD *)Heap + 1) = 0LL;
      *(_QWORD *)Heap = a3;
      *((_DWORD *)Heap + 4) = v7;
      *((_QWORD *)Heap + 3) = &v17;
      *((_QWORD *)Heap + 4) = &v25;
      *((_QWORD *)Heap + 5) = &v22;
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
        Item = StateEnumerator<RegValueItemFetcher>::EnumerateNextItem(v9);
      while ( Item >= 0 );
      goto LABEL_7;
    }
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
      (const char *)0x8007000ELL,
      v17);
    v16 = 304LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      v17);
    v9 = (char *)P;
    goto LABEL_11;
  }
  v21 = 0;
  v20 = v6;
  v14 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
  v15 = v14;
  if ( v14 )
  {
    *((_QWORD *)v14 + 1) = 0LL;
    *(_QWORD *)v14 = a3;
    *((_DWORD *)v14 + 4) = v7;
    *((_QWORD *)v14 + 3) = &v17;
    *((_QWORD *)v14 + 4) = &v25;
    *((_QWORD *)v14 + 5) = &v20;
  }
  else
  {
    v15 = 0LL;
  }
  if ( !v15 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
      (const char *)0x8007000ELL,
      v17);
    v16 = 282LL;
    goto LABEL_27;
  }
  RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(v15 + 48));
  v19 = v15;
  do
    Item = StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(v15);
  while ( Item >= 0 );
  v9 = (char *)P;
LABEL_7:
  v11 = -2147024637;
  if ( Item == -2147024637 )
  {
    v12 = v17;
    *a4 = v17;
    if ( v12 )
    {
      if ( v25 )
        v11 = -2147024774;
      else
        v11 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14F,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Item,
      v17);
    v11 = Item;
  }
LABEL_11:
  if ( v9 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v9 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  if ( v19 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)v19 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
  }
  return v11;
}
