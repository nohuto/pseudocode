/*
 * XREFs of _lambda_e4bba0adb13f282c064eda1c14d53e06_::operator() @ 0x18045065C
 * Callers:
 *     _lambda_083836290258186203d25e3c6041bae3_::operator() @ 0x180450544 (_lambda_083836290258186203d25e3c6041bae3_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@W4OOBEMonitorEvent@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4OOBEMonitorEvent@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18045043C (--$wnf_query_nothrow@W4OOBEMonitorEvent@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4OOBEMonitorEven.c)
 */

__int64 __fastcall lambda_e4bba0adb13f282c064eda1c14d53e06_::operator()(void *Buffer)
{
  int v2; // eax
  NTSTATUS v3; // eax
  unsigned int v4; // ebx
  char v6[4]; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+34h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6[0] = 0;
  v2 = wil::wnf_query_nothrow<enum OOBEMonitorEvent>((__int64)Buffer, v6, &v7);
  if ( v2 >= 0 )
  {
    if ( v6[0] && v7 < 6 )
      return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x44,
      (__int64)"shell\\inc\\oobemonitorhelpers.h",
      (const char *)(unsigned int)v2);
  }
  v3 = RtlPublishWnfStateData(WNF_OOBE_SHL_MONITOR_STATE, 0LL, Buffer, 4u, 0LL);
  v4 = v3 | 0x10000000;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x4C,
      (__int64)"shell\\inc\\oobemonitorhelpers.h",
      (const char *)v4);
    return v4;
  }
  return 0LL;
}
