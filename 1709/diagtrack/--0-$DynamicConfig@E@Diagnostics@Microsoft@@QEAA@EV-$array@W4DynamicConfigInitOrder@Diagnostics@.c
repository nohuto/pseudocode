/*
 * XREFs of ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x180092054
 * Callers:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800930D4 (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string@G.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18008DCD0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093DEC (-UpdateOneSettingsValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093EA8 (-UpdateRegistryValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?VerifyReadOrderPreconditions@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBAXXZ @ 0x180093F80 (-VerifyReadOrderPreconditions@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=8
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::DynamicConfig<unsigned char>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7)
{
  char *v10; // rbp
  const char *v11; // r9
  char *v12; // rbx
  char *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned char>::`vftable';
  _Mtx_init_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8), 258);
  v10 = (char *)a1 + 88;
  *((_QWORD *)a1 + 11) = *(_QWORD *)a3;
  *((_DWORD *)a1 + 24) = *(_DWORD *)(a3 + 8);
  *((_BYTE *)a1 + 100) = a2;
  std::wstring::wstring((__int64)a1 + 104);
  std::wstring::wstring((__int64)a1 + 136);
  *((_WORD *)a1 + 84) = 0;
  *((_QWORD *)a1 + 22) = 0LL;
  *((_QWORD *)a1 + 25) = 0LL;
  *((_QWORD *)a1 + 26) = 0LL;
  *(_OWORD *)((char *)a1 + 184) = *(_OWORD *)a7;
  *(_OWORD *)((char *)a1 + 200) = *(_OWORD *)(a7 + 16);
  *(_QWORD *)(a7 + 16) = 0LL;
  *(_QWORD *)(a7 + 24) = 7LL;
  *(_WORD *)a7 = 0;
  *((_WORD *)a1 + 108) = 1;
  *((_BYTE *)a1 + 218) = 0;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::VerifyReadOrderPreconditions(a1);
  v12 = (char *)a1 + 100;
  v13 = (char *)a1 + 88;
  do
  {
    if ( *(_DWORD *)v13 == 1 )
      break;
    v13 += 4;
  }
  while ( v13 != v12 );
  if ( v13 != v12 )
  {
    if ( !*((_QWORD *)a1 + 15) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        45LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v11);
      __debugbreak();
    }
    if ( !*((_QWORD *)a1 + 19) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        46LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v11);
      __debugbreak();
    }
    *((_BYTE *)a1 + 169) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateRegistryValue(a1);
  }
  while ( v10 != v12 && *(_DWORD *)v10 != 2 )
    v10 += 4;
  if ( v10 != v12 )
  {
    if ( !*((_QWORD *)a1 + 25) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        54LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v11);
      __debugbreak();
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA80, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        57LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v11);
      __debugbreak();
    }
    *((_BYTE *)a1 + 218) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateOneSettingsValue(a1);
  }
  if ( *((_BYTE *)a1 + 216) )
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_18026EA80, a1);
  std::wstring::_Tidy_deallocate(a7);
  return a1;
}
