/*
 * XREFs of ?GetBaseKey_PossibleValues_ResourceVector@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x180241AA8
 * Callers:
 *     ?GetClickBaseKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180241B38 (-GetClickBaseKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettin.c)
 *     ?GetRotateBaseKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180242780 (-GetRotateBaseKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSetti.c)
 * Callees:
 *     ?push_back@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z @ 0x180244974 (-push_back@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetBaseKey_PossibleValues_ResourceVector(
        __int64 a1,
        __int64 a2)
{
  int i; // ebx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  for ( i = 0; (unsigned __int64)i < 0x40; ++i )
  {
    try
    {
      std::vector<unsigned short const *>::push_back(a2, &(&off_1803280B8)[2 * i]);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x175,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
                             v4);
    }
  }
  return 0LL;
}
