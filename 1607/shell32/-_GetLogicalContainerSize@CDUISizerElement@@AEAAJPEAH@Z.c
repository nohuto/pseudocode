/*
 * XREFs of ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x180114C64
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1801147F0 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x1801149D4 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x180114FB8 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x180115360 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x18054FBC0 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x18054FCB0 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?GetClassInfoW@CDetailsContainer@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180050520 (-GetClassInfoW@CDetailsContainer@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CDUISizerElement@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1801145E0 (-GetClassInfoW@CDUISizerElement@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x180114638 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18011E70C (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18012350C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUISizerElement::_GetLogicalContainerSize(DirectUI::Element **this, int *a2)
{
  const struct tagSIZE *Extent; // rbx
  int cy; // ebx
  DirectUI::Element *v6; // rcx
  const struct tagSIZE *v7; // rsi
  LONG v8; // eax
  int v9; // ebx
  CDetailsContainer *v10; // rcx
  struct DirectUI::IClassInfo *(__fastcall *v11)(CDUISizerElement *); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  DirectUI::Element *v14; // rsi
  DirectUI::Element *v15; // rcx
  const struct tagSIZE *v16; // r14
  LONG cx; // eax
  int v18; // [rsp+60h] [rbp+38h] BYREF
  struct DirectUI::Value *v19; // [rsp+68h] [rbp+40h] BYREF
  HWND v20; // [rsp+70h] [rbp+48h] BYREF
  struct DirectUI::Value *v21; // [rsp+78h] [rbp+50h] BYREF

  Extent = DirectUI::Element::GetExtent(this[38], &v19);
  if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
    cy = Extent->cy;
  else
    cy = Extent->cx;
  v18 = cy;
  DirectUI::Value::Release(v19);
  v6 = this[39];
  if ( v6 )
  {
    v7 = DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v20);
    v8 = CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) ? v7->cy : v7->cx;
    v9 = cy - v8;
    v18 = v9;
    DirectUI::Value::Release((DirectUI::Value *)v20);
    v10 = this[39];
    v11 = *(struct DirectUI::IClassInfo *(__fastcall **)(CDUISizerElement *))(*(_QWORD *)v10 + 280LL);
    if ( v11 == CDetailsContainer::GetClassInfoW )
      ClassInfoW = CDetailsContainer::GetClassInfoW(v10);
    else
      ClassInfoW = v11 == CDUISizerElement::GetClassInfoW
                 ? CDUISizerElement::GetClassInfoW(v10)
                 : (struct DirectUI::IClassInfo *)((__int64 (*)(void))v11)();
    if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           CDUISizerElement::Class) )
    {
      v14 = this[39];
      v15 = (DirectUI::Element *)*((_QWORD *)v14 + 37);
      if ( v15 )
      {
        v16 = DirectUI::Element::GetExtent(v15, &v21);
        if ( CDUISizerElement::GetSlidesUpAndDown(v14) )
          cx = v16->cy;
        else
          cx = v16->cx;
        if ( !cx )
          cx = *((_DWORD *)v14 + 64);
        v18 = v9 - cx;
        DirectUI::Value::Release(v21);
      }
    }
  }
  DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v20);
  SHPhysicalToLogicalDPI(v20, &v18, 0LL);
  *a2 = v18;
  return 0LL;
}
