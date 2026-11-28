/*
 * XREFs of ??$RuntimeClassInitialize@IV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Z @ 0x1802EB4B0
 * Callers:
 *     ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEAIAEAIV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAI1$$QEAV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Z @ 0x1802EB2F0 (--$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEAIAEAIV_lambda_cdcab533d7fe90c054.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18015A7E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ??$Make@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_cdcab533d7fe90c054382b464fa5531f_@@$01@Details@WRL@Microsoft@@AEAV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_cdcab533d7fe90c054382b464fa5531f_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Z @ 0x1802EB1D0 (--$Make@U-$InvokeHelper@UIPopupCommandHandler@@V_lambda_cdcab533d7fe90c054382b464fa5531f_@@$01@D.c)
 *     ?RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z @ 0x18057A694 (-RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1805C5B48 (--4-$ComPtr@V-$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Mi.c)
 */

__int64 __fastcall CLambdaCommandHandler::RuntimeClassInitialize<unsigned int,_lambda_cdcab533d7fe90c054382b464fa5531f_>(
        CBaseCommandHandler *this,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4)
{
  volatile signed __int32 **v7; // rax
  __int64 v8; // rcx
  volatile signed __int32 *v9; // rcx
  void *v10; // rdx
  volatile signed __int32 *v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13[6]; // [rsp+28h] [rbp-30h] BYREF

  v13[0] = *a4;
  v7 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_cdcab533d7fe90c054382b464fa5531f_,2>,_lambda_cdcab533d7fe90c054382b464fa5531f_ &>(
         &v12,
         v13);
  v8 = (__int64)*v7;
  *v7 = 0LL;
  v13[0] = v8;
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
  }
  Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::DisplacementEvaluation>>::operator=(
    (char *)this + 48,
    v13);
  if ( v13[0] )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13[0] + 16LL))(v13[0]);
  if ( *((_QWORD *)this + 6) )
    return CBaseCommandHandler::RuntimeClassInitialize(this, v10, a2, a3);
  else
    return 2147942414LL;
}
