/*
 * XREFs of ?s_HandleProgress@CFilePlaceholder@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18037F5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearProgressRegistration@CFilePlaceholder@@AEAAJXZ @ 0x18037D2D8 (-ClearProgressRegistration@CFilePlaceholder@@AEAAJXZ.c)
 *     ?ReportHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x18037E17C (-ReportHydrationProgress@CFilePlaceholder@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePlaceholder::s_HandleProgress(HWND a1, int a2)
{
  CFilePlaceholder *WindowLongPtrW; // rax
  __int64 v4; // rbx
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  WindowLongPtrW = (CFilePlaceholder *)GetWindowLongPtrW(a1, 0);
  if ( !WindowLongPtrW )
  {
    v4 = -2147418113LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x333,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)0x8000FFFFLL);
    return v4;
  }
  if ( a2 == 2 )
  {
    v8 = CFilePlaceholder::ClearProgressRegistration(WindowLongPtrW);
    v4 = v8;
    if ( v8 < 0 )
    {
      v7 = 830LL;
      goto LABEL_8;
    }
  }
  else if ( a2 == 1040 )
  {
    v6 = CFilePlaceholder::ReportHydrationProgress(WindowLongPtrW);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 825LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v7,
        (__int64)"shell\\shell32\\fileplaceholder.cpp",
        (const char *)(unsigned int)v4);
      return v4;
    }
  }
  return 0LL;
}
