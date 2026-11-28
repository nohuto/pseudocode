/*
 * XREFs of ?CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B7D20
 * Callers:
 *     CPreviewWindowCreator_CreateInstance @ 0x1803B8270 (CPreviewWindowCreator_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Release@CPreviewWindowCreator@@UEAAKXZ @ 0x1803B8110 (-Release@CPreviewWindowCreator@@UEAAKXZ.c)
 */

__int64 __fastcall CPreviewWindowCreator::CreateInstance(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  LPVOID v5; // rbx
  HWND Window; // rax
  HWND v7; // rax
  HRESULT Error; // eax
  WNDCLASSEXW v10; // [rsp+60h] [rbp-29h] BYREF

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CPreviewWindowCreator::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    memset_0(&v10.style, 0, 0x4CuLL);
    v10.hInstance = g_hinst;
    v10.lpfnWndProc = (WNDPROC)DefWindowProcW;
    v10.cbSize = 80;
    v10.style = 0x4000;
    v10.lpszClassName = L"Shell Preview Extension Temporary Parent";
    RegisterClassExW(&v10);
    Window = CreateWindowExW(
               4u,
               L"Shell Preview Extension Temporary Parent",
               0LL,
               0,
               0,
               0,
               0,
               0,
               0LL,
               0LL,
               g_hinst,
               0LL);
    *((_QWORD *)v5 + 3) = Window;
    if ( !Window )
      goto LABEL_8;
    memset_0(&v10.style, 0, 0x4CuLL);
    v10.hInstance = g_hinst;
    v10.lpfnWndProc = (WNDPROC)DefWindowProcW;
    v10.cbSize = 80;
    v10.style = 0x4000;
    v10.lpszClassName = L"Shell Preview Extension Host Previewer";
    v10.hbrBackground = (HBRUSH)6;
    RegisterClassExW(&v10);
    v7 = CreateWindowExW(
           4u,
           L"Shell Preview Extension Host Previewer",
           0LL,
           0x52000000u,
           0,
           0,
           0,
           0,
           *((HWND *)v5 + 3),
           0LL,
           g_hinst,
           0LL);
    *((_QWORD *)v5 + 2) = v7;
    if ( v7 )
      Error = QISearch(v5, &stru_1806237D0, riid, ppv);
    else
LABEL_8:
      Error = ResultFromKnownLastError();
    v4 = Error;
    CPreviewWindowCreator::Release((CPreviewWindowCreator *)v5);
  }
  return v4;
}
