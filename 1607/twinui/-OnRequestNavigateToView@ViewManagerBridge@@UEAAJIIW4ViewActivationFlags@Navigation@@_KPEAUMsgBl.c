/*
 * XREFs of ?OnRequestNavigateToView@ViewManagerBridge@@UEAAJIIW4ViewActivationFlags@Navigation@@_KPEAUMsgBlob@@@Z @ 0x180124120
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?DeserializePropertySet@@YAJPEAUMsgBlob@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800DED4C (-DeserializePropertySet@@YAJPEAUMsgBlob@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z.c)
 *     ?ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180122198 (-ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIProp.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012319C (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180123244 (-Destroy@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18012B08C (--1-$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderTyp_ea_18012B08C.c)
 *     ??$Start@AEAIAEAIAEAW4ViewActivationFlags@Navigation@@@OnRequestNavigateToView@ViewManagerInteropTraceLogging@@SA?AV01@AEAI0AEAW4ViewActivationFlags@Navigation@@@Z @ 0x18012BFD8 (--$Start@AEAIAEAIAEAW4ViewActivationFlags@Navigation@@@OnRequestNavigateToView@ViewManagerIntero.c)
 *     ?reset@?$shared_object@V?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801917D8 (-reset@-$shared_object@V-$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTa_ea_1801917D8.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?OnRequestApplicationViewSwitcherOperation@ViewManagerBridge@@AEAAJIIPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180547728 (-OnRequestApplicationViewSwitcherOperation@ViewManagerBridge@@AEAAJIIPEAUIPropertySet@Collection.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ViewManagerBridge::OnRequestNavigateToView(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        struct MsgBlob *a6)
{
  int v10; // eax
  struct Windows::Foundation::Collections::IPropertySet *v12; // r9
  int v13; // eax
  struct Windows::Foundation::Collections::IPropertySet *v15; // [rsp+38h] [rbp-1A0h] BYREF
  int v16; // [rsp+40h] [rbp-198h]
  unsigned int v17; // [rsp+48h] [rbp-190h]
  __int64 v18; // [rsp+50h] [rbp-188h]
  __int64 v19; // [rsp+58h] [rbp-180h]
  void **v20; // [rsp+60h] [rbp-178h] BYREF
  _BYTE v21[24]; // [rsp+68h] [rbp-170h] BYREF
  int v22; // [rsp+80h] [rbp-158h]
  _BYTE v23[248]; // [rsp+98h] [rbp-140h] BYREF
  _BYTE v24[16]; // [rsp+190h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v19 = -2LL;
  v18 = a1;
  v17 = a3;
  v16 = a4;
  try
  {
    ViewManagerInteropTraceLogging::OnRequestNavigateToView::Start<unsigned int &,unsigned int &,enum Navigation::ViewActivationFlags &>((ViewManagerInteropTraceLogging::OnRequestNavigateToView *)&v20);
    v15 = 0LL;
    if ( a6
      && (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15),
          v10 = DeserializePropertySet(a6, &v15),
          v10 < 0) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x363,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
        (const char *)(unsigned int)v10);
    }
    else if ( (a4 & 0x20) == 0 )
    {
      ViewEventDispatcher::ViewNavigationRequested(*(_QWORD *)(a1 + 40), a2, a3, a4, v15);
      goto LABEL_6;
    }
    v12 = v15;
    if ( !v15 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x36B,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
        (const char *)0x80070057LL);
    v13 = ViewManagerBridge::OnRequestApplicationViewSwitcherOperation((ViewManagerBridge *)(a1 - 32), a2, a3, v12);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x36C,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_14;
    }
LABEL_6:
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v20);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
    v20 = &ViewManagerInteropTraceLogging::OnRequestNavigateToView::`vftable';
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)&v20);
    wil::details::shared_object<wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v24);
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>(v23);
    if ( !v22 )
      return 0LL;
LABEL_14:
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  }
  catch ( wil::ResultException )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(**(_QWORD **)(v18 + 64) + 112LL))(
      *(_QWORD *)(v18 + 64),
      a2,
      0LL,
      0LL,
      1);
  }
  return 0LL;
}
