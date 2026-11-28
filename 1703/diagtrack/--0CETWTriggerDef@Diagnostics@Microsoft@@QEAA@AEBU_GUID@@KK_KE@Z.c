/*
 * XREFs of ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1800374A4
 * Callers:
 *     ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1800563AC (--$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$unique_ptr@VCE.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180037194 (--0CETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@V-$basic_string@.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CETWTriggerDef *__fastcall Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef(
        Microsoft::Diagnostics::CETWTriggerDef *this,
        struct _GUID *a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        char a6)
{
  __int64 v10; // rax
  unsigned __int16 *v11; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  void *v14; // rbx
  _BYTE v16[32]; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v17[48]; // [rsp+80h] [rbp-1h] BYREF

  v10 = Microsoft::Diagnostics::Utils::String::StringFromGUID(v16, a2, 0LL);
  Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef((__int64)this, a2, a3, a4, a5, a6, 0, v10);
  *(_QWORD *)this = &Microsoft::Diagnostics::CETWTriggerDef::`vftable';
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v17);
  v11 = (unsigned __int16 *)((char *)this + 80);
  if ( *((_QWORD *)this + 13) >= 8uLL )
    v11 = *(unsigned __int16 **)v11;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v17,
    v11,
    *((_QWORD *)this + 12));
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v17,
               L".",
               1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended);
  v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v17,
          L"_",
          1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v13);
  v14 = (void *)std::wstring::wstring(v16, v17);
  std::wstring::operator=((char *)this + 8, v14);
  std::wstring::_Tidy_deallocate_only(v14);
  std::wstring::_Tidy_deallocate_only(v17);
  return this;
}
