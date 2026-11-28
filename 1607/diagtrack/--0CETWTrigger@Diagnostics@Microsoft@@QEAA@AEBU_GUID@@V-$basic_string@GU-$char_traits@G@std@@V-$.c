/*
 * XREFs of ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180023AE8
 * Callers:
 *     ??$?0AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV31@@Z @ 0x18002271C (--$-0AEBU_GUID@@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV12@@-$_Ref_.c)
 *     ??$?0AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@Z @ 0x1800227C4 (--$-0AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@.c)
 *     ??$make_unique@VCETWTrigger@Diagnostics@Microsoft@@AEAU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAY00$$CBG@std@@YA?AV?$unique_ptr@VCETWTrigger@Diagnostics@Microsoft@@U?$default_delete@VCETWTrigger@Diagnostics@Microsoft@@@std@@@0@AEAU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAY00$$CBG@Z @ 0x1800B7CC4 (--$make_unique@VCETWTrigger@Diagnostics@Microsoft@@AEAU_GUID@@AEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?AppendCharacterString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@G@Z @ 0x180020560 (-AppendCharacterString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@G@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ITrigger@Diagnostics@Microsoft@@QEAA@W4TriggerDataType@@@Z @ 0x18002ABEC (--0ITrigger@Diagnostics@Microsoft@@QEAA@W4TriggerDataType@@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CETWTrigger::CETWTrigger(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  const unsigned __int16 *v8; // rbx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  const unsigned __int16 *v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  _BYTE Src[48]; // [rsp+40h] [rbp-58h] BYREF

  Microsoft::Diagnostics::ITrigger::ITrigger(a1, a2, a3, a4);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CETWTrigger::`vftable';
  *(_OWORD *)(a1 + 320) = *a2;
  *(_DWORD *)(a1 + 336) = 0;
  *(_DWORD *)(a1 + 340) = 0;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_WORD *)(a1 + 352) = 256;
  v8 = (const unsigned __int16 *)(a1 + 360);
  std::wstring::wstring(a1 + 360, a3);
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(GUID *)(a1 + 408) = GUID_NULL;
  *(_BYTE *)(a1 + 424) = 0;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  if ( *(_QWORD *)(a1 + 384) >= 8uLL )
    v8 = *(const unsigned __int16 **)v8;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)Src,
               v8,
               *(_QWORD *)(a1 + 376));
  v10 = Microsoft::Diagnostics::CWideStringStream::AppendCharacterString(appended, 46LL);
  if ( *(_QWORD *)(a4 + 24) < 8uLL )
    v11 = (const unsigned __int16 *)a4;
  else
    v11 = *(const unsigned __int16 **)a4;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v10, v11, *(_QWORD *)(a4 + 16));
  std::wstring::operator=((void *)(a1 + 80), Src);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy(Src, v12, 0LL);
  LOBYTE(v13) = 1;
  std::wstring::_Tidy(a3, v13, 0LL);
  LOBYTE(v14) = 1;
  std::wstring::_Tidy(a4, v14, 0LL);
  return a1;
}
