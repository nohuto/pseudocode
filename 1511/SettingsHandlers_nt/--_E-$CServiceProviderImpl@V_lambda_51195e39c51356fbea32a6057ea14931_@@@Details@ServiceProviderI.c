/*
 * XREFs of ??_E?$CServiceProviderImpl@V_lambda_51195e39c51356fbea32a6057ea14931_@@@Details@ServiceProviderImpl@@UEAAPEAXI@Z @ 0x180212B80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180009990 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall ServiceProviderImpl::Details::CServiceProviderImpl<_lambda_51195e39c51356fbea32a6057ea14931_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
