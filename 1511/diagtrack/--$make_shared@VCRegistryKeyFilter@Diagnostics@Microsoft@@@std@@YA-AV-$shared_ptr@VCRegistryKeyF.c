/*
 * XREFs of ??$make_shared@VCRegistryKeyFilter@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCRegistryKeyFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800363D0
 * Callers:
 *     ?CreateFilterByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180035CA0 (-CreateFilterByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostic.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180012490 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180012490.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CRegistryKeyFilter>(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rdi
  _QWORD *v4; // rsi

  v2 = (char *)operator new(0xB8uLL);
  v3 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CRegistryKeyFilter>::`vftable';
    v4 = v2 + 16;
    if ( v2 != (char *)-16LL )
    {
      *v4 = &Microsoft::Diagnostics::IFilter::`vftable';
      *((_QWORD *)v2 + 3) = 0LL;
      *((_QWORD *)v2 + 4) = 0LL;
      *((_QWORD *)v2 + 3) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>>::_Buyheadnode();
      *((_QWORD *)v3 + 8) = 7LL;
      *((_QWORD *)v3 + 7) = 0LL;
      *((_WORD *)v3 + 20) = 0;
      *v4 = &Microsoft::Diagnostics::CRegistryKeyFilter::`vftable';
      *((_QWORD *)v3 + 9) = -2147483646LL;
      *((_QWORD *)v3 + 13) = 7LL;
      *((_QWORD *)v3 + 12) = 0LL;
      *((_WORD *)v3 + 40) = 0;
      *((_QWORD *)v3 + 17) = 7LL;
      *((_QWORD *)v3 + 16) = 0LL;
      *((_WORD *)v3 + 56) = 0;
      *((_QWORD *)v3 + 18) = 0LL;
      *((_QWORD *)v3 + 22) = 7LL;
      *((_QWORD *)v3 + 21) = 0LL;
      *((_WORD *)v3 + 76) = 0;
    }
  }
  else
  {
    v3 = 0LL;
  }
  a1[1] = v3;
  *a1 = v3 + 16;
  return a1;
}
