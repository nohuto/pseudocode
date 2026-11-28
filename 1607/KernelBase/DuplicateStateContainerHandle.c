/*
 * XREFs of DuplicateStateContainerHandle @ 0x180010CD0
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800B7690 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 * Callees:
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x180011920 (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 */

struct StateContainer *__fastcall DuplicateStateContainerHandle(StateContainer *a1)
{
  struct StateContainer *v1; // rbx
  ULONG v2; // eax
  struct StateContainer *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    v4 = 0LL;
    v2 = StateContainer::DuplicateObject(a1, &v4);
    if ( !v2 )
      v1 = v4;
  }
  else
  {
    v2 = 6;
  }
  RtlSetLastWin32Error(v2);
  return v1;
}
