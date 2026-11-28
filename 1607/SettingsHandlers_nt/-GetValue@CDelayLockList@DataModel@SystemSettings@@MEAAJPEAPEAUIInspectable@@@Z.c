/*
 * XREFs of ?GetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18021F3F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??$Start@$$V@DelayLockListGetValue@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E450 (--$Start@$$V@DelayLockListGetValue@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1DelayLockListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x18021E9D8 (--1DelayLockListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::GetValue(
        SystemSettings::DataModel::CDelayLockList *this,
        struct IInspectable **a2)
{
  __int64 *v4; // rbx
  int String; // eax
  unsigned int v6; // ebx
  __int64 v8[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  SignInOptionsPageTelemetry::DelayLockListGetValue::Start<>((SignInOptionsPageTelemetry::DelayLockListGetValue *)v8);
  *a2 = 0LL;
  if ( *((_BYTE *)this + 344) )
  {
    v4 = (__int64 *)((char *)this + 8 * *((_QWORD *)this + 41));
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v4 + 35);
    *a2 = (struct IInspectable *)v4[35];
LABEL_5:
    wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v8, 0);
    v6 = 0;
    goto LABEL_6;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a2);
  v6 = String;
  if ( String >= 0 )
    goto LABEL_5;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x22E,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\machinelock.cpp",
    (const char *)(unsigned int)String);
LABEL_6:
  SignInOptionsPageTelemetry::DelayLockListGetValue::~DelayLockListGetValue((SignInOptionsPageTelemetry::DelayLockListGetValue *)v8);
  return v6;
}
