/*
 * XREFs of _lambda_8104037cf2534a7fb160787021d7a2ec_::operator() @ 0x180555650
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_8104037cf2534a7fb160787021d7a2ec_@@PEAUHDC__@@@@YAXPEAUHDC__@@AEBUtagSIZE@@_J@Z @ 0x180554D10 (--$LambdaCustomPaintProc@V_lambda_8104037cf2534a7fb160787021d7a2ec_@@PEAUHDC__@@@@YAXPEAUHDC__@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSelectResult@wil@@@Z$1?Close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x180557B70 (-SelectObject@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUSelectResul.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_8104037cf2534a7fb160787021d7a2ec_::operator()(__int64 a1, HDC a2, int *a3)
{
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  unsigned int v8; // edi
  HGDIOBJ h[3]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  CompatibleDC = CreateCompatibleDC(a2);
  hdcSrc = CompatibleDC;
  if ( CompatibleDC )
  {
    wil::SelectObject(h, CompatibleDC, *(_QWORD *)(*(_QWORD *)a1 + 16LL));
    BitBlt(a2, 0, 0, *a3, a3[1], hdcSrc, 0, 0, 0xCC0020u);
    v8 = 0;
    if ( h[0] )
      SelectObject((HDC)h[1], h[0]);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF4,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)0x8007000ELL);
  }
  if ( hdcSrc )
    DeleteDC(hdcSrc);
  return v8;
}
