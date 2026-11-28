/*
 * XREFs of ?SetCloudSuggestionMode@ImeCloudSuggestion@@YAJW4CloudSuggestionMode@1@@Z @ 0x1802A5D70
 * Callers:
 *     ?SetCloudSuggestionState@CJapaneseIMEData@@QEAAJW4JapaneseIME_CloudSuggestionState@@@Z @ 0x180116D38 (-SetCloudSuggestionState@CJapaneseIMEData@@QEAAJW4JapaneseIME_CloudSuggestionState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ImeCloudSuggestion::SetCloudSuggestionMode(int a1)
{
  unsigned int v1; // ebx
  LSTATUS v3; // eax
  unsigned __int32 v4; // esi
  __int64 v5; // rdx
  LSTATUS v6; // eax
  unsigned __int32 v7; // edi
  __int64 v8; // rdx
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
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 147LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"windows\\feime\\win8\\jpn\\lib\\pocutil\\pocutil.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    v6 = RegSetKeyValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
           L"CloudSuggestion",
           4u,
           &lpData,
           4u);
    v7 = v6;
    if ( v6 >= 0 )
      return v1;
    v8 = 148LL;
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
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 140LL;
      goto LABEL_11;
    }
    v6 = RegSetKeyValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
           L"CloudSuggestion",
           4u,
           &Data,
           4u);
    v7 = v6;
    if ( v6 >= 0 )
      return v1;
    v8 = 141LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"windows\\feime\\win8\\jpn\\lib\\pocutil\\pocutil.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
