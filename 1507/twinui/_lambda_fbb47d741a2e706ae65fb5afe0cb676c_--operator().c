/*
 * XREFs of _lambda_fbb47d741a2e706ae65fb5afe0cb676c_::operator() @ 0x180397ED4
 * Callers:
 *     ?Run@?$ObservablePropertyCallback@V_lambda_fbb47d741a2e706ae65fb5afe0cb676c_@@@@UEAAXXZ @ 0x1803982B0 (-Run@-$ObservablePropertyCallback@V_lambda_fbb47d741a2e706ae65fb5afe0cb676c_@@@@UEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x1803989D4 (-_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ.c)
 *     ?_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ @ 0x180398B8C (-_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ.c)
 */

__int64 __fastcall lambda_fbb47d741a2e706ae65fb5afe0cb676c_::operator()(__int64 a1)
{
  unsigned int v1; // esi
  CVirtualDesktopBarElement *v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = 0;
  v2 = *(CVirtualDesktopBarElement **)(*(_QWORD *)a1 + 16LL);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*(_QWORD *)(*(_QWORD *)a1 + 16LL));
    CVirtualDesktopBarElement::_UpdateScrollElementVisibility(v2);
    CVirtualDesktopBarElement::_LayoutBackground(v2);
    (*(void (__fastcall **)(CVirtualDesktopBarElement *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x47,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      (const char *)0x80040201LL);
    return (unsigned int)-2147220991;
  }
  return v1;
}
