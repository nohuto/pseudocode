/*
 * XREFs of ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802F5130
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180095C6C (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     SHDefExtractIconW @ 0x18009ACD0 (SHDefExtractIconW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_DoExtract@CHomeGroupUserImage@@AEAAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1802F684C (-_DoExtract@CHomeGroupUserImage@@AEAAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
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
  HGDIOBJ v10; // [rsp+30h] [rbp-D0h] BYREF
  HGDIOBJ ho; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  IconFromBitmap = -2147467259;
  if ( a4 )
  {
    *a4 = 0LL;
    LODWORD(v10) = (unsigned __int16)nIconSize;
    HIDWORD(v10) = (unsigned __int16)nIconSize;
    IconFromBitmap = CHomeGroupUserImage::_DoExtract(
                       (CHomeGroupUserImage *)((char *)this - 8),
                       (struct tagSIZE)v10,
                       (HBITMAP *)&ho);
    if ( IconFromBitmap >= 0 )
    {
      IconFromBitmap = CreateIconFromBitmap((unsigned __int16)nIconSize, (HBITMAP)ho, a4);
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
                       (HBITMAP *)&v10);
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
      IconFromBitmap = CreateIconFromBitmap(HIWORD(nIconSize), (HBITMAP)v10, phiconSmall);
      DeleteObject(v10);
    }
  }
  if ( IconFromBitmap < 0 )
    goto LABEL_11;
  return (unsigned int)IconFromBitmap;
}
