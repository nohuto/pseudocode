/*
 * XREFs of _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x1802A3C04
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___::_ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___ @ 0x1802A3940 (wil--details--ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___--_ScopeExitFn__lambda_a0d1.c)
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1802A4584 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x18001CE48 (--4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  InputDialToolInfo v4; // [rsp+20h] [rbp-68h] BYREF

  v4.IconText._Mysize = 0LL;
  *(_QWORD *)&v4.Id = 0LL;
  v2 = *a1;
  v4.IconText._Myres = 7LL;
  v4.IconText._Bx._Buf[0] = 0;
  v4.Text._Myres = 7LL;
  v4.Text._Mysize = 0LL;
  v4.Text._Bx._Buf[0] = 0;
  InputDialToolInfo::operator=((InputDialToolInfo *)(v2 + 520), &v4);
  std::wstring::_Tidy(&v4.Text, 1, 0LL);
  std::wstring::_Tidy(&v4.IconText, 1, 0LL);
  *(_BYTE *)(*a1 + 512) = 1;
  result = *a1;
  *(_DWORD *)(*a1 + 592) = 0;
  return result;
}
