/*
 * XREFs of ??$_Uninit_move@PEAU_rdpListener@RemoteDesktop@SystemSettings@@PEAU123@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@U123@@std@@YAPEAU_rdpListener@RemoteDesktop@SystemSettings@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18002F880
 * Callers:
 *     ?_Reallocate@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800363E8 (-_Reallocate@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@Rem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<SystemSettings::RemoteDesktop::_rdpListener *,SystemSettings::RemoteDesktop::_rdpListener *,std::allocator<SystemSettings::RemoteDesktop::_rdpListener>,SystemSettings::RemoteDesktop::_rdpListener>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *(_OWORD *)a3 = *(_OWORD *)a1;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 16);
        *(_OWORD *)(a3 + 32) = *(_OWORD *)(a1 + 32);
        *(_OWORD *)(a3 + 48) = *(_OWORD *)(a1 + 48);
        *(_QWORD *)(a3 + 64) = *(_QWORD *)(a1 + 64);
      }
      a3 += 72LL;
      a1 += 72LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
