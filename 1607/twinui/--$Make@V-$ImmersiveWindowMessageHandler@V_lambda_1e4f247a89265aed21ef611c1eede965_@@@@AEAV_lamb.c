/*
 * XREFs of ??$Make@V?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@AEAV_lambda_1e4f247a89265aed21ef611c1eede965_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@@12@AEAV_lambda_1e4f247a89265aed21ef611c1eede965_@@@Z @ 0x180106A40
 * Callers:
 *     ??$MakeImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@YA?AV?$ComPtr@V?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@@WRL@Microsoft@@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@Z @ 0x180106A0C (--$MakeImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@YA-AV-$ComPtr.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@QEAA@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@Z @ 0x180108E80 (--0-$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@QEAA@V_lambda_1.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<ImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>,_lambda_1e4f247a89265aed21ef611c1eede965_ &>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rbx
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v8[0] = *a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v8);
    v8[1] = a2[1];
    v6 = ImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>::ImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>(
           v4,
           v8);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v5);
    *a1 = v6;
  }
  return a1;
}
