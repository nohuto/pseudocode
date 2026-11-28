/*
 * XREFs of ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180094184
 * Callers:
 *     ?GetDefaultMsa@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009410C (-GetDefaultMsa@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180054944 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$As@UIWebAccount2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccount2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180092CE8 (--$As@UIWebAccount2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccount@Credentials@Security@Wi.c)
 *     ??$BlockOnCompletionAndGetResults@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@U1234@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@U?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180092DB4 (--$BlockOnCompletionAndGetResults@PEAU-$IVectorView@PEAVWebAccount@Credentials@Security@Windows@.c)
 *     ?IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProvider@Credentials@Security@Windows@@PEA_N@Z @ 0x1800944CC (-IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProv.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::GetSoleSecondaryMsaId(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        unsigned __int16 **a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  int v9; // esi
  __int64 v10; // rbx
  unsigned int v11; // r14d
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r9
  __int64 v26; // [rsp+20h] [rbp-38h]
  __int64 v27; // [rsp+30h] [rbp-28h] BYREF
  __int64 v28; // [rsp+38h] [rbp-20h] BYREF
  __int64 v29[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  HSTRING string; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v32; // [rsp+A8h] [rbp+50h] BYREF
  __int64 v33; // [rsp+B0h] [rbp+58h] BYREF
  struct Windows::Security::Credentials::IWebAccountProvider *v34; // [rsp+B8h] [rbp+60h] BYREF

  v29[1] = -2LL;
  *a2 = 0LL;
  v28 = 0LL;
  v4 = *(_QWORD *)this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 96LL))(v4, &v28);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_36;
  }
  v27 = 0LL;
  v7 = BlockOnCompletionAndGetResults<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *,Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *>>(
         v28,
         &v27,
         8u);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 221LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_35;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 56LL))(v27, &v32);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 225LL;
    goto LABEL_7;
  }
  v9 = 0;
  v10 = 0LL;
  v29[0] = 0LL;
  v11 = 0;
  if ( !v32 )
  {
LABEL_33:
    v6 = -2147023579;
    goto LABEL_34;
  }
  do
  {
    v33 = 0LL;
    v12 = v27;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, v11, &v33);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_26;
    }
    v34 = 0LL;
    v14 = v33;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    v15 = (*(__int64 (__fastcall **)(__int64, struct Windows::Security::Credentials::IWebAccountProvider **))(*(_QWORD *)v14 + 48LL))(
            v14,
            &v34);
    v6 = v15;
    if ( v15 < 0 )
    {
      v17 = (unsigned int)v15;
      v18 = 238LL;
      goto LABEL_31;
    }
    if ( (int)SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider(this, v34, (bool *)&string) < 0
      || !(_BYTE)string )
    {
      goto LABEL_17;
    }
    if ( (unsigned int)++v9 > 1 )
    {
      v6 = -2147023579;
      v17 = 2147943717LL;
      v18 = 246LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      goto LABEL_26;
    }
    v16 = v33;
    v33 = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v10 = v16;
    v29[0] = v16;
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    ++v11;
  }
  while ( v11 < v32 );
  if ( v9 != 1 )
    goto LABEL_33;
  v33 = 0LL;
  v19 = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccount>::As<Windows::Security::Credentials::IWebAccount2>(
          v29,
          &v33);
  v6 = v19;
  if ( v19 >= 0 )
  {
    string = 0LL;
    v20 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 48LL))(v33, &string);
    v6 = v20;
    if ( v20 >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v24 = -1LL;
      do
        ++v24;
      while ( StringRawBuffer[v24] );
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v23, v22, StringRawBuffer, v24, v26, a2);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x104,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v20);
    }
    Windows::Internal::String::~String(&string);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x100,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v19);
  }
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  return v6;
}
