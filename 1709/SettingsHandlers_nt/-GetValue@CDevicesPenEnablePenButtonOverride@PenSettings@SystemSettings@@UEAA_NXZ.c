/*
 * XREFs of ?GetValue@CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@UEAA_NXZ @ 0x180029BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800713A0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride::GetValue(
        SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  if ( SystemParametersInfoW(0x1052u, 0, &pvParam, 0) )
    return pvParam == 0;
  wil::details::in1diag3::_Log_GetLastError(
    retaddr,
    (void *)0xD2,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
    v1);
  return 0;
}
