/*
 * XREFs of ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18008A5E0
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x180089C8C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180089E48 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x180089F80 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x18008A190 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x1804B696C (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x1804B6A58 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x180089ABC (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18009C280 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B4698 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetClassInfoW@CDetailsContainer@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800C38E0 (-GetClassInfoW@CDetailsContainer@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUISizerElement::_GetLogicalContainerSize(DirectUI::Element **this, int *a2)
{
  const struct tagSIZE *Extent; // rbx
  int cy; // ebx
  DirectUI::Element *v6; // rcx
  const struct tagSIZE *v7; // rsi
  int v8; // ebx
  CDetailsContainer *v9; // rcx
  __int64 (*v10)(void); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  DirectUI::Element *v13; // rsi
  DirectUI::Element *v14; // rcx
  const struct tagSIZE *v15; // r14
  LONG cx; // eax
  int v17; // [rsp+60h] [rbp+38h] BYREF
  struct DirectUI::Value *v18; // [rsp+68h] [rbp+40h] BYREF
  HWND v19; // [rsp+70h] [rbp+48h] BYREF
  struct DirectUI::Value *v20; // [rsp+78h] [rbp+50h] BYREF

  Extent = DirectUI::Element::GetExtent(this[38], &v18);
  if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
    cy = Extent->cy;
  else
    cy = Extent->cx;
  v17 = cy;
  DirectUI::Value::Release(v18);
  v6 = this[39];
  if ( v6 )
  {
    v7 = DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v19);
    if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
      v7 = (const struct tagSIZE *)((char *)v7 + 4);
    v8 = cy - v7->cx;
    v17 = v8;
    DirectUI::Value::Release((DirectUI::Value *)v19);
    v9 = this[39];
    v10 = *(__int64 (**)(void))(*(_QWORD *)v9 + 280LL);
    if ( (char *)v10 == (char *)CDetailsContainer::GetClassInfoW )
      ClassInfoW = CDetailsContainer::GetClassInfoW(v9);
    else
      ClassInfoW = (struct DirectUI::IClassInfo *)v10();
    if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           CDUISizerElement::Class) )
    {
      v13 = this[39];
      v14 = (DirectUI::Element *)*((_QWORD *)v13 + 37);
      if ( v14 )
      {
        v15 = DirectUI::Element::GetExtent(v14, &v20);
        if ( CDUISizerElement::GetSlidesUpAndDown(v13) )
          v15 = (const struct tagSIZE *)((char *)v15 + 4);
        cx = v15->cx;
        if ( !v15->cx )
          cx = *((_DWORD *)v13 + 64);
        v17 = v8 - cx;
        DirectUI::Value::Release(v20);
      }
    }
  }
  DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v19);
  SHPhysicalToLogicalDPI(v19, &v17, 0LL);
  *a2 = v17;
  return 0LL;
}
