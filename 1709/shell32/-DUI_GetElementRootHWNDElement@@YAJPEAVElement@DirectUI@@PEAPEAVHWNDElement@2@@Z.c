/*
 * XREFs of ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x1800214AC
 * Callers:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180021464 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180474F54 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180021550 (-GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DUI_GetElementRootHWNDElement(struct DirectUI::Element *a1, struct DirectUI::HWNDElement **a2)
{
  unsigned int v2; // ebx
  struct DirectUI::Element *TopLevel; // rax
  struct DirectUI::HWNDElement *v5; // rdi
  struct DirectUI::IClassInfo *(__fastcall *v6)(CHWNDView *__hidden); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  struct DirectUI::IClassInfo *v8; // r14
  __int64 ClassInfoPtr; // rax

  v2 = 0;
  *a2 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel(a1);
  v5 = TopLevel;
  if ( TopLevel
    && ((v6 = *(struct DirectUI::IClassInfo *(__fastcall **)(CHWNDView *__hidden))(*(_QWORD *)TopLevel + 280LL),
         v6 != CHWNDView::GetClassInfoW)
      ? (ClassInfoW = v6(v5))
      : (ClassInfoW = CHWNDView::GetClassInfoW(v5)),
        v8 = ClassInfoW,
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, __int64))(*(_QWORD *)v8 + 80LL))(
          v8,
          ClassInfoPtr)) )
  {
    *a2 = v5;
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147467259;
  }
  return v2;
}
