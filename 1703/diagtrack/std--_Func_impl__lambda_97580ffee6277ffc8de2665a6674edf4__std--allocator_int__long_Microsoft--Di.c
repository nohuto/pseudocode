/*
 * XREFs of std::_Func_impl__lambda_97580ffee6277ffc8de2665a6674edf4__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005F180
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800203C8 (-FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954 (-IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Func_impl__lambda_97580ffee6277ffc8de2665a6674edf4__std::allocator_int__long_Microsoft::Diagnostics::CTenant_____ptr64_::_Do_call(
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
  if ( Microsoft::Diagnostics::CTenant::IsEnabled((Microsoft::Diagnostics::CTenant *)a2) )
    Microsoft::Diagnostics::CRingBufferEventStore::FlushToFile(*(Microsoft::Diagnostics::CRingBufferEventStore **)(a2 + 104));
  v5 = _Mtx_unlock(v3);
  if ( v5 )
    std::_Throw_C_error(v5);
  return 0LL;
}
