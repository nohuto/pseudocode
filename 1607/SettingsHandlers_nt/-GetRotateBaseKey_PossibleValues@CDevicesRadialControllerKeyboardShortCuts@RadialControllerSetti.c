/*
 * XREFs of ?GetRotateBaseKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180242780
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180242110 (-GetProperty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBaseKey_PossibleValues_ResourceVector@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x180241AA8 (-GetBaseKey_PossibleValues_ResourceVector@CDevicesRadialControllerKeyboardShortCuts@RadialContro.c)
 *     ?GetPossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJQEAPEBGHPEAPEAUIInspectable@@@Z @ 0x180241F7C (-GetPossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSett.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetRotateBaseKey_PossibleValues(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *this,
        struct IInspectable **a2)
{
  int BaseKey_PossibleValues_ResourceVector; // eax
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int16 **v8[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  *(_OWORD *)v8 = 0LL;
  v9 = 0LL;
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetBaseKey_PossibleValues_ResourceVector(
                                            (__int64)this,
                                            (__int64)v8);
  v5 = BaseKey_PossibleValues_ResourceVector;
  if ( BaseKey_PossibleValues_ResourceVector < 0 )
  {
    v6 = 404LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)BaseKey_PossibleValues_ResourceVector);
    goto LABEL_7;
  }
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetPossibleValues(
                                            v4,
                                            (const unsigned __int16 **const)v8[0],
                                            v8[1] - v8[0],
                                            a2);
  v5 = BaseKey_PossibleValues_ResourceVector;
  if ( BaseKey_PossibleValues_ResourceVector < 0 )
  {
    v6 = 406LL;
    goto LABEL_5;
  }
  v5 = 0;
LABEL_7:
  if ( v8[0] )
  {
    operator delete(v8[0]);
    *(_OWORD *)v8 = 0LL;
    v9 = 0LL;
  }
  return v5;
}
