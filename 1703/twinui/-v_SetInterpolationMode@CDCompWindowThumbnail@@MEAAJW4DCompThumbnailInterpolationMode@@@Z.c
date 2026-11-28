/*
 * XREFs of ?v_SetInterpolationMode@CDCompWindowThumbnail@@MEAAJW4DCompThumbnailInterpolationMode@@@Z @ 0x18024C550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::v_SetInterpolationMode(
        CDCompWindowThumbnail *this,
        DCompThumbnailInterpolationMode mode)
{
  _DWM_THUMBNAIL_PROPERTIES tnp; // [rsp+20h] [rbp-48h] BYREF

  memset_0(&tnp, 0, sizeof(tnp));
  tnp.dwFlags = 0;
  if ( mode )
  {
    if ( mode == Telemetry )
      tnp.dwFlags = 0x10000000;
  }
  else
  {
    tnp.dwFlags = 0x20000000;
  }
  return DwmUpdateThumbnailProperties(this->_hThumb, &tnp);
}
