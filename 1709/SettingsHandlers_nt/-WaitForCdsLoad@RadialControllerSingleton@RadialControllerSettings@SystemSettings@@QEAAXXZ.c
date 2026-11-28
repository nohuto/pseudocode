/*
 * XREFs of ?WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ @ 0x1801D7154
 * Callers:
 *     ?DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801BF510 (-DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Sy.c)
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801C4350 (-DoGetValueAsyncWork@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@.c)
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801C4420 (-DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSetti.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004C0AC (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::WaitForCdsLoad(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  char *v1; // rdx
  HANDLE Handles[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned __int64)(*((_QWORD *)this + 21) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      199LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)retaddr);
    __debugbreak();
  }
  v1 = (char *)*((_QWORD *)this + 22);
  if ( (unsigned __int64)(v1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      200LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)retaddr);
    __debugbreak();
  }
  Handles[0] = *((HANDLE *)this + 21);
  Handles[1] = v1;
  WaitForMultipleObjects(2u, Handles, 1, 0x2710u);
}
