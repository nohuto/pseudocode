/*
 * XREFs of ?ApplyDpiOverride@DisplayScalingOverride@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D5148
 * Callers:
 *     _lambda_cd5018f713367e2d1063c7188c1889b0_::operator() @ 0x1800D4F5C (_lambda_cd5018f713367e2d1063c7188c1889b0_--operator().c)
 *     ?SetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800D5BD0 (-SetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall SystemSettings::DataModel::DisplayScalingOverride::ApplyDpiOverride(
        SystemSettings::DataModel::DisplayScalingOverride *this)
{
  int v2; // eax
  int v3; // eax
  _BYTE v4[4]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+24h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_DWORD *)this + 61) < (int)((__int64)(*((_QWORD *)this + 33) - *((_QWORD *)this + 32)) >> 3) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 38) + 32LL))(*((_QWORD *)this + 38), v4);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
        (const char *)(unsigned int)v2);
      __debugbreak();
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 8LL * *((int *)this + 61) + 4) != v5 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 40LL))(*((_QWORD *)this + 38));
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xFD,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
          (const char *)(unsigned int)v3);
        __debugbreak();
      }
    }
  }
}
