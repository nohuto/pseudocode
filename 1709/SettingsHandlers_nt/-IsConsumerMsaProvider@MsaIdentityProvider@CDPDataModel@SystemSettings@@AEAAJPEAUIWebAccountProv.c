/*
 * XREFs of ?IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProvider@Credentials@Security@Windows@@PEA_N@Z @ 0x180097740
 * Callers:
 *     ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180097048 (-GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800973C0 (-GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        struct Windows::Security::Credentials::IWebAccountProvider *a2,
        bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  PCWSTR StringRawBuffer; // rax
  int v11; // r9d
  const WCHAR *v12; // r14
  const WCHAR *v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  const WCHAR *v16; // rcx
  bool v17; // di
  PCWSTR v18; // rax
  int v19; // r9d
  const WCHAR *v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v25; // [rsp+88h] [rbp+48h] BYREF
  HSTRING v26; // [rsp+90h] [rbp+50h] BYREF
  HSTRING string; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0;
  string = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Security::Credentials::IWebAccountProvider *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v8 = (**(__int64 (__fastcall ***)(struct Windows::Security::Credentials::IWebAccountProvider *, GUID *, __int64 *))a2)(
           a2,
           &GUID_4a01eb05_4e42_41d4_b518_e008a5163614,
           &v25);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v26 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v25 + 56LL))(v25, &v26);
      v7 = v9;
      if ( v9 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v11 = -(StringRawBuffer != 0LL);
        v12 = &PreviousValue;
        v13 = &PreviousValue;
        if ( StringRawBuffer )
          v13 = StringRawBuffer;
        v14 = *((_QWORD *)this + 6);
        if ( v14 == -1 )
        {
          v15 = *((_QWORD *)this + 5);
          if ( v15 )
          {
            do
              ++v14;
            while ( *(_WORD *)(v15 + 2 * v14) );
          }
          else
          {
            LODWORD(v14) = 0;
          }
        }
        v16 = &PreviousValue;
        if ( *((_QWORD *)this + 5) )
          v16 = (const WCHAR *)*((_QWORD *)this + 5);
        v17 = 1;
        if ( CompareStringOrdinal(v16, v14, v13, v11, 1) != 2 )
          goto LABEL_27;
        v18 = WindowsGetStringRawBuffer(v26, 0LL);
        v19 = -(v18 != 0LL);
        v20 = &PreviousValue;
        if ( v18 )
          v20 = v18;
        v21 = *((_QWORD *)this + 9);
        if ( v21 == -1 )
        {
          v22 = *((_QWORD *)this + 8);
          if ( v22 )
          {
            do
              ++v21;
            while ( *(_WORD *)(v22 + 2 * v21) );
          }
          else
          {
            LODWORD(v21) = 0;
          }
        }
        if ( *((_QWORD *)this + 8) )
          v12 = (const WCHAR *)*((_QWORD *)this + 8);
        if ( CompareStringOrdinal(v12, v21, v20, v19, 1) != 2 )
LABEL_27:
          v17 = 0;
        *a3 = v17;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x16B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v9);
      }
      if ( v26 )
        WindowsDeleteString(v26);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x167,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x163,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( string )
    WindowsDeleteString(string);
  return v7;
}
