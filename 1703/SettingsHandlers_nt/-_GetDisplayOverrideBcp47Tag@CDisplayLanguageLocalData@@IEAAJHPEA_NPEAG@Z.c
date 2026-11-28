/*
 * XREFs of ?_GetDisplayOverrideBcp47Tag@CDisplayLanguageLocalData@@IEAAJHPEA_NPEAG@Z @ 0x180243434
 * Callers:
 *     ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@1PEBGPEAW43@@Z @ 0x180167D08 (-_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DIS.c)
 *     ?GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z @ 0x1802428D0 (-GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z.c)
 * Callees:
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180240948 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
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
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  string = 0LL;
  *a3 = 0;
  *a4 = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  UserDisplayLanguageOverride = GetUserDisplayLanguageOverride(&string);
  if ( UserDisplayLanguageOverride >= 0 && !WindowsIsStringEmpty(string) )
  {
    *a3 = 1;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    UserDisplayLanguageOverride = GetLangDBStringProperty(Bcp47GetMuiForm, StringRawBuffer, 86, a4);
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)UserDisplayLanguageOverride;
}
