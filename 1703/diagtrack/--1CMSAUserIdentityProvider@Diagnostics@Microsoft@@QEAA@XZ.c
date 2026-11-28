/*
 * XREFs of ??1CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E32A8
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$5 @ 0x18008D733 (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CTriggerListener::_CTriggerListener_::_1_::dtor$5 @ 0x1800E383C (_Microsoft--Diagnostics--CTriggerListener--_CTriggerListener_--_1_--dtor$5.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@2@0@Z @ 0x1800E7850 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800E7850.c)
 */

void __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::~CMSAUserIdentityProvider(
        Microsoft::Diagnostics::CMSAUserIdentityProvider *this)
{
  char **v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 80);
  std::_Tree<std::_Tmap_traits<std::wstring,std::array<std::array<Microsoft::Diagnostics::MsaUserIdentityData,4>,3>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::MsaUserIdentityData,4>,3>>>,0>>::erase(
    (char *)this + 80,
    &v3,
    **((_QWORD **)this + 10),
    *((_QWORD *)this + 10));
  std::_Deallocate(*v1, 1uLL, 0x220uLL);
  _Mtx_destroy_in_situ(this);
}
