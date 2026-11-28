/*
 * XREFs of ??$RuntimeClassInitialize@IV_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@@Z @ 0x180356934
 * Callers:
 *     ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEAIAEAIV_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAI1$$QEAV_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@@Z @ 0x1803567BC (--$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEAIAEAIV_lambda_c79e6e0b4a227b8bae.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E220 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Make@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@$01@Details@WRL@Microsoft@@AEAV_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@@Z @ 0x180356654 (--$Make@U-$InvokeHelper@UIPopupCommandHandler@@V_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@$01@D.c)
 *     ??4?$ComPtr@UIPopupCommandHandler@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180356B58 (--4-$ComPtr@UIPopupCommandHandler@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z @ 0x180357AEC (-RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z.c)
 */

int __fastcall CLambdaCommandHandler::RuntimeClassInitialize<unsigned int,_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_>(
        CBaseCommandHandler *this,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4)
{
  __int64 *v7; // rax
  volatile int *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  void *v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14[4]; // [rsp+28h] [rbp-20h] BYREF

  v14[0] = *a4;
  v7 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_,2>,_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_ &>(
         &v13,
         v14);
  v9 = *v7;
  *v7 = 0LL;
  v14[0] = v9;
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v10,
      v8);
  }
  Microsoft::WRL::ComPtr<IPopupCommandHandler>::operator=((char *)this + 48, v14);
  if ( v14[0] )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
  if ( *((_QWORD *)this + 6) )
    return CBaseCommandHandler::RuntimeClassInitialize(this, v11, a2, a3);
  else
    return -2147024882;
}
