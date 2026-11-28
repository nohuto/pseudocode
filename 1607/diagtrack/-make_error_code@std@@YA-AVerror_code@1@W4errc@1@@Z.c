/*
 * XREFs of ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x180052AE4
 * Callers:
 *     ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x1800FF238 (-lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::make_error_code(__int64 a1, int a2)
{
  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = &std::_Error_objects<int>::_Generic_object;
  return a1;
}
