/*
 * XREFs of ?_GetUniqueIdOfWebAccount@DataModel@SystemSettings@@YAJPEAUIWebAccount@Credentials@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1801AF258
 * Callers:
 *     ?get_Id@FlightingAccountItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801AF560 (-get_Id@FlightingAccountItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_BuildUniqueIdFromAccountAndProviderId@DataModel@SystemSettings@@YAJPEAUHSTRING__@@0PEAPEAU3@@Z @ 0x1801AF184 (-_BuildUniqueIdFromAccountAndProviderId@DataModel@SystemSettings@@YAJPEAUHSTRING__@@0PEAPEAU3@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::_GetUniqueIdOfWebAccount(
        SystemSettings::DataModel *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  HSTRING *v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  HSTRING string; // [rsp+50h] [rbp+30h] BYREF
  HSTRING string1; // [rsp+58h] [rbp+38h] BYREF
  __int64 v18; // [rsp+60h] [rbp+40h] BYREF
  __int64 v19; // [rsp+68h] [rbp+48h] BYREF

  *a2 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v5 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel *, GUID *, __int64 *))this)(
         this,
         &GUID_7b56d6f8_990b_4eb5_94a7_5621f3a8b824,
         &v19);
  v6 = v5;
  if ( v5 >= 0 )
  {
    string1 = 0LL;
    v7 = v19;
    WindowsDeleteString(0LL);
    string1 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 48LL))(v7, &string1);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        87LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
        (const char *)(unsigned int)v8);
LABEL_15:
      WindowsDeleteString(string1);
      string1 = 0LL;
      goto LABEL_16;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v9 = (*(__int64 (__fastcall **)(SystemSettings::DataModel *, __int64 *))(*(_QWORD *)this + 48LL))(this, &v18);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        90LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
        (const char *)(unsigned int)v9);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      goto LABEL_15;
    }
    string = 0LL;
    v10 = v18;
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 48LL))(v10, &string);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v11 = SystemSettings::DataModel::_BuildUniqueIdFromAccountAndProviderId(string1, string, a2, v12);
      v6 = v11;
      if ( v11 >= 0 )
      {
        v6 = 0;
        goto LABEL_13;
      }
      v13 = 95LL;
    }
    else
    {
      v13 = 93LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
      (const char *)(unsigned int)v11);
LABEL_13:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    84LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
    (const char *)(unsigned int)v5);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v6;
}
