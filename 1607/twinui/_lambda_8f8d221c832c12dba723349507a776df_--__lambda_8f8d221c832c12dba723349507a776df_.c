/*
 * XREFs of _lambda_8f8d221c832c12dba723349507a776df_::__lambda_8f8d221c832c12dba723349507a776df_ @ 0x180276B1C
 * Callers:
 *     __anonymous_namespace_::UpdateTitleBarRegistry_::_1_::dtor$1 @ 0x1801FCB65 (__anonymous_namespace_--UpdateTitleBarRegistry_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall lambda_8f8d221c832c12dba723349507a776df_::__lambda_8f8d221c832c12dba723349507a776df_(__int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      return (__int64 *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v2);
    else
      return (__int64 *)v3();
  }
  return result;
}
