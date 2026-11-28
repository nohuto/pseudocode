/*
 * XREFs of ?s_WindowToTakeForegroundThread@CSystemToastPrompt@@CAKPEAX@Z @ 0x180451430
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall CSystemToastPrompt::s_WindowToTakeForegroundThread(_QWORD *a1)
{
  HCURSOR CursorW; // rax
  __int64 WindowInBand; // rax
  signed int Error; // ebx
  void *v5; // rcx
  MSG Msg; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v8[8]; // [rsp+A0h] [rbp-58h] BYREF
  LRESULT (__fastcall *v9)(HWND, UINT, WPARAM, LPARAM); // [rsp+A8h] [rbp-50h]
  IMAGE_DOS_HEADER *v10; // [rsp+B8h] [rbp-40h]
  HCURSOR v11; // [rsp+C8h] [rbp-30h]
  __int64 v12; // [rsp+D0h] [rbp-28h]
  const wchar_t *v13; // [rsp+E0h] [rbp-18h]

  memset_0(v8, 0, 0x48uLL);
  v9 = WindowToTakeForegroundProc;
  v10 = &_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v12 = 16LL;
  v11 = CursorW;
  v13 = L"SystemToastActivatedWindow";
  SHRegisterClassW(v8);
  WindowInBand = CreateWindowInBand(
                   0LL,
                   L"SystemToastActivatedWindow",
                   0LL,
                   0LL,
                   0,
                   0,
                   0,
                   0,
                   0LL,
                   0LL,
                   &_ImageBase,
                   0LL,
                   4);
  a1[9] = WindowInBand;
  if ( WindowInBand )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  v5 = (void *)a1[7];
  *((_DWORD *)a1 + 16) = Error;
  SetEvent(v5);
  if ( Error >= 0 )
  {
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  return 0LL;
}
