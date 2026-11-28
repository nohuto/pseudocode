/*
 * XREFs of ??$Start@AEAIAEAW4SystemKey@Navigation@@AEA_N@OnSystemKeyPressedComplete@ViewManagerInteropTraceLogging@@SA?AV01@AEAIAEAW4SystemKey@Navigation@@AEA_N@Z @ 0x1800429E8
 * Callers:
 *     ?OnSystemKeyPressedComplete@ViewManagerBridge@@UEAAJIW4SystemKey@Navigation@@_N@Z @ 0x1800538D0 (-OnSystemKeyPressedComplete@ViewManagerBridge@@UEAAJIW4SystemKey@Navigation@@_N@Z.c)
 * Callees:
 *     ?StartActivity@OnSystemKeyPressedComplete@ViewManagerInteropTraceLogging@@QEAAXKK_N@Z @ 0x180042B88 (-StartActivity@OnSystemKeyPressedComplete@ViewManagerInteropTraceLogging@@QEAAXKK_N@Z.c)
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180123020 (--0-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

ViewManagerInteropTraceLogging::OnSystemKeyPressedComplete *__fastcall ViewManagerInteropTraceLogging::OnSystemKeyPressedComplete::Start<unsigned int &,enum Navigation::SystemKey &,bool &>(
        ViewManagerInteropTraceLogging::OnSystemKeyPressedComplete *this,
        unsigned int *a2,
        unsigned int *a3,
        bool *a4)
{
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "OnSystemKeyPressedComplete");
  *(_QWORD *)this = &ViewManagerInteropTraceLogging::OnSystemKeyPressedComplete::`vftable';
  ViewManagerInteropTraceLogging::OnSystemKeyPressedComplete::StartActivity(this, *a2, *a3, *a4);
  return this;
}
