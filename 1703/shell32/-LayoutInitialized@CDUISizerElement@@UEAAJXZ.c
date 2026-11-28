/*
 * XREFs of ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x18008A190
 * Callers:
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1800877E0 (-DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x180089ABC (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x180089C8C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18008A5E0 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x18008A814 (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     ?_GetPolicyState@CDUISizerElement@@AEAA?AW4POLICYSTATE@@XZ @ 0x18008A8E4 (-_GetPolicyState@CDUISizerElement@@AEAA-AW4POLICYSTATE@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUISizerElement::LayoutInitialized(CDUISizerElement *this)
{
  DirectUI::Element *v1; // r14
  int v3; // ebp
  DirectUI::Element *Root; // r15
  DirectUI::Value *Value; // rbx
  unsigned __int16 Atom; // di
  DirectUI::Value *v7; // rbx
  unsigned __int16 v8; // di
  DirectUI::Value *v9; // rdi
  unsigned __int16 v10; // bx
  struct DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  DirectUI::Element *v13; // rcx
  ATOM ID; // ax
  DirectUI::Value *v15; // rdi
  unsigned __int16 v16; // bx
  struct DirectUI::Element *v17; // rax
  struct DirectUI::Element *v18; // rbx
  __int64 v19; // r14
  DirectUI::Element *v20; // rcx
  __int64 v22; // rax
  bool SlidesUpAndDown; // bl

  *((_DWORD *)this + 10) = -1;
  v1 = (CDUISizerElement *)((char *)this - 216);
  v3 = -2147467259;
  Root = DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 216));
  if ( Root && !*((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 18) = 1;
    Value = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_1804ECCB8, 2, 0LL);
    Atom = DirectUI::Value::GetAtom(Value);
    DirectUI::Value::Release(Value);
    *((_QWORD *)this + 12) = DirectUI::Element::FindDescendent(Root, Atom);
    *((_DWORD *)this + 17) = CDUISizerElement::_GetPolicyState(v1);
    CDUISizerElement::_CheckPaneVisibility(v1);
    v7 = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_1804ECC88, 2, 0LL);
    v8 = DirectUI::Value::GetAtom(v7);
    DirectUI::Value::Release(v7);
    *((_QWORD *)this + 11) = v8 ? DirectUI::Element::FindDescendent(Root, v8) : Root;
    v3 = 0;
    if ( *((_QWORD *)this + 10) )
      goto LABEL_15;
    v9 = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_1804ECD18, 2, 0LL);
    v10 = DirectUI::Value::GetAtom(v9);
    DirectUI::Value::Release(v9);
    Descendent = DirectUI::Element::FindDescendent(Root, v10);
    *((_QWORD *)this + 10) = Descendent;
    if ( Descendent )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v1);
      v13 = (DirectUI::Element *)*((_QWORD *)this + 10);
      *((_DWORD *)this + 6) = LayoutPos;
      *((_DWORD *)this + 7) = DirectUI::Element::GetLayoutPos(v13);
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
    CDUISizerElement::_GetLogicalContainerSize(v1, (int *)this + 11);
    *((_DWORD *)this + 12) = 0;
    if ( !*((_QWORD *)this + 13) )
    {
      v15 = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_1804ECD48, 2, 0LL);
      v16 = DirectUI::Value::GetAtom(v15);
      DirectUI::Value::Release(v15);
      v17 = DirectUI::Element::FindDescendent(Root, v16);
      v18 = v17;
      if ( v17 )
      {
        v22 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v17 + 280LL))(v17);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v22 + 80LL))(
               v22,
               CDUISizerElement::Class) )
        {
          *((_QWORD *)this + 13) = v18;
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
LABEL_15:
      v3 = CDUISizerElement::LoadFromStream(v1);
      if ( v3 >= 0 && !*((_DWORD *)this + 16) )
      {
        v19 = -(__int64)v1;
        DirectUI::Element::AddListener(
          *((DirectUI::Element **)this + 11),
          (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v19 != 0)));
        v20 = (DirectUI::Element *)*((_QWORD *)this + 12);
        if ( v20 )
          DirectUI::Element::AddListener(
            v20,
            (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v19 != 0)));
        *((_DWORD *)this + 16) = 1;
      }
    }
  }
  return (unsigned int)v3;
}
