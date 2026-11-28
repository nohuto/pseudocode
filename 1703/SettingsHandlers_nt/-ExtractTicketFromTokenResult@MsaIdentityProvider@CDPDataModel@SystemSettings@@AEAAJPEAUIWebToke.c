/*
 * XREFs of ?ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1800AA554
 * Callers:
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x1800AB344 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::ExtractTicketFromTokenResult(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *a2,
        HSTRING *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  SystemSettings::CDPDataModel::MsaIdentityProvider *v17; // [rsp+70h] [rbp+28h] BYREF
  int v18; // [rsp+78h] [rbp+30h] BYREF
  int v19; // [rsp+80h] [rbp+38h] BYREF
  __int64 v20; // [rsp+88h] [rbp+40h] BYREF

  v17 = this;
  v15[1] = -2LL;
  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, SystemSettings::CDPDataModel::MsaIdentityProvider **))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v17);
  if ( (v5 & 0x80000000) == 0 )
  {
    if ( (_DWORD)v17 )
    {
      if ( (_DWORD)v17 == 1 )
      {
        v5 = -2147023673;
      }
      else
      {
        if ( (_DWORD)v17 == 3 )
        {
          v20 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          v7 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 64LL))(
                 a2,
                 &v20);
          v5 = v7;
          if ( v7 < 0 )
          {
            v8 = 298LL;
            goto LABEL_15;
          }
          if ( !v20 )
          {
            v5 = -2138701812;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x12B,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)0x8086000CLL);
            goto LABEL_16;
          }
          v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 48LL))(v20, &v18);
          v5 = v7;
          if ( v7 < 0 )
          {
            v8 = 303LL;
            goto LABEL_15;
          }
          v5 = v18;
          if ( v18 > 0 )
            v5 = (unsigned __int16)v18 | 0x80070000;
        }
        else
        {
          if ( (_DWORD)v17 != 5 )
          {
            v5 = -2147024344;
LABEL_31:
            v6 = 328LL;
            goto LABEL_3;
          }
          v20 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          v7 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 64LL))(
                 a2,
                 &v20);
          v5 = v7;
          if ( v7 < 0 )
          {
            v8 = 312LL;
LABEL_15:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)v8,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)(unsigned int)v7);
            goto LABEL_16;
          }
          if ( !v20 )
          {
            v5 = -2147024344;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x139,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)0x80070228LL);
LABEL_16:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            return v5;
          }
          v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 48LL))(v20, &v18);
          v5 = v7;
          if ( v7 < 0 )
          {
            v8 = 317LL;
            goto LABEL_15;
          }
          v5 = v18;
          if ( v18 > 0 )
            v5 = (unsigned __int16)v18 | 0x80070000;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
    }
    if ( (v5 & 0x80000000) != 0 )
      goto LABEL_31;
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v9 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 48LL))(
           a2,
           &v14);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 56LL))(v14, &v19);
      v5 = v9;
      if ( v9 >= 0 )
      {
        if ( v19 == 1 )
        {
          v15[0] = 0LL;
          v11 = v14;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, 0LL, v15);
          v5 = v12;
          if ( v12 >= 0 )
            v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15[0] + 48LL))(v15[0], a3);
          else
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x157,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)(unsigned int)v12);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
        }
        else
        {
          v5 = -2147418113;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x153,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
            (const char *)0x8000FFFFLL);
        }
        goto LABEL_43;
      }
      v10 = 336LL;
    }
    else
    {
      v10 = 332LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v9);
LABEL_43:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    return v5;
  }
  v6 = 280LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
    (const char *)v5);
  return v5;
}
