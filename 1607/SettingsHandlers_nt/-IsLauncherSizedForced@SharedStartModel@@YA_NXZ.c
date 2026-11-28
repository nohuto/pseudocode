/*
 * XREFs of ?IsLauncherSizedForced@SharedStartModel@@YA_NXZ @ 0x180238440
 * Callers:
 *     ?get_IsEnabled@StartSize@Start@SystemSettings@@UEAAJPEAE@Z @ 0x18023ACC0 (-get_IsEnabled@StartSize@Start@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@StartSize@Start@SystemSettings@@UEAAJPEAE@Z @ 0x18023AE00 (-get_IsSetByGroupPolicy@StartSize@Start@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall SharedStartModel::IsLauncherSizedForced(SharedStartModel *this)
{
  bool v1; // zf
  bool v2; // sf
  int PolicyInt; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 4;
  if ( (int)SHWindowsPolicyGetValue(&POLID_ForceStartSize, &v6, &v7) < 0 || (v1 = v6 == 0, v2 = v6 < 0, !v6) )
  {
    PolicyInt = PolicyManager_GetPolicyInt(L"Start", L"ForceStartSize", &v6);
    if ( PolicyInt < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D,
        (__int64)"internal\\shell\\inc\\startenterpriseutilities.h",
        (const char *)(unsigned int)PolicyInt);
    v1 = v6 == 0;
    v2 = v6 < 0;
  }
  return !v2 && !v1;
}
