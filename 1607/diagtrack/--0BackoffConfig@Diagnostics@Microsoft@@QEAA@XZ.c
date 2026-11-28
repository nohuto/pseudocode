/*
 * XREFs of ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004EF8C
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D078 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031B40 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::BackoffConfig *__fastcall Microsoft::Diagnostics::BackoffConfig::BackoffConfig(
        Microsoft::Diagnostics::BackoffConfig *this)
{
  char *v2; // rax
  char *v3; // rax
  char *v4; // rax
  char *v5; // rax
  char *v6; // rax
  char v8[32]; // [rsp+28h] [rbp-48h] BYREF
  char v9[40]; // [rsp+48h] [rbp-28h] BYREF
  int v10; // [rsp+88h] [rbp+18h] BYREF

  v10 = 3;
  v2 = std::wstring::wstring(v8, (char *)L"MaxBackoffAttempts");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(this, &v10, (void **)v2);
  v10 = 1;
  v3 = std::wstring::wstring(v9, (char *)L"InitialBackoffSeconds");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 144),
    &v10,
    (void **)v3);
  v10 = 3;
  v4 = std::wstring::wstring(v8, (char *)L"BackoffMultFactor");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 288),
    &v10,
    (void **)v4);
  v10 = 10;
  v5 = std::wstring::wstring(v9, (char *)L"SkipUploadOnNoBackoffPercentage");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 432),
    &v10,
    (void **)v5);
  v10 = 20;
  v6 = std::wstring::wstring(v8, (char *)L"RandomizedBackoffPercentage");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 576),
    &v10,
    (void **)v6);
  return this;
}
