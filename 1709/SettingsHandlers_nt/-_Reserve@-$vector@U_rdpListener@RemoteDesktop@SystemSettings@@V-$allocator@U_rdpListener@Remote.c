/*
 * XREFs of ?_Reserve@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800364DC
 * Callers:
 *     ?push_back@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAAXAEBU_rdpListener@RemoteDesktop@SystemSettings@@@Z @ 0x1800370BC (-push_back@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@Remot.c)
 * Callees:
 *     ?_Xlen@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@IEBAXXZ @ 0x18001CF14 (-_Xlen@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDes.c)
 *     ?_Reallocate@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800363E8 (-_Reallocate@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@Rem.c)
 */

unsigned __int64 __fastcall std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Reserve(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned __int64 result; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx

  v2 = a1[2];
  v3 = a1[1];
  result = (unsigned __int64)((unsigned __int128)((v2 - v3) * (__int128)0xE38E38E38E38E39LL) >> 64) >> 63;
  if ( !((v2 - v3) / 72) )
  {
    v5 = (v3 - *a1) / 72;
    if ( v5 == 0x38E38E38E38E38ELL )
      std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Xlen();
    v6 = v5 + 1;
    v7 = (unsigned __int128)((v2 - *a1) * (__int128)0xE38E38E38E38E39LL) >> 64;
    v8 = 0LL;
    v9 = ((unsigned __int64)v7 >> 63) + (v7 >> 2);
    if ( 0x38E38E38E38E38ELL - (v9 >> 1) >= v9 )
      v8 = v9 + (v9 >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Reallocate(a1, v6);
  }
  return result;
}
