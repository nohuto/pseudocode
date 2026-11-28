/*
 * XREFs of ??1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093F84
 * Callers:
 *     ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800947C8 (--_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?_Tidy@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18003E7D8 (-_Tidy@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEA.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180050804 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093E40 (--1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@std@@@std@@@2@0@Z @ 0x1800986E0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

void __fastcall Microsoft::Diagnostics::CTriggerListener::~CTriggerListener(
        Microsoft::Diagnostics::CTriggerListener *this)
{
  __int64 *v2; // rbx
  void *v3; // rdx
  wil::details *v4; // rcx
  char v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 536);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)this + 80);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v2 + 11);
  _Mtx_destroy_in_situ((_Mtx_t)v2);
  std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>>,0>>::erase(
    (char *)this + 512,
    &v5,
    **((_QWORD **)this + 64),
    *((_QWORD *)this + 64));
  std::_Deallocate(*((char **)this + 64), 1uLL, 0x90uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CTriggerListener *)((char *)this + 432));
  `eh vector destructor iterator'(
    (char *)this + 416,
    16LL,
    1LL,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>);
  v4 = (wil::details *)*((_QWORD *)this + 51);
  if ( v4 )
    wil::details::CloseHandle(v4, v3);
  Microsoft::Diagnostics::CTriggerBuffer::~CTriggerBuffer((Microsoft::Diagnostics::CTriggerListener *)((char *)this + 256));
  Microsoft::Diagnostics::CTriggerBuffer::~CTriggerBuffer((Microsoft::Diagnostics::CTriggerListener *)((char *)this + 104));
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Tidy((_QWORD **)this + 11);
  std::_Deallocate(*((char **)this + 11), 1uLL, 0x30uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CTriggerListener *)((char *)this + 8));
}
