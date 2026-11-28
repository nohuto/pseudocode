/*
 * XREFs of ?InternalRelease@?$ComPtr@VViewHandledEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1800419BC
 * Callers:
 *     ??$MakeAndInitialize@VViewHandledEventArgs@@V1@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVViewHandledEventArgs@@AEA_N@Z @ 0x18004191C (--$MakeAndInitialize@VViewHandledEventArgs@@V1@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVViewHandle.c)
 *     ?BackRequestComplete@ViewWrapperBase@@UEAAX_N@Z @ 0x18004C820 (-BackRequestComplete@ViewWrapperBase@@UEAAX_N@Z.c)
 *     ??1?$ComPtr@VViewHandledEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x180277934 (--1-$ComPtr@VViewHandledEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180032E80 (-Release@-$RuntimeClass@U-$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ViewHandledEventArgs>::InternalRelease(volatile int **a1)
{
  volatile int *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
             (__int64)v1,
             v1);
  }
  return result;
}
