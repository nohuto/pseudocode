/*
 * XREFs of _lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_::operator() @ 0x180489754
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_@@PEAUHDC__@@@@YAXPEAUHDC__@@AEBUtagSIZE@@_J@Z @ 0x180488F30 (--$LambdaCustomPaintProc@V_lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_@@PEAUHDC__@@@@YAXPEAUHDC__@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSelectResult@wil@@@Z$1?Close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x18048BBB0 (-SelectObject@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUSelectResul.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_::operator()(HDC__ *hdc, tagSIZE *size, int *a3)
{
  HDC CompatibleDC; // rax
  HDC v7; // rbx
  unsigned int v8; // edi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(wil::SelectResult),&wil::SelectResult::Close,wistd::integral_constant<unsigned __int64,0>,wil::SelectResult,0,std::nullptr_t> > > selctBitmap; // [rsp+58h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  CompatibleDC = CreateCompatibleDC((HDC)size);
  v7 = CompatibleDC;
  if ( CompatibleDC )
  {
    wil::SelectObject(&selctBitmap, CompatibleDC, *(void **)(*(_QWORD *)hdc + 16LL));
    BitBlt((HDC)size, 0, 0, *a3, a3[1], v7, 0, 0, 0xCC0020u);
    v8 = 0;
    if ( selctBitmap.m_ptr.hgdi )
      SelectObject(selctBitmap.m_ptr.hdc, selctBitmap.m_ptr.hgdi);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xF9u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      -2147024882);
  }
  if ( v7 )
    DeleteDC(v7);
  return v8;
}
