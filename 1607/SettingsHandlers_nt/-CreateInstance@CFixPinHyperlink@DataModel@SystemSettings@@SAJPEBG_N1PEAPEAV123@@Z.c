/*
 * XREFs of ?CreateInstance@CFixPinHyperlink@DataModel@SystemSettings@@SAJPEBG_N1PEAPEAV123@@Z @ 0x180203A5C
 * Callers:
 *     ?GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802070E0 (-GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??$Make@VCFixPinHyperlink@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFixPinHyperlink@DataModel@SystemSettings@@@12@XZ @ 0x1801FBC9C (--$Make@VCFixPinHyperlink@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCFixP.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1801FD878 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_DSREG_JOIN_INFO@@P6AXPEAU1@@Z$1?DsrFreeJoinInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x18021DB60 (-reset@-$unique_storage@U-$resource_policy@PEAU_DSREG_JOIN_INFO@@P6AXPEAU1@@Z$1-DsrFreeJoinInfo@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CFixPinHyperlink::CreateInstance(
        char *a1,
        char a2,
        char a3,
        struct SystemSettings::DataModel::CFixPinHyperlink **a4)
{
  int v8; // ebx
  struct SystemSettings::DataModel::CFixPinHyperlink *v9; // rdi
  int v10; // esi
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  char v14; // si
  int v15; // eax
  int JoinInfo; // eax
  __int64 v17; // rax
  unsigned int v18; // r15d
  void *v19; // r12
  HLOCAL *v20; // r13
  unsigned int v21; // edi
  struct SystemSettings::DataModel::CFixPinHyperlink *v23; // [rsp+30h] [rbp-40h] BYREF
  __int64 v24; // [rsp+38h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v26[2]; // [rsp+48h] [rbp-28h] BYREF
  HLOCAL *v27; // [rsp+58h] [rbp-18h] BYREF
  HLOCAL v28; // [rsp+60h] [rbp-10h]
  char v29; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v31; // [rsp+B8h] [rbp+48h] BYREF

  v26[1] = -2LL;
  v8 = 0;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CFixPinHyperlink>((__int64 *)&v23);
  v9 = v23;
  if ( !v23 )
  {
    v10 = -2147024882;
    v11 = 2147942414LL;
    v12 = 3157LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)v11);
LABEL_40:
    v8 = v10;
    goto LABEL_41;
  }
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v23 + 208,
          a1,
          0xFFFFFFFFFFFFFFFFuLL);
  v10 = v13;
  if ( v13 < 0 )
  {
    v11 = (unsigned int)v13;
    v12 = 3159LL;
    goto LABEL_5;
  }
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( !dword_1804515D0
    || (v14 = 1, (unsigned int)(dword_1804515D0 - 5) <= 1)
    || (unsigned int)qword_1804515E0 > 1 && !a2 )
  {
    v23 = 0LL;
    *a4 = v9;
    v10 = 0;
    goto LABEL_40;
  }
  if ( !a3 )
  {
    *((_DWORD *)v9 + 58) = 1;
    v23 = 0LL;
    *a4 = v9;
LABEL_41:
    v21 = v8;
    goto LABEL_42;
  }
  v31 = 0;
  v15 = NgcNeedProvisionForAccount(&v31);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC7D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v15);
  v24 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (*)(_DSREG_JOIN_INFO *),&void DsrFreeJoinInfo(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,0,std::nullptr_t>>::reset(
    &v24,
    0LL);
  JoinInfo = DsrGetJoinInfo(0LL, &v24);
  if ( JoinInfo < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC80,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)JoinInfo);
  if ( v31 && v24 && *(_QWORD *)(v24 + 32) )
  {
    v26[0] = 0LL;
    hMem = 0LL;
    v17 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
            (__int64)&v27,
            (__int64)&hMem);
    v18 = NgcEnumUserIdKeys(*(_QWORD *)(v24 + 24), *(_QWORD *)(v24 + 32), &PreviousValue, a1, v17 + 8, v26);
    if ( v29 )
    {
      v19 = v28;
      v20 = v27;
      if ( v28 != *v27 )
      {
        if ( *v27 )
          LocalFree(*v27);
        *v20 = v19;
      }
    }
    if ( (int)(v18 + 0x80000000) < 0 || v18 == -2146893782 )
      v14 = 0;
    if ( v14 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC90,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)v18);
    if ( !hMem )
    {
      *((_DWORD *)v9 + 58) = 2;
      v23 = 0LL;
      *a4 = v9;
      if ( hMem )
        LocalFree(hMem);
      if ( v26[0] )
        NgcFreeEnumState();
      goto LABEL_37;
    }
    LocalFree(hMem);
    if ( v26[0] )
      NgcFreeEnumState();
  }
  v23 = 0LL;
  *a4 = v9;
LABEL_37:
  v21 = 0;
  if ( v24 )
    DsrFreeJoinInfo(v24);
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return v21;
}
