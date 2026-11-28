/*
 * XREFs of ?PublishPublicKey@CPrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E54AC
 * Callers:
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800737F0 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001AAEC (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001ABA4 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG1@Z @ 0x1800E48E4 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$ba.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@_N@Z @ 0x1800F27E4 (-CreateOneSettingsConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CPrivacyKeyManager::PublishPublicKey(
        Microsoft::Diagnostics::CPrivacyKeyManager *this)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // rax
  const void *v6; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v7[24]; // [rsp+58h] [rbp-B0h] BYREF
  const void *Src[4]; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v9[40]; // [rsp+98h] [rbp-70h] BYREF

  std::wstring::wstring(Src, &pwsz);
  std::wstring::wstring(&v6, L"cert");
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateOneSettingsConfig((struct Microsoft::Diagnostics::ISettingReceiver *)v9);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  v1 = *(_QWORD *)(Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get((__int64)v9, (__int64)v7) + 16);
  std::wstring::_Tidy_deallocate_only((__int64)v7);
  if ( v1 )
  {
    v5 = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get((__int64)v9, (__int64)v7);
    Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(v5);
    std::wstring::_Tidy_deallocate_only((__int64)v7);
  }
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(v9, v2, v3, v4);
}
