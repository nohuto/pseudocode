/*
 * XREFs of ?SetCloudSuggestionMode@ImeCloudSuggestion@@YAJW4CloudSuggestionMode@1@@Z @ 0x180204384
 * Callers:
 *     ?SetSelectedIndex@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180116A50 (-SetSelectedIndex@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ImeCloudSuggestion::SetCloudSuggestionMode(int a1)
{
  unsigned int v1; // ebx
  LSTATUS v3; // esi
  __int64 v4; // rdx
  LSTATUS v5; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int lpData; // [rsp+50h] [rbp+8h] BYREF
  int Data; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  Data = 1;
  lpData = 0;
  if ( a1 )
  {
    if ( a1 != 1 )
      return (unsigned int)-2147024809;
    v3 = RegSetKeyValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
           L"OnDemandCloudSuggestion",
           4u,
           &Data,
           4u);
    if ( v3 < 0 )
    {
      v4 = 147LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v4,
        (__int64)"onecoreuap\\windows\\feime\\win8\\jpn\\lib\\pocutil\\pocutil.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
    v5 = RegSetKeyValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
           L"CloudSuggestion",
           4u,
           &lpData,
           4u);
    if ( v5 >= 0 )
      return v1;
    v6 = 148LL;
  }
  else
  {
    v3 = RegSetKeyValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
           L"OnDemandCloudSuggestion",
           4u,
           &lpData,
           4u);
    if ( v3 < 0 )
    {
      v4 = 140LL;
      goto LABEL_11;
    }
    v5 = RegSetKeyValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
           L"CloudSuggestion",
           4u,
           &Data,
           4u);
    if ( v5 >= 0 )
      return v1;
    v6 = 141LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"onecoreuap\\windows\\feime\\win8\\jpn\\lib\\pocutil\\pocutil.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
