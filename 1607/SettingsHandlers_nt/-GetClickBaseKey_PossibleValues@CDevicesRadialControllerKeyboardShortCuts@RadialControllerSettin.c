/*
 * XREFs of ?GetClickBaseKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180241B38
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180242110 (-GetProperty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBaseKey_PossibleValues_ResourceVector@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x180241AA8 (-GetBaseKey_PossibleValues_ResourceVector@CDevicesRadialControllerKeyboardShortCuts@RadialContro.c)
 *     ?GetPossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJQEAPEBGHPEAPEAUIInspectable@@@Z @ 0x180241F7C (-GetPossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSett.c)
 *     ?push_back@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z @ 0x180244974 (-push_back@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetClickBaseKey_PossibleValues(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *this,
        struct IInspectable **a2)
{
  int BaseKey_PossibleValues_ResourceVector; // eax
  unsigned int v4; // edi
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *v6; // rcx
  const char *v7; // r9
  unsigned __int16 **v8; // rdi
  int PossibleValues; // eax
  unsigned int v10; // esi
  unsigned __int16 **v11[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v14; // [rsp+50h] [rbp+8h]

  *a2 = 0LL;
  *(_OWORD *)v11 = 0LL;
  v12 = 0LL;
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetBaseKey_PossibleValues_ResourceVector(
                                            (__int64)this,
                                            (__int64)v11);
  v4 = BaseKey_PossibleValues_ResourceVector;
  if ( BaseKey_PossibleValues_ResourceVector < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x181,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)BaseKey_PossibleValues_ResourceVector);
    if ( v11[0] )
    {
      operator delete(v11[0]);
      *(_OWORD *)v11 = 0LL;
      v12 = 0LL;
    }
    return v4;
  }
  try
  {
    std::vector<unsigned short const *>::push_back(v11, &off_180448F70);
  }
  catch ( ... )
  {
    v14 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x188,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            v7);
    if ( v11[0] )
    {
      operator delete(v11[0]);
      *(_OWORD *)v11 = 0LL;
      v12 = 0LL;
    }
    return v14;
  }
  v8 = v11[0];
  PossibleValues = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetPossibleValues(
                     v6,
                     (const unsigned __int16 **const)v11[0],
                     v11[1] - v11[0],
                     a2);
  v10 = PossibleValues;
  if ( PossibleValues >= 0 )
  {
    if ( v8 )
    {
      operator delete(v8);
      *(_OWORD *)v11 = 0LL;
      v12 = 0LL;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)PossibleValues);
    if ( v8 )
    {
      operator delete(v8);
      *(_OWORD *)v11 = 0LL;
      v12 = 0LL;
    }
    return v10;
  }
}
