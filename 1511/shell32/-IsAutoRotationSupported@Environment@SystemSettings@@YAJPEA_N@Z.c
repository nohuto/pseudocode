/*
 * XREFs of ?IsAutoRotationSupported@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800193C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18056F794 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsAutoRotationSupported(SystemSettings::Environment *this, bool *a2)
{
  bool v3; // bl
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  tagAR_STATE pState; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( GetAutoRotationState(&pState) )
    v3 = (pState & 0x30) == 0;
  else
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x13,
      (unsigned int)"shell\\systemsettingsthreshold\\inc\\DisplayCommonUtils.h",
      v4);
  *(_BYTE *)this = v3;
  return 0LL;
}
