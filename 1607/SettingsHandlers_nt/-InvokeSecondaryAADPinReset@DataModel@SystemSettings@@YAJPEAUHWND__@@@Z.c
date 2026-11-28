/*
 * XREFs of ?InvokeSecondaryAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020BF78
 * Callers:
 *     ?InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020B86C (-InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18020BBBC (-InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020BEA8 (-InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@$$V@InvokeSecondaryAADPinReset@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCF64 (--$Start@$$V@InvokeSecondaryAADPinReset@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1801FD878 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ??1InvokeSecondaryAADPinReset@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200E54 (--1InvokeSecondaryAADPinReset@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18020BB5C (-InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_DSREG_JOIN_INFO@@P6AXPEAU1@@Z$1?DsrFreeJoinInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x18021DB60 (-reset@-$unique_storage@U-$resource_policy@PEAU_DSREG_JOIN_INFO@@P6AXPEAU1@@Z$1-DsrFreeJoinInfo@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::InvokeSecondaryAADPinReset(HWND this, HWND a2)
{
  __int64 v3; // rax
  int JoinInfo; // ebx
  const unsigned __int16 *v5; // r8
  char v6; // r9
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  _DWORD *v11; // [rsp+20h] [rbp-188h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-180h] BYREF
  char v13; // [rsp+38h] [rbp-170h]
  __int64 v14; // [rsp+40h] [rbp-168h]
  _BYTE v15[320]; // [rsp+50h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v14 = -2LL;
  SignInOptionsPageTelemetry::InvokeSecondaryAADPinReset::Start<>((SignInOptionsPageTelemetry::InvokeSecondaryAADPinReset *)v15);
  v11 = 0LL;
  v3 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
         (__int64)v12,
         (__int64)&v11);
  JoinInfo = DsrGetJoinInfo(0LL, v3 + 8);
  if ( v13 )
    wil::details::unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (*)(_DSREG_JOIN_INFO *),&void DsrFreeJoinInfo(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,0,std::nullptr_t>>::reset(
      v12[0],
      v12[1]);
  if ( JoinInfo < 0 )
  {
    v7 = (unsigned int)JoinInfo;
    v8 = 361LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)v7);
    goto LABEL_11;
  }
  if ( v11 )
  {
    if ( *v11 == 2 )
    {
      v9 = SystemSettings::DataModel::InvokeCXH(this, (const unsigned __int16 *)&stru_1803B8BD0, v5, v6);
      JoinInfo = v9;
      if ( v9 < 0 )
      {
        v7 = (unsigned int)v9;
        v8 = 364LL;
        goto LABEL_9;
      }
    }
  }
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v15, 0LL);
  JoinInfo = 0;
LABEL_11:
  if ( v11 )
    DsrFreeJoinInfo(v11);
  SignInOptionsPageTelemetry::InvokeSecondaryAADPinReset::~InvokeSecondaryAADPinReset((SignInOptionsPageTelemetry::InvokeSecondaryAADPinReset *)v15);
  return (unsigned int)JoinInfo;
}
