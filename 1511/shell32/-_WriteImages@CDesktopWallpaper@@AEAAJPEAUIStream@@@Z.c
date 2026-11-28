/*
 * XREFs of ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804C2E44
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x1804C14E0 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1804C42CC (-GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetImageCount@CWallpaperRenderer@@QEAAHXZ @ 0x1804C4474 (-GetImageCount@CWallpaperRenderer@@QEAAHXZ.c)
 *     ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z @ 0x1804C451C (-GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_WriteImages(CDesktopWallpaper *this, struct IStream *a2)
{
  CWallpaperRenderer *v2; // r12
  int ImageCount; // eax
  HRESULT v4; // esi
  unsigned __int64 v5; // rdi
  size_t v6; // rbx
  LPITEMIDLIST *v7; // rax
  LPITEMIDLIST *v8; // r15
  size_t v9; // rbx
  char *v10; // rax
  unsigned int v11; // r9d
  char *v12; // r13
  int v13; // r14d
  int i; // ebx
  IStream *v15; // r12
  __int64 j; // rbx
  __int64 v17; // rdi
  _WORD *v18; // rbx
  __int64 v20; // [rsp+30h] [rbp-D0h]
  LPPERSISTSTREAM pv; // [rsp+38h] [rbp-C8h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = (CDesktopWallpaper *)((char *)this + 48);
  pstm = a2;
  ImageCount = CWallpaperRenderer::GetImageCount((CDesktopWallpaper *)((char *)this + 48));
  v4 = 0;
  v5 = ImageCount;
  if ( ImageCount > 0 )
  {
    v20 = ImageCount;
    v6 = 8LL * ImageCount;
    if ( !is_mul_ok(ImageCount, 8uLL) )
      v6 = -1LL;
    v7 = (LPITEMIDLIST *)operator new((DirectUI *)v6, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
      memset_0(v7, 0, v6);
    else
      v8 = 0LL;
    v9 = 16 * v5;
    if ( !is_mul_ok(v5, 0x10uLL) )
      v9 = -1LL;
    v10 = (char *)operator new((DirectUI *)v9, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v10;
    if ( v10 )
      memset_0(v10, 0, v9);
    else
      v12 = 0LL;
    v13 = 0;
    v4 = -2147024882;
    if ( v8 && v12 )
    {
      for ( i = 0; i < (int)v5; ++i )
      {
        if ( CWallpaperRenderer::GetImageAt(v2, i, pszName, v11) >= 0
          && SHParseDisplayName(pszName, 0LL, &v8[v13], 0, 0LL) >= 0
          && (int)CWallpaperRenderer::GetImageRectAt(v2, i, (struct tagRECT *)&v12[16 * v13]) >= 0 )
        {
          ++v13;
        }
      }
      v15 = pstm;
      LODWORD(pv) = v13;
      v4 = IStream_Write(pstm, &pv, 4u);
      if ( v4 >= 0 && v13 > 0 )
      {
        v4 = STORAGE_SHCreateShellItemArrayFromIDLists((unsigned int)v13, v8, &pstm);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(IStream *, GUID *, LPPERSISTSTREAM *))pstm->lpVtbl->QueryInterface)(
                 pstm,
                 &GUID_00000109_0000_0000_c000_000000000046,
                 &pv);
          if ( v4 >= 0 )
          {
            v4 = OleSaveToStream(pv, v15);
            ((void (__fastcall *)(LPPERSISTSTREAM))pv->lpVtbl->Release)(pv);
          }
          ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
        }
      }
      for ( j = 0LL; j < v20; ++j )
        CoTaskMemFree(v8[j]);
      if ( v4 >= 0 )
      {
        v17 = 0LL;
        v18 = v12 + 8;
        do
        {
          if ( v17 >= v13 )
            break;
          LOWORD(pv) = *(v18 - 4);
          WORD1(pv) = *(v18 - 2);
          WORD2(pv) = *v18;
          HIWORD(pv) = v18[2];
          ++v17;
          v18 += 8;
          v4 = IStream_Write(v15, &pv, 8u);
        }
        while ( v4 >= 0 );
      }
    }
    CZeroInitNew::operator delete(v8);
    CZeroInitNew::operator delete(v12);
  }
  return (unsigned int)v4;
}
