/*
 * XREFs of ?GetBackgroundCapabilityStringForDesktopApp@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A3270
 * Callers:
 *     ?GetBackgroundCapabilityString@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A31F8 (-GetBackgroundCapabilityString@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetThrottlePolicy@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4ThrottlePolicy@23@@Z @ 0x1800A5E84 (-GetThrottlePolicy@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::GetBackgroundCapabilityStringForDesktopApp(
        SystemSettings::DataModel::CBatterySaverUsageAppDetails *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rbx
  int ThrottlePolicy; // ebx
  HSTRING v5; // rcx
  void **StringRawBuffer; // rax
  void **v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int16 **v11; // r8
  wchar_t *v12; // rcx
  int ResourceStringById; // eax
  __int64 v15; // [rsp+20h] [rbp-48h]
  void *v16; // [rsp+38h] [rbp-30h] BYREF
  int v17; // [rsp+70h] [rbp+8h] BYREF
  HSTRING string; // [rsp+80h] [rbp+18h] BYREF

  string = 0LL;
  v3 = *((_QWORD *)this + 30);
  WindowsDeleteString(0LL);
  string = 0LL;
  ThrottlePolicy = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 56LL))(v3, &string);
  if ( ThrottlePolicy >= 0 )
  {
    v5 = string;
    string = 0LL;
    StringRawBuffer = (void **)WindowsGetStringRawBuffer(v5, 0LL);
    v7 = std::wstring::wstring(&v16, StringRawBuffer);
    ThrottlePolicy = SystemSettings::DataModel::CAppThrottlePolicyManager::GetThrottlePolicy(v8, v7, &v17);
    if ( ThrottlePolicy >= 0 )
    {
      if ( v17 == 1 )
      {
        v12 = L"BatterySaver_UsagePage_AppBackgroundCapability_ManagedBySystem";
      }
      else
      {
        if ( (unsigned int)(v17 - 2) > 1 )
        {
          ResourceStringById = _AllocStringWorker<CTCoAllocPolicy>(
                                 v10,
                                 v9,
                                 (const unsigned __int16 *)&pszDefault,
                                 0LL,
                                 v15,
                                 a2);
LABEL_9:
          ThrottlePolicy = ResourceStringById;
          goto LABEL_10;
        }
        v12 = L"BatterySaver_UsagePage_AppBackgroundCapability_ManagedByUser";
      }
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v12, a2, v11);
      goto LABEL_9;
    }
  }
LABEL_10:
  WindowsDeleteString(string);
  return (unsigned int)ThrottlePolicy;
}
