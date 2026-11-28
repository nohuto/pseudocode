/*
 * XREFs of ?_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ @ 0x1804193CC
 * Callers:
 *     ?_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ @ 0x18041940C (-_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ @ 0x1804194B0 (-_ShowContextMenu@ConflictItemElement@@AEAA_NXZ.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18000A260 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ConflictItemElement::_GetTopLevelHWND(ConflictItemElement *this)
{
  __int64 v1; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v3; // rax

  v1 = 0LL;
  Root = DirectUI::Element::GetRoot(this);
  if ( Root )
  {
    v3 = element_cast<DirectUI::HWNDElement>((__int64)Root);
    if ( v3 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 360LL))(v3);
  }
  return v1;
}
