/*
 * XREFs of ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x180069880
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x180069454 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180069614 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x180069BA4 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x180069EF0 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x1804B8BFC (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x1804B8CE8 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180021464 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x18006A258 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180093A70 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUISizerElement::_GetLogicalContainerSize(DirectUI::Element **this, int *a2)
{
  const struct tagSIZE *Extent; // rbx
  int cy; // ebx
  DirectUI::Element *v6; // rcx
  const struct tagSIZE *v8; // rsi
  int v9; // ebx
  __int64 v10; // rax
  DirectUI::Element *v11; // rsi
  DirectUI::Element *v12; // rcx
  const struct tagSIZE *v13; // r14
  LONG cx; // eax
  int v15; // [rsp+60h] [rbp+38h] BYREF
  struct DirectUI::Value *v16; // [rsp+68h] [rbp+40h] BYREF
  HWND v17; // [rsp+70h] [rbp+48h] BYREF
  struct DirectUI::Value *v18; // [rsp+78h] [rbp+50h] BYREF

  Extent = DirectUI::Element::GetExtent(this[38], &v16);
  if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
    cy = Extent->cy;
  else
    cy = Extent->cx;
  v15 = cy;
  DirectUI::Value::Release(v16);
  v6 = this[39];
  if ( v6 )
  {
    v8 = DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v17);
    if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
      v8 = (const struct tagSIZE *)((char *)v8 + 4);
    v9 = cy - v8->cx;
    v15 = v9;
    DirectUI::Value::Release((DirectUI::Value *)v17);
    v10 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[39] + 280LL))(this[39]);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 80LL))(
           v10,
           CDUISizerElement::Class) )
    {
      v11 = this[39];
      v12 = (DirectUI::Element *)*((_QWORD *)v11 + 37);
      if ( v12 )
      {
        v13 = DirectUI::Element::GetExtent(v12, &v18);
        if ( CDUISizerElement::GetSlidesUpAndDown(v11) )
          v13 = (const struct tagSIZE *)((char *)v13 + 4);
        cx = v13->cx;
        if ( !v13->cx )
          cx = *((_DWORD *)v11 + 64);
        v15 = v9 - cx;
        DirectUI::Value::Release(v18);
      }
    }
  }
  DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v17);
  SHPhysicalToLogicalDPI(v17, &v15, 0LL);
  *a2 = v15;
  return 0LL;
}
