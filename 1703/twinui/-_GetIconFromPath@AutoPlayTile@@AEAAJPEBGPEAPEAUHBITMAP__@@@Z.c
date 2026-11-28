/*
 * XREFs of ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x1801DE44C
 * Callers:
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1801DC2B8 (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1801DCB10 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     CreateBitmapFromIcon @ 0x1803136C0 (CreateBitmapFromIcon.c)
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x1804AA598 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 */

HRESULT __fastcall AutoPlayTile::_GetIconFromPath(AutoPlayTile *this, const wchar_t *pszIconPath, HBITMAP__ **phBitmap)
{
  HRESULT result; // eax
  unsigned int *v6; // rdx
  UINT v7; // ebx
  int v8; // eax
  unsigned int *v9; // rdx
  unsigned int *v10; // rdx
  unsigned int v11; // eax
  bool v12; // r9
  unsigned int *v13; // rdx
  int v14; // r8d
  tagSIZE tileSize; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t szIconPathCopy[260]; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t szIconPathExpanded[268]; // [rsp+250h] [rbp+148h] BYREF

  *phBitmap = 0LL;
  tileSize = 0LL;
  result = StringCchCopyW(&szIconPathCopy[4], 0x104uLL, pszIconPath);
  if ( result >= 0 )
  {
    if ( (v7 = DirectUI::RelPixToPixel((IApplicationView *)0x20, v6),
          v8 = PathParseIconLocationW(&szIconPathCopy[4]),
          !SHDefExtractIconW(&szIconPathCopy[4], v8, 0x28u, (HICON *)&tileSize, 0LL, v7))
      && *(_QWORD *)&tileSize
      || (result = StringCchCopyW(&szIconPathCopy[4], 0x104uLL, pszIconPath), result >= 0)
      && (result = SHExpandEnvironmentStringsW(&szIconPathCopy[4], &szIconPathExpanded[4], 260LL), result >= 0)
      && (v11 = DirectUI::RelPixToPixel((IApplicationView *)0x20, v10),
          result = CreateIconFromImagePathWithWIC(0LL, &szIconPathExpanded[4], v11, v12, (HICON__ **)&tileSize),
          result >= 0)
      && *(_QWORD *)&tileSize )
    {
      *(_DWORD *)szIconPathCopy = DirectUI::RelPixToPixel((IApplicationView *)0x20, v9);
      *(_DWORD *)&szIconPathCopy[2] = DirectUI::RelPixToPixel((IApplicationView *)0x20, v13);
      return CreateBitmapFromIcon(*(HICON__ **)&tileSize, 0, v14, (const tagSIZE *)szIconPathCopy, phBitmap);
    }
  }
  return result;
}
