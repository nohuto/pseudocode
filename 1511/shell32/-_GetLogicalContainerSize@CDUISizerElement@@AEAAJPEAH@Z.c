/*
 * XREFs of ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18009F2C0
 * Callers:
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18009EB54 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18009EB98 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18009F1C8 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x18009F5F0 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x180572CC0 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x180572DB0 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x18009E968 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C80C8 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800CDE14 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?GetClassInfoW@CDetailsContainer@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800DD410 (-GetClassInfoW@CDetailsContainer@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDUISizerElement::_GetLogicalContainerSize(DirectUI::Element **this, int *a2)
{
  const struct tagSIZE *Extent; // rbx
  int cy; // edi
  DirectUI::Element *v6; // rcx
  const struct tagSIZE *v7; // rbx
  LONG v8; // eax
  int v9; // edi
  struct DirectUI::IClassInfo *(__fastcall *v10)(CDetailsContainer *__hidden); // r14
  struct DirectUI::IClassInfo *v11; // rax
  DirectUI::Element *v13; // rbx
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
    v8 = CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) ? v7->cy : v7->cx;
    v9 = cy - v8;
    v17 = v9;
    DirectUI::Value::Release((DirectUI::Value *)v19);
    v10 = *(struct DirectUI::IClassInfo *(__fastcall **)(CDetailsContainer *__hidden))(*(_QWORD *)this[39] + 280LL);
    v11 = v10 == CDetailsContainer::GetClassInfoW ? CDetailsContainer::GetClassInfoW(this[39]) : v10(this[39]);
    if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)v11 + 80LL))(
           v11,
           CDUISizerElement::Class) )
    {
      v13 = this[39];
      v14 = (DirectUI::Element *)*((_QWORD *)v13 + 37);
      if ( v14 )
      {
        v15 = DirectUI::Element::GetExtent(v14, &v20);
        if ( CDUISizerElement::GetSlidesUpAndDown(v13) )
          cx = v15->cy;
        else
          cx = v15->cx;
        if ( !cx )
          cx = *((_DWORD *)v13 + 64);
        v17 = v9 - cx;
        DirectUI::Value::Release(v20);
      }
    }
  }
  DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v19);
  SHPhysicalToLogicalDPI(v19, &v17, 0LL);
  *a2 = v17;
  return 0LL;
}
