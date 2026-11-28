/*
 * XREFs of ?Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001EA10
 * Callers:
 *     ??0CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKW4StorageBufferType@@@Z @ 0x18001EC64 (--0CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKW4StorageBufferType@@@Z.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800212D0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$u.c)
 *     wil::details::ScopeExitFn__lambda_d25f843317060eaff9ebbacaa7cf5bbe___::_ScopeExitFn__lambda_d25f843317060eaff9ebbacaa7cf5bbe___ @ 0x1800CB760 (wil--details--ScopeExitFn__lambda_d25f843317060eaff9ebbacaa7cf5bbe___--_ScopeExitFn__lambda_d25f.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D17CC (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?clear@?$_Hash@V?$_Umap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$_Uhash_compare@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$hash@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@U?$equal_to@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180010B90 (-clear@-$_Hash@V-$_Umap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18001F348 (--1DeflateStream@@QEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18005C8D8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@KU-.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::Clear(Microsoft::Diagnostics::CAsimovEventBuffer *this)
{
  _QWORD *v2; // rax
  DeflateStream *v3; // rdi

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v2 = (_QWORD *)((char *)this + 120);
  *((_QWORD *)this + 17) = 0LL;
  if ( *((_QWORD *)this + 18) >= 0x10uLL )
    v2 = (_QWORD *)*v2;
  *(_BYTE *)v2 = 0;
  std::_Hash<std::_Umap_traits<std::string,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>,std::_Uhash_compare<std::string,std::hash<std::string>,std::equal_to<std::string>>,std::allocator<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>,0>>::clear((_QWORD *)this + 4);
  *((_BYTE *)this + 96) = 0;
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear((char *)this + 104);
  v3 = (DeflateStream *)*((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = 0LL;
  if ( v3 )
  {
    DeflateStream::~DeflateStream(v3);
    operator delete(v3);
  }
}
