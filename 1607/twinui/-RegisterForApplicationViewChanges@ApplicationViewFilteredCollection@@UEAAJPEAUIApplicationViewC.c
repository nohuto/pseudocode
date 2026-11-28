/*
 * XREFs of ?RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x1800359A0
 * Callers:
 *     ?RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WBA@EAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x1801EB940 (-RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WBA@EAAJPEAUIApplicationVi.c)
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x1800E63F0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ApplicationViewFilteredCollection::RegisterForApplicationViewChanges(
        ApplicationViewFilteredCollection *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  v3 = CGITRegistrationList::Register((ApplicationViewFilteredCollection *)((char *)this + 112), a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      (const char *)(unsigned int)v3,
      v6);
  return v4;
}
