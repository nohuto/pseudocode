/*
 * XREFs of ?CreateFacade@FacadeWindow@@UEAAJXZ @ 0x18053FE80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x180540408 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 */

__int64 __fastcall FacadeWindow::CreateFacade(FacadeWindow *this)
{
  char *v2; // rdx
  int v3; // eax
  unsigned int v4; // ebx
  const char *v5; // r9
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v11; // [rsp+80h] [rbp+8h] BYREF

  if ( this )
    v2 = (char *)this + 8;
  else
    v2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 10) + 24LL))(
         *((_QWORD *)this + 10),
         v2,
         (char *)this + 104);
  v4 = v3;
  if ( v3 >= 0 )
  {
    CreateWindowInBand(136315008LL, L"FacadeWindow", 0LL, 0x80000000LL, 0, 0, 0, 0, 0LL, 0LL, &_ImageBase, this, 5);
    if ( !*((_QWORD *)this + 4) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x6D,
               (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
               v5);
    v11 = 0LL;
    v7 = *((_QWORD *)this + 7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, &v11);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 88LL))(v11, (char *)this + 88);
      v4 = v8;
      if ( v8 >= 0 )
      {
        SetWindowPos(
          *((HWND *)this + 4),
          0LL,
          *((_DWORD *)this + 22),
          *((_DWORD *)this + 23),
          *((_DWORD *)this + 24) - *((_DWORD *)this + 22),
          *((_DWORD *)this + 25) - *((_DWORD *)this + 23),
          0x10u);
        v8 = FacadeWindow::RecreateDesktopThumbnail(this);
        v4 = v8;
        if ( v8 >= 0 )
        {
          ShowWindow(*((HWND *)this + 4), 8);
          v4 = 0;
          goto LABEL_16;
        }
        v9 = 116LL;
      }
      else
      {
        v9 = 113LL;
      }
    }
    else
    {
      v9 = 112LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)(unsigned int)v8);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5C,
    (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
