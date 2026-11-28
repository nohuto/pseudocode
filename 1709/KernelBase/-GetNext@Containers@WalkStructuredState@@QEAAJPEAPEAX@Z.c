/*
 * XREFs of ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1800CE000
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800CE1FC (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CloseStateContainer @ 0x1800415C0 (CloseStateContainer.c)
 *     CreateStateSubcontainer @ 0x180051B00 (CreateStateSubcontainer.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180058690 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall WalkStructuredState::Containers::GetNext(WalkStructuredState::Containers *this, void **a2)
{
  __int64 v4; // rbx
  HKEY **v5; // rbx
  HKEY *v6; // rdx
  HKEY *v7; // rcx
  HKEY *v8; // r8
  void *StateSubcontainer; // rcx
  const char *v10; // r9
  HKEY *v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  while ( 1 )
  {
    v4 = *((_QWORD *)this + 2);
    if ( !v4 )
      break;
    v5 = *(HKEY ***)(*(_QWORD *)this + 8 * v4 - 8);
    if ( !v5 )
      break;
    v6 = v5[2];
    v7 = *v5;
    if ( v6 )
    {
      StateSubcontainer = (void *)CreateStateSubcontainer((__int64)v7, (__int64)v6[1], 2);
      if ( !StateSubcontainer )
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x130,
                 (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
                 v10);
      v12 = v5[2];
      if ( v12 )
        v5[2] = (HKEY *)v12[2];
      *a2 = StateSubcontainer;
      return 0LL;
    }
    if ( v7 )
      CloseStateContainer(v7);
    v8 = v5[1];
    if ( v8 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    --*((_QWORD *)this + 2);
  }
  return 0LL;
}
