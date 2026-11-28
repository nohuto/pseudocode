/*
 * XREFs of ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HH@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH1@Z @ 0x180013CAC
 * Callers:
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068B00 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1800130AC (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180021674 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWTrigger,_GUID const &,int,int>(
        _QWORD *a1,
        __int64 a2,
        int *a3,
        int *a4)
{
  _DWORD *v7; // rax
  _DWORD *v8; // rbx

  v7 = operator new(0x1B0uLL);
  v8 = v7;
  if ( v7 )
  {
    v7[2] = 1;
    v7[3] = 1;
    *(_QWORD *)v7 = &std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::`vftable';
    if ( v7 != (_DWORD *)-16LL )
      Microsoft::Diagnostics::CETWTrigger::CETWTrigger(
        (Microsoft::Diagnostics::CETWTrigger *)(v7 + 4),
        &Microsoft::Diagnostics::CEventBasedMetadata::k_winLogonProviderGuid,
        *a3,
        *a4,
        0LL,
        255);
  }
  else
  {
    v8 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHttpRequest>::_Reset0(a1, v8 + 4, v8);
  return a1;
}
