/*
 * XREFs of ?compare_exchange_strong@_Atomic_bool@std@@QEAA_NAEA_N_NW4memory_order@2@@Z @ 0x18000FA38
 * Callers:
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000F4C8 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 *     ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ @ 0x1800485DC (-Get@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ.c)
 * Callees:
 *     ?_Memory_order_upper_bound@std@@YA?AW4memory_order@1@W421@0@Z @ 0x18000FA98 (-_Memory_order_upper_bound@std@@YA-AW4memory_order@1@W421@0@Z.c)
 */

char __fastcall std::_Atomic_bool::compare_exchange_strong(__int64 a1, __int64 a2)
{
  int v2; // eax
  signed __int8 *v3; // r8
  volatile signed __int8 *v4; // r9
  char v5; // cl
  signed __int8 v6; // al
  signed __int8 v7; // tt
  int v8; // eax

  v2 = std::_Memory_order_upper_bound(5LL, 5LL, a2, a1);
  if ( v2 )
  {
    if ( v2 <= 0 )
      return 0;
    if ( v2 > 2 )
    {
      v5 = 1;
      if ( v2 == 3 || (unsigned int)(v2 - 4) <= 1 )
        goto LABEL_6;
      return 0;
    }
  }
  v5 = 1;
LABEL_6:
  v7 = *v3;
  v6 = _InterlockedCompareExchange8(v4, 0, *v3);
  if ( v7 == v6 )
  {
    v8 = 1;
  }
  else
  {
    *v3 = v6;
    v8 = 0;
  }
  if ( !v8 )
    return 0;
  return v5;
}
