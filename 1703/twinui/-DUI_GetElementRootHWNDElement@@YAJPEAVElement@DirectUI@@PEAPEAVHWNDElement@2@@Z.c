/*
 * XREFs of ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x1804A92B0
 * Callers:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1804A9268 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1804A9334 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DUI_GetElementRootHWNDElement(DirectUI::Element *pe, DirectUI::HWNDElement **ppe)
{
  unsigned int v2; // edi
  struct DirectUI::Element *TopLevel; // rax
  DirectUI::HWNDElement *v5; // r14
  __int64 v6; // rbx
  DirectUI::ClassInfo<AppCrashUI,DirectUI::HWNDElement,DirectUI::StandardCreator<AppCrashUI> > *v7; // rcx
  DirectUI::IClassInfo *ClassInfoPtr; // rax

  v2 = 0;
  *ppe = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel(pe);
  v5 = (DirectUI::HWNDElement *)TopLevel;
  if ( TopLevel
    && (v6 = (__int64)TopLevel->GetClassInfoW(TopLevel),
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(v7),
        (*(unsigned __int8 (__fastcall **)(__int64, DirectUI::IClassInfo *))(*(_QWORD *)v6 + 80LL))(v6, ClassInfoPtr)) )
  {
    *ppe = v5;
  }
  else
  {
    *ppe = 0LL;
    return (unsigned int)-2147467259;
  }
  return v2;
}
