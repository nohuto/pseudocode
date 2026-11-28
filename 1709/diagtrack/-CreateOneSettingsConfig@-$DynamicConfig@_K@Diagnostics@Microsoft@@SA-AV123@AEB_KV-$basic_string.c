/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180093350
 * Callers:
 *     ??0SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F1EC (--0SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18012E87C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_NV54@3@Z @ 0x180092788 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@W4DynamicConfigInitOrder@Diagnostic.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 *a2,
        __int64 a3,
        char a4)
{
  __int64 v7; // [rsp+48h] [rbp-9h] BYREF
  int v8; // [rsp+50h] [rbp-1h]
  __int64 v9; // [rsp+58h] [rbp+7h]
  _OWORD v10[2]; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+80h] [rbp+2Fh]

  v9 = -2LL;
  v11 = a3;
  v7 = 2LL;
  v10[0] = *(_OWORD *)a3;
  v10[1] = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  v8 = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    a1,
    *a2,
    (__int64)&v7,
    (__int64)qword_18026E470,
    (__int64)qword_18026E470,
    0,
    (__int64)v10,
    a4);
  std::wstring::_Tidy_deallocate(a3);
  return a1;
}
