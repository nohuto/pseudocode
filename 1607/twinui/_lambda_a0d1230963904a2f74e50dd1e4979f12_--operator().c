/*
 * XREFs of _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x1803A394C
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_a0d1230963904a2f74e50dd1e4979f12_@@@details@wil@@QEAA@XZ @ 0x1803A3260 (--1-$ScopeExitFn@V_lambda_a0d1230963904a2f74e50dd1e4979f12_@@@details@wil@@QEAA@XZ.c)
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1803A5118 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x18039CAF4 (--1InputDialToolInfo@@QEAA@XZ.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x1803A37C4 (--4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

__int64 __fastcall lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-68h] BYREF
  __int16 v5; // [rsp+28h] [rbp-60h]
  __int64 v6; // [rsp+38h] [rbp-50h]
  __int64 v7; // [rsp+40h] [rbp-48h]
  __int16 v8; // [rsp+48h] [rbp-40h]
  __int64 v9; // [rsp+58h] [rbp-30h]
  __int64 v10; // [rsp+60h] [rbp-28h]

  v6 = 0LL;
  v4 = 0LL;
  v2 = *a1;
  v7 = 7LL;
  v5 = 0;
  v10 = 7LL;
  v9 = 0LL;
  v8 = 0;
  InputDialToolInfo::operator=(v2 + 544, (__int64)&v4);
  InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)&v4);
  *(_BYTE *)(*a1 + 536) = 1;
  result = *a1;
  *(_DWORD *)(*a1 + 616) = 0;
  return result;
}
