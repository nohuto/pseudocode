/*
 * XREFs of ?push_back@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAAXAEBU_rdpListener@RemoteDesktop@SystemSettings@@@Z @ 0x1800370BC
 * Callers:
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1800315FC (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 * Callees:
 *     ?_Reserve@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800364DC (-_Reserve@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@Remote.c)
 */

unsigned __int64 __fastcall std::vector<SystemSettings::RemoteDesktop::_rdpListener>::push_back(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Reserve(a1);
    result = a1[1];
    if ( result )
    {
      *(_OWORD *)result = *(_OWORD *)a2;
      *(_OWORD *)(result + 16) = *(_OWORD *)(a2 + 16);
      *(_OWORD *)(result + 32) = *(_OWORD *)(a2 + 32);
      *(_OWORD *)(result + 48) = *(_OWORD *)(a2 + 48);
      *(_QWORD *)(result + 64) = *(_QWORD *)(a2 + 64);
    }
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)((__int64)(a2 - *a1) * (__int128)0xE38E38E38E38E39LL) >> 64) >> 63;
    v6 = (__int64)(a2 - *a1) / 72;
    if ( v4 == a1[2] )
      result = std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Reserve(a1);
    v7 = a1[1];
    if ( v7 )
    {
      result = *a1;
      *(_OWORD *)v7 = *(_OWORD *)(*a1 + 72 * v6);
      *(_OWORD *)(v7 + 16) = *(_OWORD *)(result + 72 * v6 + 16);
      *(_OWORD *)(v7 + 32) = *(_OWORD *)(result + 72 * v6 + 32);
      *(_OWORD *)(v7 + 48) = *(_OWORD *)(result + 72 * v6 + 48);
      *(_QWORD *)(v7 + 64) = *(_QWORD *)(result + 72 * v6 + 64);
    }
  }
  a1[1] += 72LL;
  return result;
}
