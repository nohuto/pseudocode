/*
 * XREFs of ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z @ 0x180265274
 * Callers:
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z @ 0x180263B10 (-OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18025DD3C (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x180263F68 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall CTryHarderItemInternet::_GetWordWheelText(CTryHarderItemInternet *this, unsigned __int16 **a2)
{
  int CurrentWordWheelText; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  CurrentWordWheelText = GetCurrentWordWheelText(*((struct IUnknown **)this + 2), (unsigned __int16 **)&pv);
  if ( CurrentWordWheelText >= 0 )
  {
    CurrentWordWheelText = ReplaceSearchTerms(*((const unsigned __int16 **)this + 9), (const unsigned __int16 *)pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)CurrentWordWheelText;
}
