/*
 * XREFs of ?GetDetailText@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B8F18
 * Callers:
 *     ?GetNamedValue@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B9034 (-GetNamedValue@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18006A8FC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x1800B93E4 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::GetDetailText(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        HSTRING *a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  __int64 v6; // rdi
  const wchar_t *v7; // r8
  unsigned __int64 v8; // r9
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  HRESULT String; // eax
  __int64 v14; // [rsp+20h] [rbp-30h]
  PCNZWCH sourceString; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  sourceString = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  v6 = -1LL;
  v16 = -1LL;
  v17 = -1LL;
  v7 = (const wchar_t *)*((_QWORD *)this + 5);
  if ( v7 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v7, v8, v14, (STRSAFE_LPWSTR *)&sourceString);
  }
  else
  {
    sourceString = 0LL;
    v9 = 0;
  }
  if ( v9 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(
      &sourceString,
      13LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(
      &sourceString,
      10LL);
    do
      ++v6;
    while ( sourceString[v6] );
    String = WindowsCreateString(sourceString, v6, a2);
    v9 = String;
    if ( String >= 0 )
    {
      v9 = 0;
      goto LABEL_14;
    }
    v10 = (unsigned int)String;
    v11 = 258LL;
  }
  else
  {
    v10 = (unsigned int)v9;
    v11 = 255LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
    (const char *)v10);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return (unsigned int)v9;
}
