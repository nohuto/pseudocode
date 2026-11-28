/*
 * XREFs of ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1804C4800
 * Callers:
 *     ?_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z @ 0x1802E6DE4 (-_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x18040A1B8 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

DirectUI::Element *__fastcall _FindAncestorElement(DirectUI::Element *pe, DirectUI::IClassInfo *Class)
{
  DirectUI::Element *i; // rbx
  __int64 v4; // rax

  for ( i = pe; i; i = DirectUI::Element::GetParent(i) )
  {
    v4 = (__int64)i->GetClassInfoW(i);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, DirectUI::IClassInfo *))(*(_QWORD *)v4 + 80LL))(v4, Class) )
      break;
  }
  return i;
}
