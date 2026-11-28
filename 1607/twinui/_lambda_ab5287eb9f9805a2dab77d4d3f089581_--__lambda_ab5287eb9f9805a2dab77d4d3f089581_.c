/*
 * XREFs of _lambda_ab5287eb9f9805a2dab77d4d3f089581_::__lambda_ab5287eb9f9805a2dab77d4d3f089581_ @ 0x180296D14
 * Callers:
 *     _CClassicWindowManager::EnumerateOwnershipTree_::_1_::dtor$3 @ 0x180297500 (_CClassicWindowManager--EnumerateOwnershipTree_--_1_--dtor$3.c)
 *     _CClassicWindowManager::EnumerateOwnershipTree_::_1_::dtor$4 @ 0x18029750C (_CClassicWindowManager--EnumerateOwnershipTree_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall lambda_ab5287eb9f9805a2dab77d4d3f089581_::__lambda_ab5287eb9f9805a2dab77d4d3f089581_(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease((__int64 **)(a1 + 8));
}
