/*
 * XREFs of ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180076844
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18001B360 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::BackoffConfig *__fastcall Microsoft::Diagnostics::BackoffConfig::BackoffConfig(
        Microsoft::Diagnostics::BackoffConfig *this)
{
  const void **v2; // rax
  const void **v3; // rax
  const void **v4; // rax
  const void **v5; // rax
  const void **v6; // rax
  const void *Src[4]; // [rsp+28h] [rbp-48h] BYREF
  const void *v9[5]; // [rsp+48h] [rbp-28h] BYREF
  int v10; // [rsp+88h] [rbp+18h] BYREF

  v10 = 3;
  v2 = std::wstring::wstring(Src, L"MaxBackoffAttempts");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(this, (__int64)&v10, v2, 0);
  v10 = 1;
  v3 = std::wstring::wstring(v9, L"InitialBackoffSeconds");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 224),
    (__int64)&v10,
    v3,
    0);
  v10 = 3;
  v4 = std::wstring::wstring(Src, L"BackoffMultFactor");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 448),
    (__int64)&v10,
    v4,
    0);
  v10 = 10;
  v5 = std::wstring::wstring(v9, L"SkipUploadOnNoBackoffPercentage");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 672),
    (__int64)&v10,
    v5,
    0);
  v10 = 20;
  v6 = std::wstring::wstring(Src, L"RandomizedBackoffPercentage");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 896),
    (__int64)&v10,
    v6,
    0);
  return this;
}
