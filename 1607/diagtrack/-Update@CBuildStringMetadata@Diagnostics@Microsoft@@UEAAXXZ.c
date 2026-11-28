/*
 * XREFs of ?Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003E050
 * Callers:
 *     ??0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003E11C (--0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D1F0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CBuildStringMetadata::Update(
        Microsoft::Diagnostics::CBuildStringMetadata *this)
{
  int BuildString; // eax
  struct _Mtx_internal_imp_t *v3; // rbx
  unsigned int v4; // eax
  WCHAR *v5; // rdi
  unsigned int v6; // eax
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  UINT32 cData; // [rsp+20h] [rbp-78h]
  _QWORD Src[4]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-40h] BYREF
  _BYTE v12[16]; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  Src[3] = 7LL;
  Src[2] = 0LL;
  LOWORD(Src[0]) = 0;
  BuildString = Microsoft::Diagnostics::Utils::GetBuildString(Src);
  if ( BuildString < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\buildstringmetadata.cpp",
      (const char *)(unsigned int)BuildString,
      cData);
  }
  else
  {
    v3 = (Microsoft::Diagnostics::CBuildStringMetadata *)((char *)this + 40);
    v4 = _Mtx_lock((Microsoft::Diagnostics::CBuildStringMetadata *)((char *)this + 40));
    std::_Check_C_return(v4);
    v5 = (WCHAR *)((char *)this + 120);
    std::wstring::operator=(v5, Src);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      if ( *((_QWORD *)v5 + 3) >= 8uLL )
        v5 = *(WCHAR **)v5;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, v5);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016DF40, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v6 = _Mtx_unlock(v3);
    std::_Check_C_return(v6);
  }
  std::wstring::_Tidy(Src, 1, 0LL);
}
