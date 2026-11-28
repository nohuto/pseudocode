/*
 * XREFs of ?_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1803D8FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F17C8 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ??$test_token_membership_nothrow@JJ@wil@@YAJPEA_NPEAXAEBU_SID_IDENTIFIER_AUTHORITY@@JJ@Z @ 0x1803D8C88 (--$test_token_membership_nothrow@JJ@wil@@YAJPEA_NPEAXAEBU_SID_IDENTIFIER_AUTHORITY@@JJ@Z.c)
 *     ?IsClientExperienceEnabled@@YA_NXZ @ 0x1803D8EF8 (-IsClientExperienceEnabled@@YA_NXZ.c)
 */

__int64 __fastcall CDrivesViewCallback::_CanOpenSystemSettings(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  int v4; // ebx
  int v6; // eax
  _SID_IDENTIFIER_AUTHORITY v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v10; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  *(_WORD *)&v8.Value[4] = 1280;
  *(_DWORD *)v8.Value = 0;
  v6 = wil::test_token_membership_nothrow<long,long>(&v10, (__int64)a2, &v8);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\systemsettingshelpers.h",
      (const char *)(unsigned int)v6);
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) == 1
    || (unsigned int)IsOS_OS_ANYSERVER() && !IsClientExperienceEnabled()
    || v10 )
  {
    v4 = 2;
  }
  *a4 = v4;
  return 0LL;
}
