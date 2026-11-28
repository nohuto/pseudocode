/*
 * XREFs of ?SettingNameContainsPrefix@SettingsManager@Diagnostics@Microsoft@@CA_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18008E6DC
 * Callers:
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180085B68 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180086848 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvecto.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SettingsManager::SettingNameContainsPrefix(
        __int64 a1,
        _QWORD *a2,
        __int64 **a3)
{
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  char v12[16]; // [rsp+28h] [rbp-50h] BYREF
  __m128i si128; // [rsp+38h] [rbp-40h]

  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)(a1 + 2 * v7) );
  v8 = a2;
  if ( a2[3] >= 8uLL )
    v8 = (_QWORD *)*a2;
  if ( (unsigned int)_o__wcsnicmp(v8, a1, v7) )
  {
    a3[2] = 0LL;
    if ( (unsigned __int64)a3[3] >= 8 )
      a3 = (__int64 **)*a3;
    *(_WORD *)a3 = 0;
    return 0;
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v12 = 0;
    v9 = a2[2];
    if ( v9 < v7 )
    {
      std::_Xout_of_range("invalid string position");
      __debugbreak();
    }
    v10 = v9 - v7;
    if ( v10 != -1LL )
      v6 = v10;
    if ( a2[3] >= 8uLL )
      a2 = (_QWORD *)*a2;
    std::wstring::assign(v12, (char *)a2 + 2 * v7, v6);
    std::wstring::operator=(a3, (__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)v12);
    return 1;
  }
}
