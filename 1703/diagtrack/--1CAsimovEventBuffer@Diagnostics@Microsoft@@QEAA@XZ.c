/*
 * XREFs of ??1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001EE5C
 * Callers:
 *     ?_Change_array@?$vector@VCAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVCAsimovEventBuffer@Diagnostics@Microsoft@@_K1@Z @ 0x180070984 (-_Change_array@-$vector@VCAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VCAsimovEventBuf.c)
 *     _std::vector_Microsoft::Diagnostics::CAsimovEventBuffer_std::allocator_Microsoft::Diagnostics::CAsimovEventBuffer___::emplace_back_unsigned_long_&___ptr64_unsigned_long_&___ptr64_enum_StorageBufferType_&___ptr64__::_1_::catch$94 @ 0x1800943AD (_std--vector_Microsoft--Diagnostics--CAsimovEventBuffer_std--allocator_Microsoft--D_ea_1800943AD.c)
 *     ??$_Destroy_range@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@PEAVCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@YAXPEAVCAsimovEventBuffer@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800D125C (--$_Destroy_range@V-$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@PEAVCAsimovEvent.c)
 *     ??1?$vector@VCAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D1680 (--1-$vector@VCAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VCAsimovEventBuffer@Diagnost.c)
 *     ??1CRingBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D1708 (--1CRingBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x1800103AC (-clear@-$list@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$tuple.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18001F348 (--1DeflateStream@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18005C8D8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@KU-.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::~CAsimovEventBuffer(
        Microsoft::Diagnostics::CAsimovEventBuffer *this)
{
  void *v2; // rbx
  void *v3; // rcx

  std::wstring::_Tidy_deallocate_only((char *)this + 168);
  v2 = (void *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    DeflateStream::~DeflateStream(*((DeflateStream **)this + 19));
    operator delete(v2);
  }
  std::string::_Tidy_deallocate_only((char *)this + 120);
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear((char *)this + 104);
  std::_Deallocate(*((void **)this + 13), 1uLL, 0x48uLL);
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    std::_Deallocate(v3, (__int64)(*((_QWORD *)this + 9) - (_QWORD)v3) >> 3, 8uLL);
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
  }
  std::list<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>::clear((__int64)this + 40);
  std::_Deallocate(*((void **)this + 5), 1uLL, 0x60uLL);
}
