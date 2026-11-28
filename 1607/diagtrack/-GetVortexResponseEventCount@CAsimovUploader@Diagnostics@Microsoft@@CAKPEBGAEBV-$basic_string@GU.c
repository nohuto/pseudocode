/*
 * XREFs of ?GetVortexResponseEventCount@CAsimovUploader@Diagnostics@Microsoft@@CAKPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032300
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180032244 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032244.c)
 *     ?Substring@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@00@Z @ 0x1800479AC (-Substring@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::GetVortexResponseEventCount(char *a1, __int64 a2)
{
  char *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rax
  unsigned int v7; // ebx
  _QWORD *v8; // rcx
  _QWORD v10[4]; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v11[4]; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v12[4]; // [rsp+70h] [rbp-11h] BYREF
  _QWORD v13[4]; // [rsp+90h] [rbp+Fh] BYREF
  _QWORD v14[4]; // [rsp+B0h] [rbp+2Fh] BYREF

  std::wstring::wstring((char *)v11, (char *)L",");
  v4 = std::wstring::wstring((char *)v14, (char *)L"\"");
  v5 = (_QWORD *)std::operator+<unsigned short>((__int64)v13, v4, a1);
  v6 = std::operator+<unsigned short>((__int64)v12, v5, (char *)L"\":");
  Microsoft::Diagnostics::Utils::Substring(v10, a2, v6, v11);
  std::wstring::_Tidy(v12, 1, 0LL);
  std::wstring::_Tidy(v13, 1, 0LL);
  std::wstring::_Tidy(v14, 1, 0LL);
  std::wstring::_Tidy(v11, 1, 0LL);
  v7 = 0;
  if ( v10[2] )
  {
    v8 = v10;
    if ( v10[3] >= 8uLL )
      v8 = (_QWORD *)v10[0];
    v7 = _o__wcstoui64(v8, 0LL, 0LL);
  }
  std::wstring::_Tidy(v10, 1, 0LL);
  return v7;
}
