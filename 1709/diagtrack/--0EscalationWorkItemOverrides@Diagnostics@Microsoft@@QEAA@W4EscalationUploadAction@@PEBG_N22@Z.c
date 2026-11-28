/*
 * XREFs of ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@W4EscalationUploadAction@@PEBG_N22@Z @ 0x1800E8470
 * Callers:
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@W4EscalationUploadAction@@PEBG_N_NAEA_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAW4EscalationUploadAction@@$$QEAPEBG$$QEA_N2AEA_N@Z @ 0x1800A1A64 (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@W4EscalationUploadAction@@PEB.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@XZ @ 0x1800E8230 (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800C6184 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_1800C6184.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(
        __int64 a1,
        char a2,
        _WORD *a3,
        char a4,
        char a5,
        char a6)
{
  bool v9; // bl
  unsigned __int64 v10; // r8
  bool IsTestHookEnabled; // bl
  char v12; // cl
  unsigned __int16 v14[16]; // [rsp+30h] [rbp-48h] BYREF

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  *(_BYTE *)(a1 + 32) = a2;
  *(_BYTE *)(a1 + 34) = a4;
  *(_BYTE *)(a1 + 35) = a5;
  *(_BYTE *)(a1 + 36) = a6;
  std::wstring::wstring((char *)v14, L"OverrideCopyOutputDirectory");
  v9 = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v14, (_OWORD *)a1) == 0;
  std::wstring::_Tidy_deallocate((__int64)v14);
  if ( v9 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    std::wstring::assign((char *)a1, a3, v10);
  }
  std::wstring::wstring((char *)v14, L"DisableCabUpload");
  *(_BYTE *)(a1 + 33) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v14);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::wstring((char *)v14, L"TimestampOutputDirectory");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v14);
  std::wstring::_Tidy_deallocate((__int64)v14);
  v12 = a4;
  if ( IsTestHookEnabled )
    v12 = 1;
  *(_BYTE *)(a1 + 34) = v12;
  return a1;
}
