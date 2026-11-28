/*
 * XREFs of ?CreateOneSettingsConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18006D9B4
 * Callers:
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006D6F0 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??0?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@AEB_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x1800BC748 (--0-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@AEB_KV-$array@W4DynamicConfigInitOrder@Diagno.c)
 */

// Hidden C++ exception states: #wind=3
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        void *a3)
{
  int v6; // [rsp+30h] [rbp-41h]
  void *v7[4]; // [rsp+70h] [rbp-1h] BYREF
  void *Src[4]; // [rsp+90h] [rbp+1Fh] BYREF

  std::wstring::wstring(Src, &word_180111618);
  std::wstring::wstring(v7, &word_180111618);
  Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::CDynamicConfig<unsigned __int64>(
    a1,
    (unsigned __int16 *)Src,
    v6,
    a3,
    1);
  std::wstring::_Tidy(v7, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::_Tidy((void **)a3, 1, 0LL);
  return a1;
}
