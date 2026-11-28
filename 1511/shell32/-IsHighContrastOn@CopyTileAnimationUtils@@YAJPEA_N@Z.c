/*
 * XREFs of ?IsHighContrastOn@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x1804543D8
 * Callers:
 *     SHELL32_CanDisplayWin8CopyDialog @ 0x180006750 (SHELL32_CanDisplayWin8CopyDialog.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

signed int __fastcall CopyTileAnimationUtils::IsHighContrastOn(CopyTileAnimationUtils *this, bool *a2)
{
  signed int result; // eax
  _QWORD pvParam[2]; // [rsp+20h] [rbp-28h] BYREF

  pvParam[1] = 0LL;
  pvParam[0] = 16LL;
  if ( SystemParametersInfoW(0x42u, 0x10u, pvParam, 0) )
  {
    result = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
      return result;
  }
  *(_BYTE *)this = BYTE4(pvParam[0]) & 1;
  return result;
}
