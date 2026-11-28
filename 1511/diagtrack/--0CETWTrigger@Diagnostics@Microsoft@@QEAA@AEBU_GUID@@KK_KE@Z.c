/*
 * XREFs of ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1800130AC
 * Callers:
 *     ??$make_unique@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@nstd@@YA?AV?$unique_ptr@VCETWTrigger@Diagnostics@Microsoft@@U?$default_delete@VCETWTrigger@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x180013C14 (--$make_unique@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@nstd@@YA-AV-$unique_ptr@VCETW.c)
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HH@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH1@Z @ 0x180013CAC (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HH@std@@YA-AV-$shared_ptr@VCETWTri.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180013268 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0ITrigger@Diagnostics@Microsoft@@QEAA@W4TriggerDataType@@@Z @ 0x18002E754 (--0ITrigger@Diagnostics@Microsoft@@QEAA@W4TriggerDataType@@@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::CETWTrigger *__fastcall Microsoft::Diagnostics::CETWTrigger::CETWTrigger(
        Microsoft::Diagnostics::CETWTrigger *this,
        const struct _GUID *a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        char a6)
{
  const unsigned __int16 *v10; // rbx
  void *v11; // rax
  __int64 v12; // rdx
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v14; // rax
  __int64 v15; // rdx
  _BYTE Src[48]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v18[32]; // [rsp+60h] [rbp-38h] BYREF

  Microsoft::Diagnostics::ITrigger::ITrigger(this, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::CETWTrigger::`vftable';
  *((struct _GUID *)this + 19) = *a2;
  *((_DWORD *)this + 80) = a3;
  *((_DWORD *)this + 81) = a4;
  *((_QWORD *)this + 41) = a5;
  *((_BYTE *)this + 336) = a6;
  *((_BYTE *)this + 337) = 0;
  v10 = (const unsigned __int16 *)((char *)this + 344);
  *((_QWORD *)this + 46) = 7LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_WORD *)this + 172) = 0;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *(GUID *)((char *)this + 392) = GUID_NULL;
  *((_BYTE *)this + 408) = 0;
  v11 = (void *)Microsoft::Diagnostics::Utils::StringFromGUID(v18);
  std::wstring::operator=((char *)this + 344, v11);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy(v18, v12, 0LL);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  if ( *((_QWORD *)this + 46) >= 8uLL )
    v10 = *(const unsigned __int16 **)v10;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)Src,
    v10,
    *((_QWORD *)this + 45));
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)Src,
               L".",
               1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended);
  v14 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)Src,
          L"_",
          1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v14);
  std::wstring::operator=((char *)this + 72, Src);
  LOBYTE(v15) = 1;
  std::wstring::_Tidy(Src, v15, 0LL);
  return this;
}
