/*
 * XREFs of ?SettingNameContainsPrefix@CSettingsManager@Diagnostics@Microsoft@@CA_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180069A3C
 * Callers:
 *     ?ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E0D0 (-ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvect.c)
 *     ?LoadSettingsFromHost@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800EFC80 (-LoadSettingsFromHost@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::CSettingsManager::SettingNameContainsPrefix(__int64 a1, _QWORD *a2, void **a3)
{
  unsigned __int64 v3; // rdi
  _QWORD *v7; // rcx
  bool v8; // cf
  void **v10; // rax
  _QWORD v11[4]; // [rsp+20h] [rbp-48h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a1 + 2 * v3) );
  if ( a2[3] < 8uLL )
    v7 = a2;
  else
    v7 = (_QWORD *)*a2;
  if ( (unsigned int)_o__wcsnicmp(v7, a1, v3) )
  {
    v8 = (unsigned __int64)a3[3] < 8;
    a3[2] = 0LL;
    if ( !v8 )
      a3 = (void **)*a3;
    *(_WORD *)a3 = 0;
    return 0;
  }
  else
  {
    v10 = (void **)std::wstring::substr(a2, v11, v3, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=(a3, v10);
    std::wstring::_Tidy_deallocate_only((__int64)v11);
    return 1;
  }
}
