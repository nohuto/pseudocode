/*
 * XREFs of ?SetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YAJ_N@Z @ 0x1802044E4
 * Callers:
 *     ?SetSelectedIndex@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180116A50 (-SetSelectedIndex@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ImeCloudSuggestion::SetCloudSuggestionRegistryEnabled(ImeCloudSuggestion *this)
{
  LSTATUS v1; // eax
  unsigned __int32 v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BOOL Data; // [rsp+40h] [rbp+8h] BYREF

  Data = (_BYTE)this != 0;
  v1 = RegSetKeyValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
         L"UseCloudSuggestion",
         4u,
         &Data,
         4u);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xB2,
    (__int64)"onecoreuap\\windows\\feime\\win8\\jpn\\lib\\pocutil\\pocutil.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
