/*
 * XREFs of ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CE9C
 * Callers:
 *     ?NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000B1B0 (-NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D078 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180006658 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x180016EC8 (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x180016FAC (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002208C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031B40 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x180036A6C (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x18004DC4C (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x180084544 (-_Get_all_bits@-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CAsimovUploader::ConfigureNormalTimer(wil::details **this, char a2)
{
  const char *v4; // r9
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // ebx
  __int64 v11; // rdx
  int all_bits; // eax
  int v13; // [rsp+38h] [rbp-D0h] BYREF
  int v14; // [rsp+40h] [rbp-C8h] BYREF
  int v15; // [rsp+48h] [rbp-C0h] BYREF
  int v16; // [rsp+4Ch] [rbp-BCh]
  int v17; // [rsp+50h] [rbp-B8h]
  int v18; // [rsp+54h] [rbp-B4h]
  int v19; // [rsp+58h] [rbp-B0h]
  int v20; // [rsp+5Ch] [rbp-ACh]
  __int64 v21; // [rsp+60h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-A0h]
  _QWORD v23[2]; // [rsp+70h] [rbp-98h] BYREF
  int v24; // [rsp+80h] [rbp-88h]
  _BYTE v25[144]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v22 = -2LL;
  if ( a2 )
  {
    if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
            this + 2,
            0,
            0LL,
            0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x14BD,
        (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        v4);
      __debugbreak();
    }
    Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer(
      xmmword_1801CF040,
      this[2],
      L"NormalEventUploadTimer");
  }
  v19 = -1;
  v15 = 900000;
  v16 = 14400000;
  v18 = -1;
  v17 = -1;
  v20 = 14400000;
  LODWORD(v21) = 900000;
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"NormalTimer",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v15);
  if ( a2 )
  {
    v14 = 30000;
    v5 = std::wstring::wstring(v23, L"NormalUploadTimer_BaseDelayMillisAtBoot");
    v6 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(v25, &v14, v5);
    v7 = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v6);
    Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v25);
    v14 = 300000;
    v8 = std::wstring::wstring(v23, L"NormalUploadTimer_MaxRandomDelayMillisAtBoot");
    v9 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(v25, &v14, v8);
    v10 = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v9);
    Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v25);
    std::string::string(v23, &unk_18014C3CA);
    std::_Random_device();
    LOBYTE(v11) = 1;
    std::string::_Tidy(v23, v11, 0LL);
    v23[0] = &v13;
    v23[1] = 32LL;
    v24 = -1;
    if ( v10 == -1 )
      all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits(v23);
    else
      all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::operator()(v23, (unsigned int)(v10 + 1));
    v15 = v7 + all_bits;
    v16 = v7 + all_bits;
    LODWORD(v21) = 0;
  }
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    xmmword_1801CF040,
    this[2],
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v15);
}
