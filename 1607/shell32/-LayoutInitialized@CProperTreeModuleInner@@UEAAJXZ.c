/*
 * XREFs of ?LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ @ 0x180112BB0
 * Callers:
 *     <none>
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x18008BD6C (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeModuleInner::LayoutInitialized(CProperTreeModuleInner *this)
{
  struct DirectUI::IElementListener *v1; // rdi
  IUnknown *v3; // rcx
  IPropertyBag *v5; // rcx
  DirectUI::Element *v6; // rbp
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v8; // rsi
  IPropertyBag *v9; // rcx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  BOOL v11; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0LL;
  if ( !*((_DWORD *)this + 11) )
  {
    v5 = (IPropertyBag *)*((_QWORD *)this + 3);
    if ( v5 )
    {
      *((_DWORD *)this + 11) = 1;
      SHPropertyBag_ReadBOOLDef(v5, L"InExplorerBrowser", &v11, 0);
      *((_DWORD *)this + 10) = v11;
      if ( *((_QWORD *)this + 10) )
      {
        SHPropertyBag_ReadBOOLDef(*((IPropertyBag **)this + 3), L"ExpandInitialNav", (BOOL *)&ppvOut, 0);
        v6 = (DirectUI::Element *)*((_QWORD *)this + 10);
        Bool = DirectUI::Value::CreateBool((_DWORD)ppvOut != 0);
        v8 = Bool;
        if ( Bool )
        {
          DirectUI::Element::SetValue(v6, (const struct DirectUI::PropertyInfo *)&off_18058E558, 1, Bool);
          DirectUI::Value::Release(v8);
        }
      }
    }
  }
  if ( *((_QWORD *)this + 4) )
  {
    v3 = (IUnknown *)*((_QWORD *)this - 1);
    if ( v3
      && IUnknown_QueryService(
           v3,
           (const GUID *const)&SID_SCommDlgBrowser,
           &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
           &ppvOut) >= 0 )
    {
      SHPropertyBag_ReadBOOLDef(*((IPropertyBag **)this + 4), L"NavPane_CFD_FirstRun", &v11, 1);
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 4), L"NavPane_CFD_FirstRun", 0);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    else
    {
      SHPropertyBag_ReadBOOLDef(*((IPropertyBag **)this + 4), L"NavPane_FirstRun", &v11, 1);
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 4), L"NavPane_FirstRun", 0);
    }
    if ( v11 )
    {
      v9 = (IPropertyBag *)*((_QWORD *)this + 4);
      *((_DWORD *)this + 10) = 1;
      PSPropertyBag_WriteBOOL(v9, L"NavPane_ShowLibraryPane", 1);
    }
  }
  if ( this != (CProperTreeModuleInner *)216 )
    v1 = (CProperTreeModuleInner *)((char *)this + 8);
  DirectUI::Element::AddListener((CProperTreeModuleInner *)((char *)this - 216), v1);
  return 0LL;
}
