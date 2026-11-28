/*
 * XREFs of ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEBG@Z @ 0x1800252C8
 * Callers:
 *     ?QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@3@AEBV?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@53@AEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@8@AEA_N@Z @ 0x18002328C (-QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UIWe.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180021674 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<std::wstring,unsigned short const *>(_QWORD *a1, void **a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rbx

  v4 = operator new(0x30uLL);
  v5 = (__int64)v4;
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<std::wstring>::`vftable';
    if ( v4 != (_DWORD *)-16LL )
      std::wstring::wstring(v4 + 4, *a2);
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHttpRequest>::_Reset0(a1, v5 + 16, v5);
  return a1;
}
