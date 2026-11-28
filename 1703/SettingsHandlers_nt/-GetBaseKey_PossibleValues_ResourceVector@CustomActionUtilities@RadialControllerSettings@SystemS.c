/*
 * XREFs of ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x18021F440
 * Callers:
 *     ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x18021F4C4 (-GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@S.c)
 *     ?GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x18021FB68 (-GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@.c)
 * Callees:
 *     ?push_back@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z @ 0x18021FF28 (-push_back@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetBaseKey_PossibleValues_ResourceVector(
        __int64 a1)
{
  unsigned int i; // ebx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  for ( i = 0; i < 0x4A; ++i )
  {
    try
    {
      std::vector<unsigned short const *>::push_back(a1, &(&off_18029E4C8)[2 * (int)i]);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x101,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
                             v3);
    }
  }
  return 0LL;
}
