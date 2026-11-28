/*
 * XREFs of ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180133080
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x1801351A0 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x180133114 (--$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettings.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1801331F0 (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITouchpadGestureHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133230 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITouchpadGestureHandler@@VNil@Details@WRL@Micro.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadGestureHandler_CreateInstance(
        struct ITouchpadSettingsManager *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(_QWORD, GUID *, void **); // rax
  int Interface; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct ITouchpadSettingsManager *v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, void **); // [rsp+38h] [rbp+10h] BYREF

  v12 = a1;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(&v13);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureHandler,ITouchpadGestureHandler,ITouchpadSettingsManager * &>(
         &v13,
         &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 284LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)v9);
    goto LABEL_5;
  }
  v6 = **v13;
  if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadGestureHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadGestureHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v13,
                  &GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852,
                  a3);
  else
    Interface = v6(v13, &GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852, a3);
  v5 = Interface;
  if ( Interface < 0 )
  {
    v9 = (unsigned int)Interface;
    v10 = 285LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(&v13);
  return v5;
}
