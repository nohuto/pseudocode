/*
 * XREFs of ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x18008A814
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x18008A190 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800A2184 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CDUISizerElement::_CheckPaneVisibility(CDUISizerElement *this)
{
  unsigned int *v1; // rbx
  DirectUI::Value *Value; // rsi
  const unsigned __int16 *String; // rax
  IUnknown *v5; // rcx
  struct _GUID v6; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v7; // [rsp+30h] [rbp-28h] BYREF

  v1 = (unsigned int *)((char *)this + 248);
  *((_DWORD *)this + 62) = 0;
  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1804EDE48, 2, 0LL);
  if ( Value != (DirectUI::Value *)DirectUI::Value::GetUnset() )
  {
    String = DirectUI::Value::GetString(Value);
    if ( String )
    {
      if ( (unsigned int)GUIDFromStringW(String, &v7) )
      {
        v5 = (IUnknown *)*((_QWORD *)this + 26);
        v6 = v7;
        IUnknown_GetExplorerPaneState(v5, &v6, v1);
        if ( !*((_DWORD *)this + 73) && (*v1 & 0x10000) != 0 )
          *v1 = 0;
        *((_DWORD *)this + 73) = 0;
      }
    }
  }
  DirectUI::Value::Release(Value);
}
