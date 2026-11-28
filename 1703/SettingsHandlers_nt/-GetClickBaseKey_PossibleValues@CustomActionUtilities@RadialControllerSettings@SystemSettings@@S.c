/*
 * XREFs of ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x18021F4C4
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F0E00 (-GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x18021F440 (-GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemS.c)
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z @ 0x18021F914 (-GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEA.c)
 *     ?push_back@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z @ 0x18021FF28 (-push_back@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetClickBaseKey_PossibleValues(
        struct IInspectable **a1)
{
  int BaseKey_PossibleValues_ResourceVector; // eax
  unsigned int v3; // edi
  const char *v5; // r9
  unsigned __int16 **v6; // rdi
  int PossibleValues; // eax
  unsigned int v8; // esi
  unsigned __int16 **v9[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v12; // [rsp+50h] [rbp+8h]

  *a1 = 0LL;
  *(_OWORD *)v9 = 0LL;
  v10 = 0LL;
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetBaseKey_PossibleValues_ResourceVector((__int64)v9);
  v3 = BaseKey_PossibleValues_ResourceVector;
  if ( BaseKey_PossibleValues_ResourceVector < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x10D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)BaseKey_PossibleValues_ResourceVector);
    if ( v9[0] )
    {
      operator delete(v9[0]);
      *(_OWORD *)v9 = 0LL;
      v10 = 0LL;
    }
    return v3;
  }
  try
  {
    std::vector<unsigned short const *>::push_back(v9, &off_1803FF040);
  }
  catch ( ... )
  {
    v12 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x114,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
            v5);
    if ( v9[0] )
    {
      operator delete(v9[0]);
      *(_OWORD *)v9 = 0LL;
      v10 = 0LL;
    }
    return v12;
  }
  v6 = v9[0];
  PossibleValues = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues(
                     (const unsigned __int16 **const)v9[0],
                     v9[1] - v9[0],
                     a1);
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x116,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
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
