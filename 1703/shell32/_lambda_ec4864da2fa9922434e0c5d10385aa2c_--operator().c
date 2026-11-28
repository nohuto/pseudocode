/*
 * XREFs of _lambda_ec4864da2fa9922434e0c5d10385aa2c_::operator() @ 0x1800AB4D0
 * Callers:
 *     _lambda_ec4864da2fa9922434e0c5d10385aa2c_::_lambda_invoker_cdecl_ @ 0x1800AA5D0 (_lambda_ec4864da2fa9922434e0c5d10385aa2c_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??0?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AABE0 (--0-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800AACFC (-Stop@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800AADA8 (-Destroy@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800AAE24 (--1-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?StartActivity@Initialization@BannerTelemetry@@QEAAXXZ @ 0x1800AB3F8 (-StartActivity@Initialization@BannerTelemetry@@QEAAXXZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800AB5A8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@AEBJ@Z @ 0x1804D24F4 (--$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4Loa.c)
 */

__int64 __fastcall lambda_ec4864da2fa9922434e0c5d10385aa2c_::operator()(__int64 a1, __int64 a2)
{
  void *v3; // rdx
  wil::details *v4; // rcx
  int v6; // [rsp+20h] [rbp-168h] BYREF
  int v7[3]; // [rsp+24h] [rbp-164h] BYREF
  _QWORD v8[40]; // [rsp+30h] [rbp-158h] BYREF

  if ( CoInitializeEx(0LL, 2u) < 0 )
    return 0xFFFFFFFFLL;
  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"Initialization");
  v8[0] = &BannerTelemetry::Initialization::`vftable';
  BannerTelemetry::Initialization::StartActivity((BannerTelemetry::Initialization *)v8);
  v7[0] = (**(__int64 (__fastcall ***)(__int64))a2)(a2);
  if ( v7[0] < 0 )
  {
    v6 = 0;
    BannerTelemetry::LoadSchemaFailed<enum BannerTelemetry::LoadSchemaFailureType,long const &>(&v6, v7);
  }
  v4 = *(wil::details **)(a2 + 56);
  *(_BYTE *)(a2 + 81) = 0;
  wil::details::SetEvent(v4, v3);
  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((BannerTelemetry::DataModelLoad *)v8);
  CoUninitialize();
  v8[0] = &BannerTelemetry::Initialization::`vftable';
  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((BannerTelemetry::DataModelLoad *)v8);
  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v8);
  return 0LL;
}
