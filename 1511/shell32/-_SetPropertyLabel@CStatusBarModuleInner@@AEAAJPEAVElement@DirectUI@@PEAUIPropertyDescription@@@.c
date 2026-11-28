/*
 * XREFs of ?_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@Z @ 0x18003B578
 * Callers:
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x18003B4A0 (-_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDes.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18003D5A4 (ShellConstructMessageStringW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStatusBarModuleInner::_SetPropertyLabel(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        struct IPropertyDescription *a3)
{
  unsigned __int16 *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rdi
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v9; // rsi
  unsigned int v10; // edi
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  int v19; // [rsp+28h] [rbp-20h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))a3->lpVtbl->GetDisplayName)(a3, &pv) < 0 )
  {
    v16 = StrToID(L"PropertyLabel");
    Descendent = DirectUI::Element::FindDescendent(a2, v16);
    v10 = DirectUI::Element::SetVisible(Descendent, 0);
  }
  else if ( ((int (__fastcall *)(struct IPropertyDescription *, int *))a3->lpVtbl->GetViewFlags)(a3, &v19) >= 0
         && (v19 & 0x200) != 0 )
  {
    v12 = StrToID(L"PropertyLabel");
    v13 = DirectUI::Element::FindDescendent(a2, v12);
    v10 = DirectUI::Element::SetVisible(v13, 0);
    v14 = StrToID(L"PropertyValue");
    v15 = DirectUI::Element::FindDescendent(a2, v14);
    DirectUI::Element::SetAccDesc(v15, (const unsigned __int16 *)pv);
    DirectUI::Element::SetTooltip(v15, 1);
  }
  else
  {
    v5 = (unsigned __int16 *)ShellConstructMessageStringW(g_hinst, 16925LL, pv);
    LocalFree(0LL);
    if ( v5
      && (v6 = StrToID(L"PropertyLabel"),
          v7 = DirectUI::Element::FindDescendent(a2, v6),
          String = DirectUI::Value::CreateString(v5, 0LL),
          (v9 = String) != 0LL) )
    {
      v10 = DirectUI::Element::SetValue(
              v7,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              1,
              String);
      DirectUI::Value::Release(v9);
    }
    else
    {
      v10 = -2147024882;
    }
    LocalFree(v5);
  }
  CoTaskMemFree(pv);
  return v10;
}
