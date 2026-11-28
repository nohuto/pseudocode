/*
 * XREFs of ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x1802D1CEC
 * Callers:
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18012078C (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ @ 0x180120CD0 (-_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?get_IsEnabled@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016C5D0 (-get_IsEnabled@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016C780 (-get_IsEnabled@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x18003FACE (wcscmp_0.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180138884 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1802D1DC8 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

bool __fastcall GetBoolMDMPolicyWrapper(const unsigned __int16 *a1)
{
  unsigned int PolicyInt; // eax
  wchar_t **v3; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+44h] [rbp+Ch]

  v6 = HIDWORD(a1);
  v5 = 0;
  PolicyInt = PolicyManager_GetPolicyInt(L"TextInput", L"AllowIMENetworkAccess", &v5);
  if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x10,
              (unsigned int)"windows\\feime\\win8\\ea-shared\\libraries\\imemdmpolicywrapper\\imemdmpolicywrapper.cpp",
              (const char *)PolicyInt,
              (int)"%ws",
              (const char *)L"AllowIMENetworkAccess") >= 0 )
    return v5 != 0;
  v3 = &off_1802EEA60;
  while ( wcscmp_0(*v3, L"AllowIMENetworkAccess") )
  {
    v3 += 2;
    if ( v3 == (wchar_t **)&load_config_used )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x30,
        (unsigned int)"windows\\feime\\win8\\ea-shared\\libraries\\imemdmpolicywrapper\\imemdmpolicywrapper.cpp",
        (const char *)0x8000FFFFLL,
        (int)"%ws",
        (const char *)L"AllowIMENetworkAccess");
      return 0;
    }
  }
  return *((_BYTE *)v3 + 8);
}
