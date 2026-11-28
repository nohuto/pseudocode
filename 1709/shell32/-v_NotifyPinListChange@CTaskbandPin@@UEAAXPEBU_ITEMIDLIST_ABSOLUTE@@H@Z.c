/*
 * XREFs of ?v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803342D0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CTaskbandPin::v_NotifyPinListChange(CTaskbandPin *this, const struct _ITEMIDLIST_ABSOLUTE *a2, int a3)
{
  HWND WindowW; // rax
  HWND PropW; // rax
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+22h] [rbp-26h]
  __int16 v7; // [rsp+2Ah] [rbp-1Eh]

  if ( !*((_DWORD *)this + 16) )
  {
    v7 = 0;
    v6 = 13LL;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, a3 != 0 ? 12288 : 4096, &dwItem1, 0LL);
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW )
    {
      PropW = (HWND)GetPropW(WindowW, L"TaskbandHWND");
      PostMessageW(PropW, 0x446u, 0LL, 0LL);
    }
  }
}
