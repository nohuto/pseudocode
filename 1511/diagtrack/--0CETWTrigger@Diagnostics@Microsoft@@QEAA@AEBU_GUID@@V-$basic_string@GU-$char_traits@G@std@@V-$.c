/*
 * XREFs of ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E84C
 * Callers:
 *     ??$make_unique@VCETWTrigger@Diagnostics@Microsoft@@AEAU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAY00$$CBG@nstd@@YA?AV?$unique_ptr@VCETWTrigger@Diagnostics@Microsoft@@U?$default_delete@VCETWTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@AEAY00$$CBG@Z @ 0x180027BBC (--$make_unique@VCETWTrigger@Diagnostics@Microsoft@@AEAU_GUID@@AEBV-$basic_string@GU-$char_traits.c)
 *     ??$?0AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV31@@Z @ 0x18002DA28 (--$-0AEBU_GUID@@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV12@@-$_Ref_.c)
 *     ??$?0AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@Z @ 0x18006A04C (--$-0AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ??0ITrigger@Diagnostics@Microsoft@@QEAA@W4TriggerDataType@@@Z @ 0x18002E754 (--0ITrigger@Diagnostics@Microsoft@@QEAA@W4TriggerDataType@@@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18002F3FC (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002F8DC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800341F4 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CETWTrigger::CETWTrigger(__int64 a1, _OWORD *a2, void *a3, __int64 a4)
{
  const unsigned __int16 *v8; // rbx
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v10; // rbx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  const unsigned __int16 *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  _BYTE Src[48]; // [rsp+40h] [rbp-68h] BYREF

  Microsoft::Diagnostics::ITrigger::ITrigger(a1);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CETWTrigger::`vftable';
  *(_OWORD *)(a1 + 304) = *a2;
  *(_DWORD *)(a1 + 320) = 0;
  *(_DWORD *)(a1 + 324) = 0;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_WORD *)(a1 + 336) = 256;
  v8 = (const unsigned __int16 *)(a1 + 344);
  std::wstring::wstring((void *)(a1 + 344), a3);
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(GUID *)(a1 + 392) = GUID_NULL;
  *(_BYTE *)(a1 + 408) = 0;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  if ( *(_QWORD *)(a1 + 368) >= 8uLL )
    v8 = *(const unsigned __int16 **)v8;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)Src,
               v8,
               *(_QWORD *)(a1 + 360));
  v10 = appended;
  v11 = *((_QWORD *)appended + 5);
  if ( !v11 )
    v11 = 1LL;
  std::wstring::reserve(appended, (((unsigned __int64)(v11 + *((_QWORD *)appended + 2)) >> 7) + 1) << 7);
  v12 = *((_QWORD *)v10 + 5);
  if ( v12 )
  {
    if ( v12 > 1 )
      std::wstring::append(v10);
    std::wstring::push_back(v10);
    *((_QWORD *)v10 + 5) = 0LL;
  }
  else
  {
    std::wstring::push_back(v10);
  }
  if ( *(_QWORD *)(a4 + 24) < 8uLL )
    v13 = (const unsigned __int16 *)a4;
  else
    v13 = *(const unsigned __int16 **)a4;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v10, v13, *(_QWORD *)(a4 + 16));
  std::wstring::operator=((void *)(a1 + 72), Src);
  LOBYTE(v14) = 1;
  std::wstring::_Tidy(Src, v14, 0LL);
  LOBYTE(v15) = 1;
  std::wstring::_Tidy(a3, v15, 0LL);
  LOBYTE(v16) = 1;
  std::wstring::_Tidy(a4, v16, 0LL);
  return a1;
}
