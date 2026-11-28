/*
 * XREFs of ?IsSoftLandingAllowed@@YA_NXZ @ 0x1800E77BC
 * Callers:
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800E7510 (-GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x180213D2C (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 */

char __fastcall IsSoftLandingAllowed(__int64 a1, const CHAR *a2)
{
  const unsigned __int16 *v2; // rcx
  char v3; // bl
  int Int; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( !SHWindowsPolicy(&POLID_DisableSoftLanding, a2) )
  {
    v7 = 0;
    Int = PolicyHelperGetInt(v2, L"Experience", L"AllowWindowsTips", &v7);
    if ( Int < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        140LL,
        (__int64)"shell\\inc\\softlanding.h",
        (const char *)(unsigned int)Int);
    return v7 > 0;
  }
  return v3;
}
