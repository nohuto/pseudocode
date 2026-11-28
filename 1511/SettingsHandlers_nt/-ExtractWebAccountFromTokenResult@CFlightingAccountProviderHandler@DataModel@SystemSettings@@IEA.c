/*
 * XREFs of ?ExtractWebAccountFromTokenResult@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUIWebAccount@Credentials@89@@Z @ 0x1801BCB0C
 * Callers:
 *     ?AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ @ 0x1801BC320 (-AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingAccountProviderHandler::ExtractWebAccountFromTokenResult(
        SystemSettings::DataModel::CFlightingAccountProviderHandler *this,
        struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *a2,
        struct Windows::Security::Credentials::IWebAccount **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rdx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-10h] BYREF
  __int64 v20; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  SystemSettings::DataModel::CFlightingAccountProviderHandler *v22; // [rsp+60h] [rbp+30h] BYREF
  int v23; // [rsp+68h] [rbp+38h] BYREF
  char v24; // [rsp+70h] [rbp+40h] BYREF
  __int64 v25; // [rsp+78h] [rbp+48h] BYREF

  v22 = this;
  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, SystemSettings::DataModel::CFlightingAccountProviderHandler **))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v22);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( !(_DWORD)v22 )
      goto LABEL_28;
    if ( (_DWORD)v22 == 1 )
    {
      v6 = -2147023673;
      goto LABEL_28;
    }
    if ( (_DWORD)v22 != 3 )
    {
      if ( (_DWORD)v22 != 5 )
      {
        v6 = -2147024344;
LABEL_29:
        v7 = v6;
        v8 = 201LL;
        goto LABEL_3;
      }
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v9 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 64LL))(
             a2,
             &v25);
      v6 = v9;
      if ( v9 < 0 )
      {
        v10 = 185LL;
LABEL_15:
        v11 = (unsigned int)v9;
        goto LABEL_16;
      }
      if ( !v25 )
      {
        v6 = -2147024344;
        v10 = 186LL;
        v11 = 2147942952LL;
LABEL_16:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v10,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
          (const char *)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        return v6;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 48LL))(v25, &v23);
      v6 = v9;
      if ( v9 < 0 )
      {
        v10 = 190LL;
        goto LABEL_15;
      }
      goto LABEL_24;
    }
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    if ( (*(int (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 64LL))(
           a2,
           &v25) >= 0 )
    {
      if ( v25 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 48LL))(v25, &v23) >= 0 )
        {
LABEL_24:
          v6 = v23;
          if ( v23 > 0 )
            v6 = (unsigned __int16)v23 | 0x80070000;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
LABEL_28:
          if ( (v6 & 0x80000000) != 0 )
            goto LABEL_29;
          v19 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          v14 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 48LL))(
                  a2,
                  &v19);
          v6 = v14;
          if ( v14 < 0 )
          {
            v15 = 205LL;
LABEL_34:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              v15,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
              (const char *)(unsigned int)v14);
LABEL_41:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            return v6;
          }
          v14 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 56LL))(v19, &v24);
          v6 = v14;
          if ( v14 < 0 )
          {
            v15 = 209LL;
            goto LABEL_34;
          }
          v20 = 0LL;
          v16 = v19;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, 0LL, &v20);
          v6 = v17;
          if ( v17 >= 0 )
          {
            v17 = (*(__int64 (__fastcall **)(__int64, struct Windows::Security::Credentials::IWebAccount **))(*(_QWORD *)v20 + 64LL))(
                    v20,
                    a3);
            v6 = v17;
            if ( v17 >= 0 )
            {
LABEL_40:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
              goto LABEL_41;
            }
            v18 = 218LL;
          }
          else
          {
            v18 = 215LL;
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            v18,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
            (const char *)(unsigned int)v17);
          goto LABEL_40;
        }
        v12 = 176LL;
      }
      else
      {
        v12 = 172LL;
      }
    }
    else
    {
      v12 = 171LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
      (const char *)0x8086000CLL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    return 2156265484LL;
  }
  v7 = (unsigned int)v5;
  v8 = 153LL;
LABEL_3:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
    (const char *)v7);
  return v6;
}
