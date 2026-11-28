/*
 * XREFs of ?ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x180093B6C
 * Callers:
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x180094804 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::ExtractTicketFromTokenResult(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *a2,
        HSTRING *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v20; // [rsp+20h] [rbp-28h] BYREF
  __int64 v21[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  SystemSettings::CDPDataModel::MsaIdentityProvider *v23; // [rsp+70h] [rbp+28h] BYREF
  int v24; // [rsp+78h] [rbp+30h] BYREF
  int v25; // [rsp+80h] [rbp+38h] BYREF
  __int64 v26; // [rsp+88h] [rbp+40h] BYREF

  v23 = this;
  v21[1] = -2LL;
  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, SystemSettings::CDPDataModel::MsaIdentityProvider **))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v23);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( !(_DWORD)v23 )
      goto LABEL_31;
    if ( (_DWORD)v23 == 1 )
    {
      v6 = -2147023673;
LABEL_31:
      if ( (v6 & 0x80000000) != 0 )
        goto LABEL_32;
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v13 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 48LL))(
              a2,
              &v20);
      v6 = v13;
      if ( v13 >= 0 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 56LL))(v20, &v25);
        v6 = v16;
        if ( v16 >= 0 )
        {
          if ( v25 == 1 )
          {
            v21[0] = 0LL;
            v17 = v20;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
            v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v17 + 48LL))(v17, 0LL, v21);
            v6 = v18;
            if ( v18 >= 0 )
              v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21[0] + 48LL))(v21[0], a3);
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x157,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)(unsigned int)v18);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
            goto LABEL_44;
          }
          v6 = -2147418113;
          v14 = 2147549183LL;
          v15 = 339LL;
        }
        else
        {
          v14 = (unsigned int)v16;
          v15 = 336LL;
        }
      }
      else
      {
        v14 = (unsigned int)v13;
        v15 = 332LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)v14);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      return v6;
    }
    if ( (_DWORD)v23 != 3 )
    {
      if ( (_DWORD)v23 != 5 )
      {
        v6 = -2147024344;
LABEL_32:
        v7 = v6;
        v8 = 328LL;
        goto LABEL_3;
      }
      v26 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      v9 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 64LL))(
             a2,
             &v26);
      v6 = v9;
      if ( v9 < 0 )
      {
        v10 = 312LL;
LABEL_15:
        v11 = (unsigned int)v9;
        goto LABEL_16;
      }
      if ( !v26 )
      {
        v6 = -2147024344;
        v11 = 2147942952LL;
        v10 = 313LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        return v6;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 48LL))(v26, &v24);
      v6 = v9;
      if ( v9 < 0 )
      {
        v10 = 317LL;
        goto LABEL_15;
      }
      v6 = v24;
      if ( v24 > 0 )
        v6 = (unsigned __int16)v24 | 0x80070000;
      goto LABEL_29;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v12 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 64LL))(
            a2,
            &v26);
    v6 = v12;
    if ( v12 >= 0 )
    {
      if ( !v26 )
      {
        v6 = -2138701812;
        v11 = 2156265484LL;
        v10 = 299LL;
        goto LABEL_16;
      }
      v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 48LL))(v26, &v24);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v6 = v24;
        if ( v24 > 0 )
          v6 = (unsigned __int16)v24 | 0x80070000;
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        goto LABEL_31;
      }
      v10 = 303LL;
    }
    else
    {
      v10 = 298LL;
    }
    v11 = (unsigned int)v12;
    goto LABEL_16;
  }
  v7 = (unsigned int)v5;
  v8 = 280LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
    (const char *)v7);
  return v6;
}
