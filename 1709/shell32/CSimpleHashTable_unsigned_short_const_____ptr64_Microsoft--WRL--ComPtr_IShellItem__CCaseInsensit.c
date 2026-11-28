/*
 * XREFs of CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_54542b62528f39307a06b1e23088101b___ @ 0x180081DD4
 * Callers:
 *     ?TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ @ 0x1800A9AC0 (-TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_54542b62528f39307a06b1e23088101b_::operator() @ 0x180081E14 (_lambda_54542b62528f39307a06b1e23088101b_--operator().c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_54542b62528f39307a06b1e23088101b___(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
  return lambda_54542b62528f39307a06b1e23088101b_::operator()(a1, *a2, &v6);
}
