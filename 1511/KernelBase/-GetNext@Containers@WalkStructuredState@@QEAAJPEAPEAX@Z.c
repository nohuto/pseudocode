/*
 * XREFs of ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1800B7D98
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B7F58 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CreateStateSubcontainer @ 0x18002D900 (CreateStateSubcontainer.c)
 *     CloseStateContainer @ 0x18002ED70 (CloseStateContainer.c)
 */

ULONG __fastcall WalkStructuredState::Containers::GetNext(WalkStructuredState::Containers *this, void **a2)
{
  __int64 v4; // rbx
  void **v5; // rbx
  _WORD **v6; // rdx
  void *v7; // rcx
  void *v8; // r8
  void *StateSubcontainer; // rcx
  _QWORD *v11; // rax

  *a2 = 0LL;
  while ( 1 )
  {
    v4 = *((_QWORD *)this + 2);
    if ( !v4 )
      break;
    v5 = *(void ***)(*(_QWORD *)this + 8 * v4 - 8);
    if ( !v5 )
      break;
    v6 = (_WORD **)v5[2];
    v7 = *v5;
    if ( v6 )
    {
      StateSubcontainer = (void *)CreateStateSubcontainer((__int64)v7, v6[1], 2LL);
      if ( !StateSubcontainer )
        return RtlGetLastWin32Error();
      v11 = v5[2];
      if ( v11 )
        v5[2] = (void *)v11[2];
      *a2 = StateSubcontainer;
      return 0;
    }
    if ( v7 )
      CloseStateContainer(v7, 0);
    v8 = v5[1];
    if ( v8 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    --*((_QWORD *)this + 2);
  }
  return 0;
}
