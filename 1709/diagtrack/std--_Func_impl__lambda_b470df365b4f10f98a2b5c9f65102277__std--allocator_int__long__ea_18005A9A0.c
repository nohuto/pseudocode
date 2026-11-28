/*
 * XREFs of std::_Func_impl__lambda_b470df365b4f10f98a2b5c9f65102277__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18005A9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearNormalEvents@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800389B0 (-ClearNormalEvents@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801407A4 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Func_impl__lambda_b470df365b4f10f98a2b5c9f65102277__std::allocator_int__long_Microsoft::Diagnostics::Tenant_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  struct _Mtx_internal_imp_t *v3; // rbx
  int v4; // eax
  int v5; // eax

  v3 = (struct _Mtx_internal_imp_t *)(a2 + 8);
  v4 = _Mtx_lock((_Mtx_t)(a2 + 8));
  if ( v4 )
    std::_Throw_C_error(v4);
  if ( Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)a2) )
    Microsoft::Diagnostics::RingBufferEventStore::ClearNormalEvents(*(Microsoft::Diagnostics::RingBufferEventStore **)(a2 + 104));
  v5 = _Mtx_unlock(v3);
  if ( v5 )
    std::_Throw_C_error(v5);
  return 0LL;
}
