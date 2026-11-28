/*
 * XREFs of ?RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z @ 0x1804C7FE8
 * Callers:
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x18039C490 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

HRESULT __fastcall ImmersiveOwnedWindowHelper::RepositionOwnedWindows(HWND hwndOwner, const tagRECT *const prcPosition)
{
  HRESULT result; // eax
  ImmersiveOwnedWindowHelper::IMMERSIVE_COMPONENT_OWNED_WINDOW_ENUM_DATA enumData; // [rsp+20h] [rbp-28h] BYREF

  enumData.hwndOwner = GetAncestor(hwndOwner, 2u);
  enumData.rcPosition = *prcPosition;
  if ( !enumData.hwndOwner
    || EnumWindows((WNDENUMPROC)ImmersiveOwnedWindowHelper::EnumImmersiveComponentOwnedWindows, (LPARAM)&enumData) )
  {
    return -2147023496;
  }
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
