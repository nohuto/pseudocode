/*
 * XREFs of ??0CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KK@Z @ 0x180038CA8
 * Callers:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EA44 (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 * Callees:
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180038AF0 (-Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$_Uhash_compare@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$hash@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@U?$equal_to@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180039488 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@PEAX@2@PEAU32@0@Z @ 0x180039758 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::CAsimovEventBuffer *__fastcall Microsoft::Diagnostics::CAsimovEventBuffer::CAsimovEventBuffer(
        Microsoft::Diagnostics::CAsimovEventBuffer *this,
        __int64 a2,
        int a3)
{
  _QWORD *v4; // rax
  char *v5; // rdi
  _WORD *v6; // rax
  __int64 v7; // rcx

  *(_DWORD *)this = a3;
  *((_QWORD *)this + 1) = a2;
  v4 = (_QWORD *)((char *)this + 16);
  *((_QWORD *)this + 5) = 15LL;
  *((_QWORD *)this + 4) = 0LL;
  if ( *((_QWORD *)this + 5) >= 0x10uLL )
    v4 = (_QWORD *)*v4;
  *(_BYTE *)v4 = 0;
  *((_QWORD *)this + 6) = 0LL;
  v5 = (char *)this + 56;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 8) = std::_List_alloc<std::_List_base_types<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>>::_Buynode0(
                            this,
                            0LL,
                            0LL);
  *((_QWORD *)v5 + 3) = 0LL;
  *((_QWORD *)v5 + 4) = 0LL;
  *((_QWORD *)v5 + 5) = 0LL;
  *(_DWORD *)v5 = 1065353216;
  std::_Hash<std::_Umap_traits<std::string,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>,std::_Uhash_compare<std::string,std::hash<std::string>,std::equal_to<std::string>>,std::allocator<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>,0>>::_Init(
    v5,
    8LL);
  *((_BYTE *)this + 120) = 0;
  *((_QWORD *)this + 19) = 7LL;
  *((_QWORD *)this + 18) = 0LL;
  if ( *((_QWORD *)this + 19) >= 8uLL )
    v6 = (_WORD *)*((_QWORD *)this + 16);
  else
    v6 = (_WORD *)((char *)this + 128);
  *v6 = 0;
  Microsoft::Diagnostics::CAsimovEventBuffer::Clear(this);
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
              v7,
              (const WCHAR *)L"%DiagtrackRegistryRoot%\\TestHooks",
              (const WCHAR *)L"AsimovBufferDumpDirectory",
              (__int64)this + 128,
              -2LL) >= 0 )
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)this + 16);
  return this;
}
