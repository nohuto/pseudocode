/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_5770391dc98f558c4c05e706dfbe7c73_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5770391dc98f558c4c05e706dfbe7c73_@@AEBQEBGAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18007D428
 * Callers:
 *     ?TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ @ 0x1800B0118 (-TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_5770391dc98f558c4c05e706dfbe7c73_::operator() @ 0x18007D46C (_lambda_5770391dc98f558c4c05e706dfbe7c73_--operator().c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_5770391dc98f558c4c05e706dfbe7c73_>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
  return lambda_5770391dc98f558c4c05e706dfbe7c73_::operator()(a1, *a2, &v6);
}
