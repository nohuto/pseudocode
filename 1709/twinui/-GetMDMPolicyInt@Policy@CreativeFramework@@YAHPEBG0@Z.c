/*
 * XREFs of ?GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z @ 0x18049D600
 * Callers:
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x1800ED278 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CreativeFramework::Policy::GetMDMPolicyInt(
        const wchar_t *mdmPolicyArea,
        const wchar_t *mdmPolicyName)
{
  HRESULT PolicyInt; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int mdmPolicyValue; // [rsp+40h] [rbp+18h] BYREF

  mdmPolicyValue = 0;
  PolicyInt = PolicyManager_GetPolicyInt(mdmPolicyArea, mdmPolicyName, &mdmPolicyValue);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x7Bu,
      "onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
      PolicyInt);
  return (unsigned int)mdmPolicyValue;
}
