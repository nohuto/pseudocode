/*
 * XREFs of std::vector_std::pair__GUID_unsigned_long__std::allocator_std::pair__GUID_unsigned_long_____::_Resize__lambda_f5ddea17fac13b662cde7f4925688c24___ @ 0x180069870
 * Callers:
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@PEAVCThrottleMonitor@12@@Z @ 0x180045EC0 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@U_GUID@@K@std@@PEAU12@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18006998C (--$_Uninitialized_move_al_unchecked1@PEAU-$pair@U_GUID@@K@std@@PEAU12@V-$allocator@U-$pair@U_GUI.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_default_fill_n1@PEAU?$pair@U_GUID@@K@std@@_KV?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@_KAEAU?$_Wrap_alloc@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x18007544C (--$_Uninitialized_default_fill_n1@PEAU-$pair@U_GUID@@K@std@@_KV-$allocator@U-$pair@U_GUID@@K@std.c)
 */

unsigned __int64 __fastcall std::vector_std::pair__GUID_unsigned_long__std::allocator_std::pair__GUID_unsigned_long_____::_Resize__lambda_f5ddea17fac13b662cde7f4925688c24___(
        char **a1)
{
  char *v2; // r8
  unsigned __int64 v3; // r14
  signed __int64 v4; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  char *v9; // r15

  v2 = *a1;
  v3 = (a1[1] - *a1) / 20;
  v4 = a1[2] - *a1;
  result = (unsigned __int64)((unsigned __int128)(v4 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  v6 = v4 / 20;
  if ( (unsigned __int64)(v4 / 20) >= 0xA )
  {
    if ( v3 >= 0xA )
    {
      if ( v3 == 10 )
        return result;
      result = (unsigned __int64)(v2 + 200);
    }
    else
    {
      result = std::_Uninitialized_default_fill_n1<std::pair<_GUID,unsigned long> *,unsigned __int64,std::allocator<std::pair<_GUID,unsigned long>>>(
                 a1[1],
                 10 - v3);
    }
    a1[1] = (char *)result;
  }
  else
  {
    v7 = v6 >> 1;
    if ( v6 > 0xCCCCCCCCCCCCCCCLL - (v6 >> 1) )
    {
      v8 = 10LL;
    }
    else
    {
      v8 = v7 + v6;
      if ( v7 + v6 < 0xA )
        v8 = 10LL;
    }
    v9 = (char *)std::_Allocate(v8, 0x14uLL, (bool)v2);
    try
    {
      std::_Uninitialized_default_fill_n1<std::pair<_GUID,unsigned long> *,unsigned __int64,std::allocator<std::pair<_GUID,unsigned long>>>(
        &v9[20 * v3],
        10 - v3);
      std::_Uninitialized_move_al_unchecked1<std::pair<_GUID,unsigned long> *,std::pair<_GUID,unsigned long> *,std::allocator<std::pair<_GUID,unsigned long>>>(
        *a1,
        a1[1],
        v9);
    }
    catch ( ... )
    {
      std::_Deallocate(v9, v8, 0x14uLL);
      throw;
    }
    if ( *a1 )
      std::_Deallocate(*a1, (a1[2] - *a1) / 20, 0x14uLL);
    *a1 = v9;
    a1[1] = v9 + 200;
    result = 5 * v8;
    a1[2] = &v9[20 * v8];
  }
  return result;
}
