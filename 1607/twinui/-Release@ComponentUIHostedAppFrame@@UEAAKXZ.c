/*
 * XREFs of ?Release@ComponentUIHostedAppFrame@@UEAAKXZ @ 0x180481DA0
 * Callers:
 *     ?Release@ComponentUIHostedAppFrame@@W7EAAKXZ @ 0x1801E8920 (-Release@ComponentUIHostedAppFrame@@W7EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WBA@EAAKXZ @ 0x1801E8930 (-Release@ComponentUIHostedAppFrame@@WBA@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WBI@EAAKXZ @ 0x1801E8940 (-Release@ComponentUIHostedAppFrame@@WBI@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WCA@EAAKXZ @ 0x1801E8950 (-Release@ComponentUIHostedAppFrame@@WCA@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WCI@EAAKXZ @ 0x1801E8960 (-Release@ComponentUIHostedAppFrame@@WCI@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WDI@EAAKXZ @ 0x1801E8970 (-Release@ComponentUIHostedAppFrame@@WDI@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WEA@EAAKXZ @ 0x1801E8980 (-Release@ComponentUIHostedAppFrame@@WEA@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WEI@EAAKXZ @ 0x1801E8990 (-Release@ComponentUIHostedAppFrame@@WEI@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WFA@EAAKXZ @ 0x1801E89A0 (-Release@ComponentUIHostedAppFrame@@WFA@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WGI@EAAKXZ @ 0x1801E89B0 (-Release@ComponentUIHostedAppFrame@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ComponentUIHostedAppFrame::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IComponentUIHostedAppFrame,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationTaskCompletion,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
