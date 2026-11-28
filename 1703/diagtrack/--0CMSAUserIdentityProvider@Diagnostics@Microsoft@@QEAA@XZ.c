/*
 * XREFs of ??0CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003E934
 * Callers:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800299A8 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@XZ @ 0x18006BEB4 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@_ea_18006BEB4.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CMSAUserIdentityProvider *__fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::CMSAUserIdentityProvider(
        Microsoft::Diagnostics::CMSAUserIdentityProvider *this)
{
  bool IsTestHookEnabled; // bl
  DWORD pulDeviceFamily; // [rsp+20h] [rbp-58h] BYREF
  __int64 v5; // [rsp+28h] [rbp-50h]
  Microsoft::Diagnostics::CMSAUserIdentityProvider *v6; // [rsp+30h] [rbp-48h]
  char *v7; // [rsp+38h] [rbp-40h]
  unsigned __int16 Src[16]; // [rsp+40h] [rbp-38h] BYREF

  v5 = -2LL;
  v6 = this;
  _Mtx_init_in_situ(this, 258);
  v7 = (char *)this + 80;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 10) = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::array<std::array<Microsoft::Diagnostics::MsaUserIdentityData,4>,3>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::MsaUserIdentityData,4>,3>>>,0>>::_Buyheadnode();
  *((_DWORD *)this + 24) = 0;
  *((_BYTE *)this + 101) = 0;
  std::wstring::wstring(Src, L"SkipAllMsaCaching");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(Src);
  std::wstring::_Tidy_deallocate_only(Src);
  if ( IsTestHookEnabled )
    *((_BYTE *)this + 101) = 1;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  *((_BYTE *)this + 100) = pulDeviceFamily == 5;
  return this;
}
