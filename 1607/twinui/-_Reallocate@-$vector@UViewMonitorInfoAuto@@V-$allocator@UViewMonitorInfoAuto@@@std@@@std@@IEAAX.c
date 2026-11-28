/*
 * XREFs of ?_Reallocate@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAX_K@Z @ 0x180422AA0
 * Callers:
 *     ?_Reserve@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAX_K@Z @ 0x180422BA8 (-_Reserve@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAX_K@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUViewMonitorInfoAuto@@PEAU1@V?$allocator@UViewMonitorInfoAuto@@@std@@U1@@std@@YAPEAUViewMonitorInfoAuto@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UViewMonitorInfoAuto@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18041EEB4 (--$_Uninit_move@PEAUViewMonitorInfoAuto@@PEAU1@V-$allocator@UViewMonitorInfoAuto@@@std@@U1@@std@.c)
 *     ?_Destroy@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAXPEAUViewMonitorInfoAuto@@0@Z @ 0x180421B10 (-_Destroy@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAXPEA.c)
 */

__int64 __fastcall std::vector<ViewMonitorInfoAuto>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  ViewMonitorInfoAuto *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 result; // rax
  ViewMonitorInfoAuto *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v4 = (ViewMonitorInfoAuto *)operator new(24 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<ViewMonitorInfoAuto *,ViewMonitorInfoAuto *,std::allocator<ViewMonitorInfoAuto>,ViewMonitorInfoAuto>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v5 = a1[1] - *a1;
  v6 = v5 / 24;
  if ( *a1 )
  {
    std::vector<ViewMonitorInfoAuto>::_Destroy(v5, (ViewMonitorInfoAuto *)*a1, (ViewMonitorInfoAuto *)a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)v4 + 24 * a2;
  result = 3 * v6;
  a1[1] = (__int64)v4 + 24 * v6;
  *a1 = (__int64)v4;
  return result;
}
