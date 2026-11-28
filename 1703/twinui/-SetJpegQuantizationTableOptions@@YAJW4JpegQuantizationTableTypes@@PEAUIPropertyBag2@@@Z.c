/*
 * XREFs of ?SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z @ 0x1802E0944
 * Callers:
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x1802DFDF4 (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetJpegQuantizationTableOptions(
        JpegQuantizationTableTypes pEncoderOptions,
        IPropertyBag2 *tableType)
{
  HRESULT v3; // ebx
  SAFEARRAY *v4; // rax
  SAFEARRAY *v5; // rax
  SAFEARRAY *parray; // rcx
  int *pData; // [rsp+30h] [rbp-69h] BYREF
  tagSAFEARRAYBOUND saBoundLuminace; // [rsp+38h] [rbp-61h] BYREF
  tagSAFEARRAYBOUND saBoundChrominance; // [rsp+40h] [rbp-59h] BYREF
  tagVARIANT values[2]; // [rsp+48h] [rbp-51h] BYREF
  tagPROPBAG2 options[2]; // [rsp+80h] [rbp-19h] BYREF

  if ( JpegQuantizationTables[0].TableType )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    memset_0(options, 0, sizeof(options));
    options[0].pstrName = L"Luminance";
    options[0].vt = 8195;
    options[1].pstrName = L"Chrominance";
    options[1].vt = 8195;
    memset_0(values, 0, sizeof(values));
    saBoundLuminace.lLbound = 0;
    saBoundLuminace.cElements = 64;
    v4 = SafeArrayCreate(3u, 1u, &saBoundLuminace);
    saBoundChrominance.lLbound = 0;
    values[0].llVal = (__int64)v4;
    values[0].vt = 8195;
    saBoundChrominance.cElements = 64;
    v5 = SafeArrayCreate(3u, 1u, &saBoundChrominance);
    parray = values[0].parray;
    values[1].llVal = (__int64)v5;
    values[1].vt = 8195;
    if ( values[0].llVal && v5 )
    {
      v3 = SafeArrayAccessData(values[0].parray, (void **)&pData);
      if ( v3 >= 0 )
      {
        memcpy_s(pData, 0x100uLL, JpegQuantizationTables[0].Luminance, 0x100uLL);
        v3 = SafeArrayUnaccessData(values[0].parray);
        if ( v3 >= 0 )
        {
          v3 = SafeArrayAccessData(values[1].parray, (void **)&pData);
          if ( v3 >= 0 )
          {
            memcpy_s(pData, 0x100uLL, JpegQuantizationTables[0].Chrominance, 0x100uLL);
            v3 = SafeArrayUnaccessData(values[1].parray);
            if ( v3 >= 0 )
              v3 = tableType->Write(tableType, 2u, options, values);
          }
        }
      }
      v5 = values[1].parray;
      parray = values[0].parray;
    }
    else
    {
      v3 = -2147024882;
    }
    if ( parray )
    {
      SafeArrayDestroy(parray);
      v5 = values[1].parray;
    }
    if ( v5 )
      SafeArrayDestroy(v5);
  }
  return (unsigned int)v3;
}
