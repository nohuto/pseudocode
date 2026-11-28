/*
 * XREFs of ?GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x18021FB68
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F0E00 (-GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x18021F440 (-GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemS.c)
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z @ 0x18021F914 (-GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_PossibleValues(
        struct IInspectable **a1)
{
  int BaseKey_PossibleValues_ResourceVector; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  unsigned __int16 **v6[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  *(_OWORD *)v6 = 0LL;
  v7 = 0LL;
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetBaseKey_PossibleValues_ResourceVector((__int64)v6);
  v3 = BaseKey_PossibleValues_ResourceVector;
  if ( BaseKey_PossibleValues_ResourceVector < 0 )
  {
    v4 = 288LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)BaseKey_PossibleValues_ResourceVector);
    goto LABEL_7;
  }
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues(
                                            (const unsigned __int16 **const)v6[0],
                                            v6[1] - v6[0],
                                            a1);
  v3 = BaseKey_PossibleValues_ResourceVector;
  if ( BaseKey_PossibleValues_ResourceVector < 0 )
  {
    v4 = 290LL;
    goto LABEL_5;
  }
  v3 = 0;
LABEL_7:
  if ( v6[0] )
  {
    operator delete(v6[0]);
    *(_OWORD *)v6 = 0LL;
    v7 = 0LL;
  }
  return v3;
}
