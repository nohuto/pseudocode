/*
 * XREFs of ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x180024684
 * Callers:
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x180001A54 (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VCETWT.c)
 *     ??$make_unique@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$unique_ptr@VCETWTrigger@Diagnostics@Microsoft@@U?$default_delete@VCETWTrigger@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x18004F64C (--$make_unique@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$unique_ptr@VCETWT.c)
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180020694 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ITrigger@Diagnostics@Microsoft@@QEAA@W4TriggerDataType@@@Z @ 0x18002ABEC (--0ITrigger@Diagnostics@Microsoft@@QEAA@W4TriggerDataType@@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::CETWTrigger *__fastcall Microsoft::Diagnostics::CETWTrigger::CETWTrigger(
        Microsoft::Diagnostics::CETWTrigger *this,
        const struct _GUID *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        char a6)
{
  int v6; // esi
  int v7; // edi
  _WORD *v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  __int64 v15; // rdx
  __int64 Src[6]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v18[4]; // [rsp+60h] [rbp-38h] BYREF

  v6 = a4;
  v7 = a3;
  Microsoft::Diagnostics::ITrigger::ITrigger(this, a2, a3, a4);
  *(_QWORD *)this = &Microsoft::Diagnostics::CETWTrigger::`vftable';
  *((struct _GUID *)this + 20) = *a2;
  *((_DWORD *)this + 84) = v7;
  *((_DWORD *)this + 85) = v6;
  *((_QWORD *)this + 43) = a5;
  *((_BYTE *)this + 352) = a6;
  *((_BYTE *)this + 353) = 0;
  *((_QWORD *)this + 48) = 7LL;
  *((_QWORD *)this + 47) = 0LL;
  if ( *((_QWORD *)this + 48) >= 8uLL )
    v10 = (_WORD *)*((_QWORD *)this + 45);
  else
    v10 = (_WORD *)((char *)this + 360);
  *v10 = 0;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *(GUID *)((char *)this + 408) = GUID_NULL;
  *((_BYTE *)this + 424) = 0;
  v11 = Microsoft::Diagnostics::Utils::StringFromGUID(v18, (__int64)this + 320, 0);
  std::wstring::operator=((char *)this + 360, v11);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy(v18, v12, 0LL);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  Microsoft::Diagnostics::CWideStringStream::operator<<(Src, (_QWORD *)this + 45);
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
  std::wstring::operator=((char *)this + 80, Src);
  LOBYTE(v15) = 1;
  std::wstring::_Tidy(Src, v15, 0LL);
  return this;
}
