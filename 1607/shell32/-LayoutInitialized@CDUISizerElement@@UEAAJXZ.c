/*
 * XREFs of ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x180115360
 * Callers:
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x18004FC30 (-DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetClassInfoW@CDUISizerElement@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1801145E0 (-GetClassInfoW@CDUISizerElement@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x180114638 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1801147F0 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x180114C64 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x1801150B0 (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     ?_GetPolicyState@CDUISizerElement@@AEAA?AW4POLICYSTATE@@XZ @ 0x180115188 (-_GetPolicyState@CDUISizerElement@@AEAA-AW4POLICYSTATE@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUISizerElement::LayoutInitialized(CDUISizerElement *this)
{
  DirectUI::Element *v1; // r15
  int v3; // r14d
  struct DirectUI::IElementListener *v4; // rbp
  DirectUI::Element *Root; // r12
  DirectUI::Value *Value; // rbx
  unsigned __int16 Atom; // di
  DirectUI::Value *v8; // rbx
  unsigned __int16 v9; // di
  struct DirectUI::IElementListener *v10; // rdx
  DirectUI::Element *v11; // rcx
  DirectUI::Value *v13; // rdi
  unsigned __int16 v14; // bx
  struct DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  DirectUI::Element *v17; // rcx
  ATOM ID; // ax
  DirectUI::Value *v19; // rdi
  unsigned __int16 v20; // bx
  struct DirectUI::Element *v21; // rax
  CDUISizerElement *v22; // rbx
  struct DirectUI::IClassInfo *(__fastcall *v23)(CDUISizerElement *); // rax
  struct DirectUI::IClassInfo *v24; // rax
  bool SlidesUpAndDown; // bl

  *((_DWORD *)this + 10) = -1;
  v1 = (CDUISizerElement *)((char *)this - 216);
  v3 = -2147467259;
  v4 = 0LL;
  Root = DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 216));
  if ( Root && !*((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 18) = 1;
    Value = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_18058CA18, 2, 0LL);
    Atom = DirectUI::Value::GetAtom(Value);
    DirectUI::Value::Release(Value);
    *((_QWORD *)this + 12) = DirectUI::Element::FindDescendent(Root, Atom);
    *((_DWORD *)this + 17) = CDUISizerElement::_GetPolicyState(v1);
    CDUISizerElement::_CheckPaneVisibility(v1);
    v8 = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_18058C9E8, 2, 0LL);
    v9 = DirectUI::Value::GetAtom(v8);
    DirectUI::Value::Release(v8);
    *((_QWORD *)this + 11) = v9 ? DirectUI::Element::FindDescendent(Root, v9) : Root;
    v3 = 0;
    if ( *((_QWORD *)this + 10) )
      goto LABEL_6;
    v13 = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_18058E168, 2, 0LL);
    v14 = DirectUI::Value::GetAtom(v13);
    DirectUI::Value::Release(v13);
    Descendent = DirectUI::Element::FindDescendent(Root, v14);
    *((_QWORD *)this + 10) = Descendent;
    if ( Descendent )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v1);
      v17 = (DirectUI::Element *)*((_QWORD *)this + 10);
      *((_DWORD *)this + 6) = LayoutPos;
      *((_DWORD *)this + 7) = DirectUI::Element::GetLayoutPos(v17);
      ID = DirectUI::Element::GetID(v1);
      if ( GetAtomNameW(ID, (LPWSTR)this + 56, 260) )
      {
        v3 = StringCchPrintfW((unsigned __int16 *)this + 316, 260LL, L"%s_Size", (char *)this + 112);
        if ( v3 >= 0 )
        {
          v3 = StringCchPrintfW((unsigned __int16 *)this + 576, 260LL, L"%s_Visible", (char *)this + 112);
          if ( v3 >= 0 )
          {
            v3 = StringCchPrintfW((unsigned __int16 *)this + 836, 260LL, L"%s_Loaded", (char *)this + 112);
            if ( v3 >= 0 )
              v3 = StringCchPrintfW((unsigned __int16 *)this + 1096, 260LL, L"%s_MaxxedOut", (char *)this + 112);
          }
        }
      }
    }
    CDUISizerElement::_GetLogicalContainerSize((DirectUI::Element **)v1, (int *)this + 11);
    *((_DWORD *)this + 12) = 0;
    if ( !*((_QWORD *)this + 13) )
    {
      v19 = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_18058E198, 2, 0LL);
      v20 = DirectUI::Value::GetAtom(v19);
      DirectUI::Value::Release(v19);
      v21 = DirectUI::Element::FindDescendent(Root, v20);
      v22 = v21;
      if ( v21 )
      {
        v23 = *(struct DirectUI::IClassInfo *(__fastcall **)(CDUISizerElement *))(*(_QWORD *)v21 + 280LL);
        v24 = v23 == CDUISizerElement::GetClassInfoW ? CDUISizerElement::GetClassInfoW(v22) : v23(v22);
        if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)v24 + 80LL))(
               v24,
               CDUISizerElement::Class) )
        {
          *((_QWORD *)this + 13) = v22;
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(v1);
          if ( CDUISizerElement::GetSlidesUpAndDown(*((CDUISizerElement **)this + 13)) != SlidesUpAndDown )
          {
            *((_QWORD *)this + 13) = 0LL;
            v3 = -2147467259;
          }
        }
      }
    }
    if ( v3 >= 0 )
    {
LABEL_6:
      v3 = CDUISizerElement::LoadFromStream(v1);
      if ( v3 >= 0 && !*((_DWORD *)this + 16) )
      {
        v10 = (CDUISizerElement *)((char *)this + 8);
        if ( !v1 )
          v10 = 0LL;
        DirectUI::Element::AddListener(*((DirectUI::Element **)this + 11), v10);
        v11 = (DirectUI::Element *)*((_QWORD *)this + 12);
        if ( v11 )
        {
          if ( v1 )
            v4 = (CDUISizerElement *)((char *)this + 8);
          DirectUI::Element::AddListener(v11, v4);
        }
        *((_DWORD *)this + 16) = 1;
      }
    }
  }
  return (unsigned int)v3;
}
