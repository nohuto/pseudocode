/*
 * XREFs of ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z @ 0x180065240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellReminderManager@@U?$InterfaceList@UIShellServiceObject@@U?$InterfaceList@UIQueryContinue@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180064F80 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellReminderManager@@U-$InterfaceList@UIShellService.c)
 *     ??$QueueTask@V_lambda_d4d6cdccd630cded72fa1a9a84df6e44_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_d4d6cdccd630cded72fa1a9a84df6e44_@@@Z @ 0x18037E810 (--$QueueTask@V_lambda_d4d6cdccd630cded72fa1a9a84df6e44_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_d4d6cdccd630cded72fa1a9a84df6e44_::_lambda_d4d6cdccd630cded72fa1a9a84df6e44_ @ 0x18037E9D8 (_lambda_d4d6cdccd630cded72fa1a9a84df6e44_--_lambda_d4d6cdccd630cded72fa1a9a84df6e44_.c)
 *     _lambda_d4d6cdccd630cded72fa1a9a84df6e44_::__lambda_d4d6cdccd630cded72fa1a9a84df6e44_ @ 0x18037EC1C (_lambda_d4d6cdccd630cded72fa1a9a84df6e44_--__lambda_d4d6cdccd630cded72fa1a9a84df6e44_.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIExtractImage@@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18037F804 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIExtractImage@@U-$InterfaceList@UIThumbnailProv.c)
 */

__int64 __fastcall CPostBootReminder::Start(CPostBootReminder *this, __int64 a2, void **a3, unsigned int *a4)
{
  char *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // edi
  volatile int *v8; // rdx
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v12; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0;
  v4 = (char *)this - 8;
  v12 = (char *)this - 8;
  if ( this != (CPostBootReminder *)8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::InterfaceList<IThumbnailProvider,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
      (char *)this - 8,
      a2,
      a3);
  v5 = lambda_d4d6cdccd630cded72fa1a9a84df6e44_::_lambda_d4d6cdccd630cded72fa1a9a84df6e44_(v10, &v12, v4);
  v7 = Windows::Internal::ComTaskPool::QueueTask<_lambda_d4d6cdccd630cded72fa1a9a84df6e44_>(v6, v5);
  lambda_d4d6cdccd630cded72fa1a9a84df6e44_::__lambda_d4d6cdccd630cded72fa1a9a84df6e44_(v10);
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v7);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellReminderManager,Microsoft::WRL::Details::InterfaceList<IShellServiceObject,Microsoft::WRL::Details::InterfaceList<IQueryContinue,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v4,
      v8);
  return (unsigned int)v7;
}
