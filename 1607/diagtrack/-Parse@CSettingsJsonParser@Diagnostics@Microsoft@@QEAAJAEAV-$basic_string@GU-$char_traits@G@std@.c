/*
 * XREFs of ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B16D4
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z @ 0x1800A1DE8 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A4844 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B14AC (-Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_string@GU-$.c)
 *     ?ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B18B8 (-ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV-$ba.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsJsonParser::Parse(__int64 a1, _QWORD *a2)
{
  _WORD *v4; // rax
  unsigned int v6; // ebx
  int v7[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+30h] [rbp-30h]
  _QWORD v9[4]; // [rsp+38h] [rbp-28h] BYREF

  v8 = -2LL;
  *(_DWORD *)(a1 + 8) = 0;
  if ( a2[3] < 8uLL )
    v4 = a2;
  else
    v4 = (_WORD *)*a2;
  if ( *v4 == 123 )
  {
    *(_QWORD *)v7 = a1;
    v7[2] = 0;
    return Microsoft::Diagnostics::CSettingsJsonParser::ParseSingleStructure(a1, (int)v7, a2);
  }
  else
  {
    std::wstring::wstring((char *)v9, (char *)L"RootValue");
    *(_QWORD *)v7 = a1;
    v7[2] = 0;
    v6 = Microsoft::Diagnostics::CSettingsJsonParser::Parse((void **)a1, (__int64)v7, v9, a2);
    std::wstring::_Tidy(v9, 1, 0LL);
    return v6;
  }
}
