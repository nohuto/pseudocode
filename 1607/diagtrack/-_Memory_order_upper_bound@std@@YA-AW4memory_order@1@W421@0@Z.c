/*
 * XREFs of ?_Memory_order_upper_bound@std@@YA?AW4memory_order@1@W421@0@Z @ 0x18000FA98
 * Callers:
 *     ?compare_exchange_strong@_Atomic_bool@std@@QEAA_NAEA_N_NW4memory_order@2@@Z @ 0x18000FA38 (-compare_exchange_strong@_Atomic_bool@std@@QEAA_NAEA_N_NW4memory_order@2@@Z.c)
 *     ?compare_exchange_strong@_Atomic_ulong@std@@QEAA_NAEAKKW4memory_order@2@@Z @ 0x180043768 (-compare_exchange_strong@_Atomic_ulong@std@@QEAA_NAEAKKW4memory_order@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Memory_order_upper_bound(unsigned int a1, unsigned int a2)
{
  __int64 result; // rax

  result = 5LL;
  if ( a1 <= 5 && a2 <= 5 )
    return `std::_Memory_order_upper_bound'::`2'::_Upper[6 * a1 + a2];
  return result;
}
