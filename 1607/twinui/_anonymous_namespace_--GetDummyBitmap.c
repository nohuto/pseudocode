/*
 * XREFs of _anonymous_namespace_::GetDummyBitmap @ 0x180441DEC
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044FA60 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?replace@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x18044F7C8 (-replace@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::GetDummyBitmap(HBITMAP *a1)
{
  HDC CompatibleDC; // rax
  HDC v3; // rsi
  unsigned int LastError; // edi
  HBITMAP v5; // rbx
  const char *v6; // r9
  HBITMAP v8; // [rsp+38h] [rbp-9h] BYREF
  void *ppvBits[3]; // [rsp+40h] [rbp-1h] BYREF
  BITMAPINFO pbmi; // [rsp+58h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  ppvBits[1] = (void *)-2LL;
  memset_0(&pbmi, 0, 0x28uLL);
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = 1;
  pbmi.bmiHeader.biHeight = -1;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  CompatibleDC = CreateCompatibleDC(0LL);
  v3 = CompatibleDC;
  ppvBits[2] = CompatibleDC;
  if ( CompatibleDC )
  {
    ppvBits[0] = 0LL;
    v5 = CreateDIBSection(CompatibleDC, &pbmi, 0, ppvBits, 0LL, 0);
    v8 = v5;
    if ( v5 )
    {
      *(_DWORD *)ppvBits[0] = 0;
      if ( a1 != &v8 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>::replace(
          a1,
          &v8);
        v5 = v8;
      }
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x4BA,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v6);
    }
    if ( v5 )
      DeleteObject(v5);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B4,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v3 )
    DeleteDC(v3);
  return LastError;
}
