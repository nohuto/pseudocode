/*
 * XREFs of _lambda_a72709c8d9e32be38d2b06406d43c41a_::_lambda_a72709c8d9e32be38d2b06406d43c41a_ @ 0x18028B16C
 * Callers:
 *     ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_5981e2d86cb84f9997d9dbb89a89c3db_@@$00@Details@WRL@Microsoft@@AEAV_lambda_5981e2d86cb84f9997d9dbb89a89c3db_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_5981e2d86cb84f9997d9dbb89a89c3db_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_5981e2d86cb84f9997d9dbb89a89c3db_@@@Z @ 0x18028AF1C (--$Make@U-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_5981e2d86cb84f9997.c)
 *     ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_65ec69de21b9252ec7b8a26eccf238d4_@@$00@Details@WRL@Microsoft@@AEAV_lambda_65ec69de21b9252ec7b8a26eccf238d4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_65ec69de21b9252ec7b8a26eccf238d4_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_65ec69de21b9252ec7b8a26eccf238d4_@@@Z @ 0x18028AFB0 (--$Make@U-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_65ec69de21b9252ec7.c)
 *     ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_825d5352ac8aed6f999ba83f0574f943_@@$00@Details@WRL@Microsoft@@AEAV_lambda_825d5352ac8aed6f999ba83f0574f943_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_825d5352ac8aed6f999ba83f0574f943_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_825d5352ac8aed6f999ba83f0574f943_@@@Z @ 0x18028B044 (--$Make@U-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_825d5352ac8aed6f99.c)
 *     ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_a72709c8d9e32be38d2b06406d43c41a_@@$00@Details@WRL@Microsoft@@AEAV_lambda_a72709c8d9e32be38d2b06406d43c41a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_a72709c8d9e32be38d2b06406d43c41a_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_a72709c8d9e32be38d2b06406d43c41a_@@@Z @ 0x18028B0D8 (--$Make@U-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_a72709c8d9e32be38d.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804257FC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

__int64 *__fastcall lambda_a72709c8d9e32be38d2b06406d43c41a_::_lambda_a72709c8d9e32be38d2b06406d43c41a_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rcx

  *a1 = *a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1);
  v4 = a2[1];
  a1[1] = v4;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v4);
  return a1;
}
