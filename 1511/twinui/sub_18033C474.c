/*
 * XREFs of sub_18033C474 @ 0x18033C474
 * Callers:
 *     sub_18033C3EC @ 0x18033C3EC (sub_18033C3EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18033C474(_QWORD **a1, DirectUI::Element **a2)
{
  struct DirectUI::Element *v2; // rdi
  _BYTE **v3; // rbx

  v2 = *a2;
  v3 = (_BYTE **)**a1;
  DirectUI::Element::SetAccessible(*a2, 1);
  if ( !**v3 )
    DirectUI::EventManager::FireStructureChangedEvent(v2, StructureChangeType_ChildAdded);
  return 1LL;
}
