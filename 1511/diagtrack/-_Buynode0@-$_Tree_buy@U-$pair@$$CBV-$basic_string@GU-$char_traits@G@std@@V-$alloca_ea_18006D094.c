/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@PEAX@2@XZ @ 0x18006D094
 * Callers:
 *     ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@1@@Z @ 0x18006CFF0 (--$_Buynode@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$array@UMsaUserId.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>>::_Buynode0(
        _QWORD *a1)
{
  _QWORD *v2; // rdx

  v2 = operator new(0x90uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  try
  {
    *v2 = *a1;
    if ( v2 != (_QWORD *)-8LL )
      v2[1] = *a1;
    if ( v2 != (_QWORD *)-16LL )
      v2[2] = *a1;
  }
  catch ( ... )
  {
    operator delete(v2);
    throw;
  }
  return v2;
}
