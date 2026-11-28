/*
 * XREFs of ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x18029E428
 * Callers:
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180128698 (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?push_back@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180131BDC (-push_back@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 *     ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x18029D9A0 (--$DelimitedStringFromItems@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@.c)
 *     ?Instance@LanguageTraceLoggingTelemetry@@KAPEAV1@XZ @ 0x18029E9D4 (-Instance@LanguageTraceLoggingTelemetry@@KAPEAV1@XZ.c)
 *     ?LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@1@@Z @ 0x18029EB80 (-LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV-$basic_string@GU-$char_traits@.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18029F12C (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAddALanguageData::AddLanguageToUserLanguageList(CAddALanguageData *this, unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rdi
  unsigned __int16 **v4; // rdx
  int LangDBStringProperty; // ebx
  wil::TraceLoggingProvider *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-288h] BYREF
  int v12; // [rsp+28h] [rbp-280h]
  __int64 v13; // [rsp+30h] [rbp-278h]
  unsigned __int16 *v14[4]; // [rsp+38h] [rbp-270h] BYREF
  _QWORD v15[5]; // [rsp+58h] [rbp-250h] BYREF
  unsigned __int16 v16[264]; // [rsp+80h] [rbp-228h] BYREF

  v13 = -2LL;
  v2 = a2;
  string = (HSTRING)a2;
  try
  {
    std::wstring::wstring((__int64)v15, (__int64)a2);
    std::vector<std::wstring const>::push_back((_QWORD *)this + 133, (unsigned __int64)v15);
    std::wstring::_Tidy(v15, 1, 0LL);
    DelimitedStringFromItems<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
      (__int64)v14,
      *((_QWORD **)this + 133),
      *((_QWORD **)this + 134));
    v4 = v14;
    if ( v14[3] >= (unsigned __int16 *)8 )
      v4 = (unsigned __int16 **)v14[0];
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v15, (const WCHAR *)v4);
    LangDBStringProperty = SetUserLanguages(59LL, v15[0]);
    v12 = LangDBStringProperty;
    if ( LangDBStringProperty >= 0 )
    {
      v6 = LanguageTraceLoggingTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
      {
        LanguageTraceLoggingTelemetry::Instance();
        LanguageTraceLoggingTelemetry::LanguageProfileChanged_(v7, v14, 0LL);
      }
    }
    std::wstring::_Tidy(v14, 1, 0LL);
  }
  catch ( std::bad_alloc )
  {
    v12 = -2147024882;
    LangDBStringProperty = -2147024882;
    v2 = (const unsigned __int16 *)string;
  }
  memset_0(v16, 0, 0x20AuLL);
  if ( LangDBStringProperty >= 0 )
  {
    LangDBStringProperty = GetLangDBStringProperty(GetDefaultInputMethodForLanguage, v2, 261, v16);
    if ( LangDBStringProperty >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v15,
        (const WCHAR *)v2);
      v8 = v15[0];
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v14,
        (const WCHAR *)v16);
      LangDBStringProperty = TransformInputMethodsForLanguage(v14[0], v8, &string);
      if ( LangDBStringProperty >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( !(unsigned int)InstallLayoutOrTip(StringRawBuffer, 0LL) )
          LangDBStringProperty = -2147467259;
      }
      Windows::Internal::String::~String(&string);
    }
  }
  return (unsigned int)LangDBStringProperty;
}
