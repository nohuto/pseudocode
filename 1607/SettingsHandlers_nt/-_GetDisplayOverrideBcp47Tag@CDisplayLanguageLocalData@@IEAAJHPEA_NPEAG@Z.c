/*
 * XREFs of ?_GetDisplayOverrideBcp47Tag@CDisplayLanguageLocalData@@IEAAJHPEA_NPEAG@Z @ 0x1802A0918
 * Callers:
 *     ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@1PEBGPEAW43@@Z @ 0x18016FEF4 (-_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DIS.c)
 *     ?GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z @ 0x18029FD14 (-GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18029F12C (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayLanguageLocalData::_GetDisplayOverrideBcp47Tag(
        CDisplayLanguageLocalData *this,
        __int64 a2,
        bool *a3,
        unsigned __int16 *a4)
{
  int UserDisplayLanguageOverride; // ebx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  string = 0LL;
  *a3 = 0;
  *a4 = 0;
  WindowsDeleteString(string);
  string = 0LL;
  UserDisplayLanguageOverride = GetUserDisplayLanguageOverride(&string);
  if ( UserDisplayLanguageOverride >= 0 && !WindowsIsStringEmpty(string) )
  {
    *a3 = 1;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    UserDisplayLanguageOverride = GetLangDBStringProperty(Bcp47GetMuiForm, StringRawBuffer, 86, a4);
  }
  Windows::Internal::String::~String(&string);
  return (unsigned int)UserDisplayLanguageOverride;
}
