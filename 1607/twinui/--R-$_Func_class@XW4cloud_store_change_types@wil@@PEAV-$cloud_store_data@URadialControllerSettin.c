/*
 * XREFs of ??R?$_Func_class@XW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@U_Nil@std@@U45@U45@U45@U45@@std@@QEBAXW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@3@@Z @ 0x1803C3B18
 * Callers:
 *     _lambda_7ea9a03264b81b304e80aaeb64eff6fc_::operator() @ 0x1803C36CC (_lambda_7ea9a03264b81b304e80aaeb64eff6fc_--operator().c)
 *     _lambda_98c878b619c44473939e23107379ca25_::operator() @ 0x1803C38D0 (_lambda_98c878b619c44473939e23107379ca25_--operator().c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1801AB950 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<void,enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1,
        int a2,
        __int64 a3)
{
  __int64 v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  v3 = *(_QWORD *)(a1 + 24);
  if ( !v3 )
    std::_Xbad_function_call();
  return (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v3 + 16LL))(v3, &v5, &v6);
}
