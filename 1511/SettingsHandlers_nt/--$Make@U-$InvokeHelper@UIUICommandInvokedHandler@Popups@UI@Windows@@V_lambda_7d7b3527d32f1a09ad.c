/*
 * XREFs of ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_@@$00@Details@WRL@Microsoft@@AEAV_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_@@@Z @ 0x1800B926C
 * Callers:
 *     ??$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIUICommandInvokedHandler@Popups@UI@Windows@@@01@V_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_@@@Z @ 0x1800B90B8 (--$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_7d7b3527d32f1a09ad8b26cff7d4fa.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_@@@Z @ 0x1800BB300 (--0-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_7d7b3527d32f1a09ad8b26cf.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CB210 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVSto_ea_1801CB210.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_,1>,_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_ &>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rbx
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v7 = *a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
    v5 = Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_,1>::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_,1>(
           v4,
           &v7);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
