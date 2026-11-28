/*
 * XREFs of ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x1801DBDAC
 * Callers:
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x1801DCFB0 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801DFC70 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHFormatResMessageArgAlloc @ 0x1804B7284 (SHFormatResMessageArgAlloc.c)
 */

HRESULT __fastcall CAutoPlayHandlerChooser::GetContentTypeString(
        CAutoPlayHandlerChooser *this,
        unsigned int dwContentType,
        wchar_t **ppszContentType)
{
  int v3; // edi
  __int64 v5; // rbx
  HRESULT result; // eax
  CAutoPlayHandlerChooser::GetContentTypeString::__l2::<unnamed_type_aContentTypeLabels> aContentTypeLabels[20]; // [rsp+20h] [rbp-69h]

  *ppszContentType = 0LL;
  v3 = 0;
  aContentTypeLabels[19].dwContentType = 0;
  v5 = 0LL;
  aContentTypeLabels[0].dwContentType = 1;
  aContentTypeLabels[0].ids = 9952;
  result = -2147467259;
  aContentTypeLabels[1].dwContentType = 2;
  aContentTypeLabels[1].ids = 9953;
  aContentTypeLabels[2].dwContentType = 4;
  aContentTypeLabels[2].ids = 9954;
  aContentTypeLabels[3].dwContentType = 8;
  aContentTypeLabels[3].ids = 9955;
  aContentTypeLabels[4].dwContentType = 16;
  aContentTypeLabels[4].ids = 9956;
  aContentTypeLabels[5].dwContentType = 32;
  aContentTypeLabels[5].ids = 9957;
  aContentTypeLabels[6].dwContentType = 0x4000;
  aContentTypeLabels[6].ids = 9968;
  aContentTypeLabels[7].dwContentType = 64;
  aContentTypeLabels[7].ids = 9958;
  aContentTypeLabels[8].dwContentType = 128;
  aContentTypeLabels[8].ids = 9959;
  aContentTypeLabels[9].dwContentType = 256;
  aContentTypeLabels[9].ids = 9960;
  aContentTypeLabels[10].dwContentType = 512;
  aContentTypeLabels[10].ids = 9961;
  aContentTypeLabels[11].dwContentType = 1024;
  aContentTypeLabels[11].ids = 9962;
  aContentTypeLabels[12].dwContentType = 2048;
  aContentTypeLabels[12].ids = 9963;
  aContentTypeLabels[13].dwContentType = 0x8000;
  aContentTypeLabels[13].ids = 9964;
  aContentTypeLabels[14].dwContentType = 3;
  aContentTypeLabels[14].ids = 9965;
  aContentTypeLabels[15].dwContentType = 5;
  aContentTypeLabels[15].ids = 9966;
  aContentTypeLabels[16].dwContentType = 0x2000;
  aContentTypeLabels[16].ids = 9967;
  aContentTypeLabels[17].dwContentType = 0x10000;
  aContentTypeLabels[17].ids = 9969;
  aContentTypeLabels[18].dwContentType = 0x20000;
  aContentTypeLabels[18].ids = 9970;
  aContentTypeLabels[19].ids = 9971;
  do
  {
    if ( (unsigned int)v5 >= 0x14 )
      break;
    if ( aContentTypeLabels[v5].dwContentType == dwContentType )
    {
      v3 = 1;
      result = SHFormatResMessageArgAlloc(
                 (HINSTANCE__ *)&CLSID_OpenControlPanel,
                 aContentTypeLabels[v5].ids,
                 ppszContentType);
    }
    v5 = (unsigned int)(v5 + 1);
  }
  while ( !v3 );
  return result;
}
