/*
 * XREFs of ??1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3674
 * Callers:
 *     ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E4248 (--_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180054E18 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180078894 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E361C (--1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@2@0@Z @ 0x1800E7850 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800E7850.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::CTriggerListener::~CTriggerListener(
        Microsoft::Diagnostics::CTriggerListener *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rcx
  void *v6; // rdx
  wil::details *v7; // rcx
  void *v8; // rdx
  Microsoft::Diagnostics::CTriggerListener *v9; // [rsp+40h] [rbp+8h] BYREF
  char v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = this;
  v5 = (char *)*((_QWORD *)this + 113);
  if ( v5 )
  {
    std::_Deallocate(v5, (__int64)(*((_QWORD *)this + 115) - (_QWORD)v5) >> 3, 8uLL);
    *((_QWORD *)this + 113) = 0LL;
    *((_QWORD *)this + 114) = 0LL;
    *((_QWORD *)this + 115) = 0LL;
  }
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CTriggerListener *)((char *)this + 680),
    a2,
    a3,
    a4);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)this + 84);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)this + 82);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CTriggerListener *)((char *)this + 568));
  std::_Tree<std::_Tmap_traits<std::wstring,std::array<std::array<Microsoft::Diagnostics::MsaUserIdentityData,4>,3>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::MsaUserIdentityData,4>,3>>>,0>>::erase(
    (char *)this + 544,
    &v10,
    **((_QWORD **)this + 68),
    *((_QWORD *)this + 68));
  std::_Deallocate(*((char **)this + 68), 1uLL, 0x220uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CTriggerListener *)((char *)this + 464));
  `eh vector destructor iterator'(
    (char *)this + 432,
    16LL,
    2LL,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>::~shared_ptr<Microsoft::Diagnostics::CAgentTransport>);
  v7 = (wil::details *)*((_QWORD *)this + 53);
  if ( v7 )
    wil::details::CloseHandle(v7, v6);
  Microsoft::Diagnostics::CTriggerBuffer::~CTriggerBuffer(
    (Microsoft::Diagnostics::CTriggerListener *)((char *)this + 264),
    v6);
  Microsoft::Diagnostics::CTriggerBuffer::~CTriggerBuffer(
    (Microsoft::Diagnostics::CTriggerListener *)((char *)this + 104),
    v8);
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (_QWORD **)this + 11,
    &v9,
    **((_QWORD ***)this + 11),
    *((_QWORD **)this + 11));
  std::_Deallocate(*((char **)this + 11), 1uLL, 0x30uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CTriggerListener *)((char *)this + 8));
}
