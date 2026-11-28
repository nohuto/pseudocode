/*
 * XREFs of ?GetRotateModifierKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180242894
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180242110 (-GetProperty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJQEAPEBGHPEAPEAUIInspectable@@@Z @ 0x180241F7C (-GetPossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSett.c)
 *     ?push_back@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z @ 0x180244974 (-push_back@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetRotateModifierKey_PossibleValues(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *this,
        struct IInspectable **a2)
{
  int i; // edi
  const char *v4; // r9
  unsigned __int16 **v6; // rdi
  int PossibleValues; // eax
  unsigned int v8; // esi
  unsigned __int16 **v9[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v12; // [rsp+50h] [rbp+8h]

  *a2 = 0LL;
  *(_OWORD *)v9 = 0LL;
  v10 = 0LL;
  for ( i = 0; i < 8; ++i )
  {
    try
    {
      std::vector<unsigned short const *>::push_back(v9, &(&off_180445AE0)[3 * i]);
    }
    catch ( ... )
    {
      v12 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x165,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
              v4);
      if ( v9[0] )
      {
        operator delete(v9[0]);
        *(_OWORD *)v9 = 0LL;
        v10 = 0LL;
      }
      return v12;
    }
  }
  v6 = v9[0];
  PossibleValues = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetPossibleValues(
                     this,
                     (const unsigned __int16 **const)v9[0],
                     v9[1] - v9[0],
                     a2);
  v8 = PossibleValues;
  if ( PossibleValues >= 0 )
  {
    if ( v6 )
    {
      operator delete(v6);
      *(_OWORD *)v9 = 0LL;
      v10 = 0LL;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x168,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)PossibleValues);
    if ( v6 )
    {
      operator delete(v6);
      *(_OWORD *)v9 = 0LL;
      v10 = 0LL;
    }
    return v8;
  }
}
