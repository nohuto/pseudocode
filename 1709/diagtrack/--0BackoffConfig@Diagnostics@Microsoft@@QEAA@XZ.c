/*
 * XREFs of ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004F99C
 * Callers:
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x18004F820 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180093198 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::BackoffConfig *__fastcall Microsoft::Diagnostics::BackoffConfig::BackoffConfig(
        Microsoft::Diagnostics::BackoffConfig *this)
{
  char *v2; // rax
  char *v3; // rax
  char *v4; // rax
  char *v5; // rax
  char v7[32]; // [rsp+28h] [rbp-48h] BYREF
  char v8[40]; // [rsp+48h] [rbp-28h] BYREF
  int v9; // [rsp+88h] [rbp+18h] BYREF

  v9 = 4;
  v2 = std::wstring::wstring(v7, L"MaxBackoffAttempts");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(this, &v9, v2, 0LL);
  v9 = 1;
  v3 = std::wstring::wstring(v8, L"InitialBackoffSeconds");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((char *)this + 224, &v9, v3, 0LL);
  v9 = 3;
  v4 = std::wstring::wstring(v7, L"BackoffMultFactor");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((char *)this + 448, &v9, v4, 0LL);
  v9 = 20;
  v5 = std::wstring::wstring(v8, L"RandomizedBackoffPercentage");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((char *)this + 672, &v9, v5, 0LL);
  *((_DWORD *)this + 224) = 0;
  *((_DWORD *)this + 225) = 0;
  return this;
}
