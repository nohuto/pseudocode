/*
 * XREFs of ?GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z @ 0x1804FC66C
 * Callers:
 *     ?_DoExtract@CHomeGroupUserImage@@AEAAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18038EE4C (-_DoExtract@CHomeGroupUserImage@@AEAAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x1802DBFEC (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU.c)
 *     SHGetUserPicture @ 0x1804FBB20 (SHGetUserPicture.c)
 *     SHGetUserPictureFromTileData @ 0x1804FBB98 (SHGetUserPictureFromTileData.c)
 *     ?_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU2@@Z @ 0x1804FC9BC (-_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU.c)
 *     ?s_GetTileData@CHomeGroupUserTileHelper@@SAJPEBGPEAPEAEPEAK@Z @ 0x1804FCF2C (-s_GetTileData@CHomeGroupUserTileHelper@@SAJPEBGPEAPEAEPEAK@Z.c)
 */

__int64 __fastcall GetHomeGroupUserTileBitmap(
        const unsigned __int16 *a1,
        struct tagSIZE a2,
        enum WTS_CONTEXTFLAGS a3,
        HBITMAP *a4)
{
  int Instance; // ebx
  unsigned int v8; // edx
  __int64 v9; // rcx
  HMODULE Library; // rdi
  unsigned __int16 v11; // dx
  struct IWICImagingFactory *v13; // [rsp+30h] [rbp-20h] BYREF
  HGDIOBJ ho; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+48h] [rbp-8h] BYREF
  HGDIOBJ v18; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&v13);
  if ( Instance >= 0 )
  {
    if ( (int)CHomeGroupUserTileHelper::s_GetTileData(a1, (unsigned __int8 **)&pv, (unsigned int *)&v18) < 0 )
      goto LABEL_6;
    Instance = SHGetUserPictureFromTileData((struct _USER_PICTURE_ELEMENTS *)pv, (unsigned int)v18, (HBITMAP *)&ho);
    if ( Instance >= 0 )
    {
      Instance = _ScaleUserTile(v13, (HBITMAP)ho, a2, a3, a4);
      DeleteObject(ho);
    }
    CoTaskMemFree(pv);
    if ( Instance < 0 )
    {
LABEL_6:
      if ( (a3 & 5) == 5 )
      {
        Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
        if ( Library || (Instance = ResultFromKnownLastError(), Instance >= 0) )
        {
          if ( a2.cx > 152 )
          {
            if ( a2.cx > 190 )
              v11 = (a2.cx > 266) + 5292;
            else
              v11 = 5291;
          }
          else
          {
            v11 = 5290;
          }
          Instance = SHCreateStreamOnModuleResourceW(Library, v11, L"PNG", &v16);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64, _QWORD, __int64, HGDIOBJ *))v13->lpVtbl->CreateDecoderFromStream)(
                         v13,
                         v16,
                         0LL,
                         1LL,
                         &ho);
            if ( Instance >= 0 )
            {
              Instance = (*(__int64 (__fastcall **)(HGDIOBJ, _QWORD, LPVOID *))(*(_QWORD *)ho + 104LL))(ho, 0LL, &pv);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, LPVOID, __int64, HGDIOBJ *))v13->lpVtbl->CreateBitmapFromSource)(
                             v13,
                             pv,
                             2LL,
                             &v18);
                if ( Instance >= 0 )
                {
                  Instance = ConvertIWICBitmapSourceTo32bppHBITMAP((struct IWICBitmapSource *)v18, v13, a4);
                  (*(void (__fastcall **)(HGDIOBJ))(*(_QWORD *)v18 + 16LL))(v18);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
              }
              (*(void (__fastcall **)(HGDIOBJ))(*(_QWORD *)ho + 16LL))(ho);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          FreeLibrary(Library);
        }
      }
      else
      {
        Instance = SHGetUserPicture(v9, v8, (HBITMAP *)&v18);
        if ( Instance >= 0 )
        {
          Instance = _ScaleUserTile(v13, (HBITMAP)v18, a2, a3, a4);
          DeleteObject(v18);
        }
      }
    }
    ((void (__fastcall *)(struct IWICImagingFactory *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)Instance;
}
