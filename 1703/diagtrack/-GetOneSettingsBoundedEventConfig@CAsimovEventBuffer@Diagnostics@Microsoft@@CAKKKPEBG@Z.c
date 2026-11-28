/*
 * XREFs of ?GetOneSettingsBoundedEventConfig@CAsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z @ 0x180076710
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeHost_::_1_::catch$646 @ 0x180089BC0 (_Microsoft--Diagnostics--CLifetimeManager--InitializeHost_--_1_--catch$646.c)
 *     ?BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180161C68 (-BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180162FB4 (-BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18001B360 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::GetOneSettingsBoundedEventConfig(
        int a1,
        unsigned int a2,
        unsigned __int16 *a3)
{
  const void **v4; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *OneSettingsConfig; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  int v11; // [rsp+20h] [rbp-138h] BYREF
  __int64 v12; // [rsp+28h] [rbp-130h]
  const void *Src; // [rsp+38h] [rbp-120h] BYREF
  _BYTE v14[224]; // [rsp+60h] [rbp-F8h] BYREF

  v12 = -2LL;
  v11 = a1;
  v4 = std::wstring::wstring(&Src, a3);
  OneSettingsConfig = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
                        (struct Microsoft::Diagnostics::ISettingReceiver *)v14,
                        (__int64)&v11,
                        v4,
                        0);
  v6 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)OneSettingsConfig);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v14,
    v7,
    v8,
    v9);
  if ( v6 < a2 )
    return v6;
  return a2;
}
