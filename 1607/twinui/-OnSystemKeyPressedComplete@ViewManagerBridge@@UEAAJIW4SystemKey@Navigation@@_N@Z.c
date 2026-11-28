/*
 * XREFs of ?OnSystemKeyPressedComplete@ViewManagerBridge@@UEAAJIW4SystemKey@Navigation@@_N@Z @ 0x1800538D0
 * Callers:
 *     <none>
 * Callees:
 *     ?BackRequestComplete@ViewEventDispatcher@@QEAAXI_N@Z @ 0x18001C520 (-BackRequestComplete@ViewEventDispatcher@@QEAAXI_N@Z.c)
 *     ??$Start@AEAIAEAW4SystemKey@Navigation@@AEA_N@OnSystemKeyPressedComplete@ViewManagerInteropTraceLogging@@SA?AV01@AEAIAEAW4SystemKey@Navigation@@AEA_N@Z @ 0x1800429E8 (--$Start@AEAIAEAW4SystemKey@Navigation@@AEA_N@OnSystemKeyPressedComplete@ViewManagerInteropTrace.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012319C (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180123244 (-Destroy@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801232AC (--1-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewManagerBridge::OnSystemKeyPressedComplete(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  char v9; // [rsp+20h] [rbp-198h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-190h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-188h] BYREF
  __int64 v12; // [rsp+38h] [rbp-180h]
  _QWORD v13[40]; // [rsp+40h] [rbp-178h] BYREF

  v12 = -2LL;
  v11 = a2;
  v10 = a3;
  v9 = a4;
  ViewManagerInteropTraceLogging::OnSystemKeyPressedComplete::Start<unsigned int &,enum Navigation::SystemKey &,bool &>(
    (ViewManagerInteropTraceLogging::OnSystemKeyPressedComplete *)v13,
    &v11,
    &v10,
    (bool *)&v9);
  if ( a3 == 1 )
    ViewEventDispatcher::BackRequestComplete(*(ViewEventDispatcher **)(a1 + 40), a2, a4);
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v13);
  v13[0] = &ViewManagerInteropTraceLogging::OnSystemKeyPressedComplete::`vftable';
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v13);
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(v13);
  return 0LL;
}
