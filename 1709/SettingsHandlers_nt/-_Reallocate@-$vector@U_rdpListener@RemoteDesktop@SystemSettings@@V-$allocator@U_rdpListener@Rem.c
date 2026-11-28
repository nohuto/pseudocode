/*
 * XREFs of ?_Reallocate@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800363E8
 * Callers:
 *     ?_Reserve@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800364DC (-_Reserve@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@Remote.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU_rdpListener@RemoteDesktop@SystemSettings@@PEAU123@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@U123@@std@@YAPEAU_rdpListener@RemoteDesktop@SystemSettings@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18002F880 (--$_Uninit_move@PEAU_rdpListener@RemoteDesktop@SystemSettings@@PEAU123@V-$allocator@U_rdpListene.c)
 */

__int64 __fastcall std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  void *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 result; // rax
  void *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x38E38E38E38E38ELL || (v4 = operator new(72 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<SystemSettings::RemoteDesktop::_rdpListener *,SystemSettings::RemoteDesktop::_rdpListener *,std::allocator<SystemSettings::RemoteDesktop::_rdpListener>,SystemSettings::RemoteDesktop::_rdpListener>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<std::_Tree_node<int,void *>>>::deallocate(v5, v8);
    throw;
  }
  v6 = (a1[1] - *a1) / 72;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = (__int64)v4 + 72 * a2;
  result = 9 * v6;
  a1[1] = (__int64)v4 + 72 * v6;
  *a1 = (__int64)v4;
  return result;
}
