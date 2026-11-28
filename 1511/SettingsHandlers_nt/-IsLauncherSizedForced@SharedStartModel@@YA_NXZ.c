/*
 * XREFs of ?IsLauncherSizedForced@SharedStartModel@@YA_NXZ @ 0x180274CC8
 * Callers:
 *     ?get_IsEnabled@StartSize@Start@SystemSettings@@UEAAJPEAE@Z @ 0x180205740 (-get_IsEnabled@StartSize@Start@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@StartSize@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1802058B0 (-get_IsSetByGroupPolicy@StartSize@Start@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x180213D2C (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 */

bool __fastcall SharedStartModel::IsLauncherSizedForced(SharedStartModel *this)
{
  const unsigned __int16 *v1; // rcx
  bool v2; // zf
  bool v3; // sf
  int Int; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 4;
  if ( (int)SHWindowsPolicyGetValue(&POLID_ForceStartSize, &v7, &v8) < 0 || (v2 = v7 == 0, v3 = v7 < 0, !v7) )
  {
    Int = PolicyHelperGetInt(v1, L"Start", L"ForceStartSize", &v7);
    if ( Int < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        16LL,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\enterpriseutilities.cpp",
        (const char *)(unsigned int)Int);
    v2 = v7 == 0;
    v3 = v7 < 0;
  }
  return !v3 && !v2;
}
