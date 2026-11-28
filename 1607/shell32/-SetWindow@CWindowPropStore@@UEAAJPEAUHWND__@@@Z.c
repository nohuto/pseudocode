/*
 * XREFs of ?SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z @ 0x1800EDE00
 * Callers:
 *     SHGetPropertyStoreForWindow @ 0x1800594E0 (SHGetPropertyStoreForWindow.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F0C20 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::SetWindow(CWindowPropStore *this, HWND a2)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-18h] BYREF

  result = 2147549183LL;
  if ( !*((_QWORD *)this + 2) )
  {
    result = 2147942487LL;
    if ( a2 )
    {
      *((_QWORD *)this + 2) = a2;
      if ( (unsigned int)GetWindowBand(a2, &v4) )
        *((_BYTE *)this + 88) = (unsigned int)(v4 - 1) <= 1;
      return 0LL;
    }
  }
  return result;
}
