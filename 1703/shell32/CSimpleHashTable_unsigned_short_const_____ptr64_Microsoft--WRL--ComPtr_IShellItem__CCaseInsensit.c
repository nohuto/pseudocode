/*
 * XREFs of CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_958bc049d16a49a41ff78b57cd9ed5d4___ @ 0x180096DB8
 * Callers:
 *     ?TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ @ 0x18005251C (-TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_958bc049d16a49a41ff78b57cd9ed5d4_::operator() @ 0x180096DF8 (_lambda_958bc049d16a49a41ff78b57cd9ed5d4_--operator().c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_958bc049d16a49a41ff78b57cd9ed5d4___(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
  return lambda_958bc049d16a49a41ff78b57cd9ed5d4_::operator()(a1, *a2, &v6);
}
