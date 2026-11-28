/*
 * XREFs of ?SettingNameContainsPrefix@CSettingsManager@Diagnostics@Microsoft@@CA_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800A7308
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z @ 0x1800A1DE8 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::CSettingsManager::SettingNameContainsPrefix(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v3; // rdi
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  _QWORD v10[4]; // [rsp+20h] [rbp-48h] BYREF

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
    a3[2] = 0LL;
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    *(_WORD *)a3 = 0;
    return 0;
  }
  else
  {
    v8 = (_QWORD *)std::wstring::substr(a2, (__int64)v10, v3, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=(a3, v8);
    std::wstring::_Tidy(v10, 1, 0LL);
    return 1;
  }
}
