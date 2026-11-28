/*
 * XREFs of ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x180052E64
 * Callers:
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x180052F58 (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x1800CF668 (-try_lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::make_error_code(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( !std::_Execute_once(
          (struct std::once_flag *)&`std::_Immortalize<std::_Generic_error_category>'::`2'::_Flag,
          (int (*)(void *, void *, void **))std::_Immortalize_impl<std::_Generic_error_category>,
          &`std::_Immortalize<std::_Generic_error_category>'::`2'::_Storage) )
  {
    _o_terminate();
    __debugbreak();
  }
  *(_QWORD *)(a1 + 8) = &`std::_Immortalize<std::_Generic_error_category>'::`2'::_Storage;
  result = a1;
  *(_DWORD *)a1 = a2;
  return result;
}
