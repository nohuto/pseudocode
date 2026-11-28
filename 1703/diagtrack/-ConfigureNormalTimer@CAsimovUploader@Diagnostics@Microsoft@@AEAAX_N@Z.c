/*
 * XREFs of ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180025614
 * Callers:
 *     ?NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ @ 0x180022A50 (-NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x18000C4BC (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18000C5A0 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800176A8 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18001B360 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x18006D8C0 (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x1800753B8 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x1800D11B8 (-_Get_all_bits@-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CAsimovUploader::ConfigureNormalTimer(void **this, char a2)
{
  const char *v4; // r9
  _QWORD *v5; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *OneSettingsConfig; // rax
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *v12; // rax
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  int all_bits; // eax
  char v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh]
  int v22; // [rsp+48h] [rbp-B8h]
  int v23; // [rsp+4Ch] [rbp-B4h]
  int v24; // [rsp+50h] [rbp-B0h]
  int v25; // [rsp+54h] [rbp-ACh]
  int v26; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+5Ch] [rbp-A4h]
  int v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h]
  _QWORD Src[2]; // [rsp+70h] [rbp-90h] BYREF
  int v31; // [rsp+80h] [rbp-80h]
  _BYTE v32[224]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v29 = -2LL;
  if ( a2 )
  {
    if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
            (__int64)(this + 2),
            0,
            0LL,
            0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x15CC,
        (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        v4);
      JUMPOUT(0x1800A4F10LL);
    }
    Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer(
      *((void ****)&xmmword_18024C558 + 1),
      this[2],
      L"NormalEventUploadTimer");
  }
  v26 = -1;
  v20 = 900000;
  v21 = 14400000;
  v22 = 14400000;
  v23 = 14400000;
  v25 = -1;
  v24 = -1;
  v27 = 14400000;
  v28 = 900000;
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"NormalTimer",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v20);
  if ( a2 )
  {
    v19 = 30000;
    v5 = (_QWORD *)std::wstring::wstring(Src, L"NormalUploadTimer_BaseDelayMillisAtBoot");
    OneSettingsConfig = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
                          (struct Microsoft::Diagnostics::ISettingReceiver *)v32,
                          (__int64)&v19,
                          v5,
                          0);
    v7 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)OneSettingsConfig);
    Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v32,
      v8,
      v9,
      v10);
    v19 = 300000;
    v11 = (_QWORD *)std::wstring::wstring(Src, L"NormalUploadTimer_MaxRandomDelayMillisAtBoot");
    v12 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
            (struct Microsoft::Diagnostics::ISettingReceiver *)v32,
            (__int64)&v19,
            v11,
            0);
    v13 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v12);
    Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v32,
      v14,
      v15,
      v16);
    std::string::string(Src, &unk_1801A5432);
    std::_Random_device();
    std::string::_Tidy_deallocate_only(Src);
    Src[0] = &v18;
    Src[1] = 32LL;
    v31 = -1;
    if ( v13 == -1 )
      all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits(Src);
    else
      all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::operator()(Src, (unsigned int)(v13 + 1));
    v20 = v7 + all_bits;
    v21 = v7 + all_bits;
    v22 = v7 + all_bits;
    v23 = v7 + all_bits;
    v28 = 0;
  }
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
    this[2],
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v20);
}
