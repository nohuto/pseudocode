/*
 * XREFs of ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001857C
 * Callers:
 *     ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x18001ACC8 (--4MonitorFrame@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?GetFrameForNavigate@CAllUpViewHost@@UEAA?AV?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PEAUIMultitaskingViewFrame@@I@Z @ 0x180426740 (-GetFrameForNavigate@CAllUpViewHost@@UEAA-AV-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18013D194 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(&v5);
  }
  return a1;
}
