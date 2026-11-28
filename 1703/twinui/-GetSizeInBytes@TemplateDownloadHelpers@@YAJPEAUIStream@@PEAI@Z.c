/*
 * XREFs of ?GetSizeInBytes@TemplateDownloadHelpers@@YAJPEAUIStream@@PEAI@Z @ 0x18021BB54
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18021C550 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall TemplateDownloadHelpers::GetSizeInBytes(IStream *pStream, unsigned int *pcbSize)
{
  HRESULT result; // eax
  unsigned __int8 rgbSize[4]; // [rsp+40h] [rbp+18h] BYREF

  result = IStream_Read(pStream, rgbSize, 4u);
  if ( result >= 0 )
    *pcbSize = rgbSize[3] + (rgbSize[0] << 24) + (rgbSize[1] << 16) + (rgbSize[2] << 8);
  return result;
}
