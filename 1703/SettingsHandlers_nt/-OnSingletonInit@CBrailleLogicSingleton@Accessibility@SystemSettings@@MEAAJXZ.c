/*
 * XREFs of ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180069A10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180062888 (-InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180062AB0 (-InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800632E0 (-InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800634A8 (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800691B0 (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?LoadTableLanguageAndTypeFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180069408 (-LoadTableLanguageAndTypeFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAX.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@QEAA_NXZ @ 0x180082168 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@QEAA_NXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x18020ED9C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSetting_ea_18020ED9C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  __int64 v2; // rdx
  const char *v3; // r9
  __int64 result; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-58h] BYREF
  int v6; // [rsp+38h] [rbp-40h] BYREF
  void *v7[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5[1] = -2LL;
  try
  {
    if ( !*((_BYTE *)this + 172) )
    {
      SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeManufacturerList(this);
      SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeConnectionTypeData(this);
      SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeSerialPortData(this, v2);
      SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeTableData(this);
      SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry(this);
      SystemSettings::Accessibility::CBrailleLogicSingleton::LoadTableLanguageAndTypeFromRegistry((void **)this);
      *((_BYTE *)this + 172) = 1;
    }
    v5[2] = 0LL;
    _InterlockedExchange(
      (volatile __int32 *)this + 42,
      SystemSettings::Accessibility::BrailleInstaller::IsInstalled(this));
    v6 = 3;
    std::wstring::wstring(v7, (void **)&pszDefault);
    v5[0] = &v6;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
      this,
      v5);
    std::wstring::_Tidy(v7, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x37,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v3);
  }
  return result;
}
