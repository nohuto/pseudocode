/*
 * XREFs of _lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_::_lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_ @ 0x1801CE5A0
 * Callers:
 *     ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_0ec853c9fd3cffb15cbfc81172f333af_@@$00@Details@WRL@Microsoft@@AEAV_lambda_0ec853c9fd3cffb15cbfc81172f333af_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_0ec853c9fd3cffb15cbfc81172f333af_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_0ec853c9fd3cffb15cbfc81172f333af_@@@Z @ 0x1801CE350 (--$Make@U-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_0ec853c9fd3cffb15c.c)
 *     ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_2ac501d1de4920b1b776b5d943ce80e9_@@$00@Details@WRL@Microsoft@@AEAV_lambda_2ac501d1de4920b1b776b5d943ce80e9_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_2ac501d1de4920b1b776b5d943ce80e9_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_2ac501d1de4920b1b776b5d943ce80e9_@@@Z @ 0x1801CE3E4 (--$Make@U-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_2ac501d1de4920b1b7.c)
 *     ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_4c5a068b465f6f8dc9821fd61789d688_@@$00@Details@WRL@Microsoft@@AEAV_lambda_4c5a068b465f6f8dc9821fd61789d688_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_4c5a068b465f6f8dc9821fd61789d688_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_4c5a068b465f6f8dc9821fd61789d688_@@@Z @ 0x1801CE478 (--$Make@U-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_4c5a068b465f6f8dc9.c)
 *     ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_@@$00@Details@WRL@Microsoft@@AEAV_lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_@@@Z @ 0x1801CE50C (--$Make@U-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_f2cf5a9b8796b1e5c3.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18032BB0C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

_QWORD *__fastcall lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_::_lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rcx

  *a1 = *a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1);
  v4 = a2[1];
  a1[1] = v4;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v4);
  return a1;
}
