/*
 * XREFs of _lambda_5560a5ae6a27c3052849bcc6223d54f3_::operator() @ 0x180333060
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_5560a5ae6a27c3052849bcc6223d54f3_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x180332E70 (--$LambdaEnumWindowsProc@V_lambda_5560a5ae6a27c3052849bcc6223d54f3_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800B92D0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_5560a5ae6a27c3052849bcc6223d54f3_::operator()(HWND__ *window, HWND a2)
{
  int WindowAttribute; // eax
  Geometry::CRect sourceRect; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  sourceRect = 0LL;
  if ( IsIconic(a2) || GetWindow(a2, 4u) != **(HWND **)window )
    return 1LL;
  WindowAttribute = DwmGetWindowAttribute(a2, 9u, &sourceRect, 0x10u);
  if ( WindowAttribute < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x101u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      WindowAttribute);
    return 1LL;
  }
  if ( Geometry::CRect::IsEmpty(&sourceRect) )
    return 1LL;
  *(Geometry::CRect *)*((_QWORD *)window + 1) = sourceRect;
  return 0LL;
}
