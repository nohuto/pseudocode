/*
 * XREFs of ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800CDBE4
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800CE1FC (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CloseStateContainer @ 0x1800415C0 (CloseStateContainer.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180052B78 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     EnumerateStateContainerItems @ 0x180053D00 (EnumerateStateContainerItems.c)
 *     DuplicateStateContainerHandle @ 0x180067440 (DuplicateStateContainerHandle.c)
 *     ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800CE128 (-Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

__int64 __fastcall WalkStructuredState::Containers::AddContainers(WalkStructuredState::Containers *this, __int64 *a2)
{
  unsigned int v2; // esi
  PVOID v4; // rbx
  ULONG LastWin32Error; // eax
  PVOID Heap; // rdi
  int v8; // ebp
  unsigned int v9; // ebp
  struct StateContainer *v10; // rax
  HKEY *v11; // rdi
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SIZE_T Size; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0LL;
  LODWORD(Size) = 0;
  while ( !(unsigned int)EnumerateStateContainerItems(a2, 1u, (__int64)v4, (int *)&Size) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    if ( LastWin32Error == 259 )
      goto LABEL_12;
    if ( LastWin32Error != 122 )
    {
      if ( LastWin32Error )
      {
        v8 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x160,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
               (const char *)LastWin32Error);
        goto LABEL_13;
      }
      goto LABEL_14;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( v4 != Heap )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v4);
      v4 = Heap;
    }
    if ( !v4 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15C,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
        (const char *)0x8007000ELL);
      goto LABEL_13;
    }
  }
  if ( !(_DWORD)Size )
  {
LABEL_12:
    v8 = 0;
LABEL_13:
    v2 = v8;
LABEL_14:
    v9 = v2;
    goto LABEL_22;
  }
  v10 = DuplicateStateContainerHandle((StateContainer *)a2);
  v11 = (HKEY *)v10;
  if ( v10 )
  {
    v12 = WalkStructuredState::Containers::Push(this, v10, (struct tag_STATE_ENUM_ITEM *)v4);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v11 = 0LL;
      v4 = 0LL;
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x168,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
        (const char *)(unsigned int)v12);
    }
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
      (const char *)0x8007000ELL);
  }
  if ( v11 )
    CloseStateContainer(v11);
LABEL_22:
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v4);
  return v9;
}
