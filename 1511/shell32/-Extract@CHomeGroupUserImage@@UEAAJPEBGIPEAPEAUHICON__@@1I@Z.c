/*
 * XREFs of ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802D5D90
 * Callers:
 *     <none>
 * Callees:
 *     CreateIconFromBitmap @ 0x1800259D8 (CreateIconFromBitmap.c)
 *     SHDefExtractIconW @ 0x1800C6FA0 (SHDefExtractIconW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_DoExtract@CHomeGroupUserImage@@AEAAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1802D7810 (-_DoExtract@CHomeGroupUserImage@@AEAAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CHomeGroupUserImage::Extract(
        CHomeGroupUserImage *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *phiconSmall,
        UINT nIconSize)
{
  int IconFromBitmap; // ebx
  HGDIOBJ ho; // [rsp+30h] [rbp-D0h] BYREF
  HGDIOBJ v11; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  IconFromBitmap = -2147467259;
  if ( a4 )
  {
    *a4 = 0LL;
    LODWORD(v11) = (unsigned __int16)nIconSize;
    HIDWORD(v11) = (unsigned __int16)nIconSize;
    IconFromBitmap = CHomeGroupUserImage::_DoExtract(
                       (CHomeGroupUserImage *)((char *)this - 8),
                       (struct tagSIZE)v11,
                       (HBITMAP *)&ho);
    if ( IconFromBitmap >= 0 )
    {
      IconFromBitmap = CreateIconFromBitmap((unsigned __int16)nIconSize, ho, a4);
      DeleteObject(ho);
    }
  }
  if ( phiconSmall )
  {
    *phiconSmall = 0LL;
    if ( IconFromBitmap < 0 )
    {
LABEL_11:
      GetSystemDirectoryW(Buffer, 0x104u);
      PathCchAppend(Buffer, 0x104uLL, L"imageres.dll");
      return (unsigned int)SHDefExtractIconW(Buffer, -1029, 0, a4, phiconSmall, nIconSize);
    }
    LODWORD(ho) = HIWORD(nIconSize);
    HIDWORD(ho) = HIWORD(nIconSize);
    IconFromBitmap = CHomeGroupUserImage::_DoExtract(
                       (CHomeGroupUserImage *)((char *)this - 8),
                       (struct tagSIZE)ho,
                       (HBITMAP *)&v11);
    if ( IconFromBitmap < 0 )
    {
      if ( a4 )
      {
        DeleteObject(*a4);
        *a4 = 0LL;
      }
    }
    else
    {
      IconFromBitmap = CreateIconFromBitmap(HIWORD(nIconSize), v11, phiconSmall);
      DeleteObject(v11);
    }
  }
  if ( IconFromBitmap < 0 )
    goto LABEL_11;
  return (unsigned int)IconFromBitmap;
}
