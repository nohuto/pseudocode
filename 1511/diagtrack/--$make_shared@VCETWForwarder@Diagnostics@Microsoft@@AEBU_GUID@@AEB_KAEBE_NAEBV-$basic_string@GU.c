/*
 * XREFs of ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KAEBE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEB_KAEBE$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180027D04
 * Callers:
 *     ?CreateForwarder@CETWTrigger@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@XZ @ 0x180027C80 (-CreateForwarder@CETWTrigger@Diagnostics@Microsoft@@UEBA-AV-$shared_ptr@VIForwarder@Diagnostics@.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180021674 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003881C (--0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV-$basic_string@GU-$char_traits@.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,unsigned __int64 const &,unsigned char const &,bool,std::wstring const &>(
        _QWORD *a1,
        int a2,
        _QWORD *a3,
        _BYTE *a4,
        char *a5,
        void *Src)
{
  _DWORD *v10; // rax
  int v11; // r9d
  __int64 v12; // rbx

  v10 = operator new(0xA0uLL);
  v12 = (__int64)v10;
  if ( v10 )
  {
    v10[2] = 1;
    v10[3] = 1;
    *(_QWORD *)v10 = &std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::`vftable';
    if ( v10 != (_DWORD *)-16LL )
    {
      LOBYTE(v11) = *a4;
      Microsoft::Diagnostics::CETWForwarder::CETWForwarder((_DWORD)v10 + 16, a2, *a3, v11, *a5, Src);
    }
  }
  else
  {
    v12 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHttpRequest>::_Reset0(a1, v12 + 16, v12);
  return a1;
}
