/*
 * XREFs of ?ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x1804C09F0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x180128F4C (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C5110 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x1804C676C (-_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::ComputeImageColorizationColor(CDesktopWallpaper *this, unsigned int *a2)
{
  CWallpaperRenderer *v2; // rdi
  int CurrentColorizationImages; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  CAutoColorization *v9; // rdi
  unsigned int v10; // eax
  HLOCAL v11; // rcx
  unsigned int v13; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v2 = (CDesktopWallpaper *)((char *)this + 16);
  CurrentColorizationImages = -2147467259;
  if ( *((_QWORD *)this + 2) )
  {
    CurrentColorizationImages = CWallpaperRenderer::_GetCurrentColorizationImages(
                                  v2,
                                  (struct CMemoryCachedImage ***)&hMem,
                                  &v13);
    if ( CurrentColorizationImages >= 0 )
    {
      v9 = *(CAutoColorization **)v2;
      if ( CAutoColorization::s_AutoColorEnabled(v6, v5, v7, v8) )
        CAutoColorization::UpdateImageColorizationColor(v9, (struct CMemoryCachedImage **)hMem, v13);
      v10 = *(_DWORD *)v9;
      v11 = hMem;
      *((_BYTE *)v9 + 17) = 0;
      *a2 = v10;
      LocalFree(v11);
    }
  }
  return (unsigned int)CurrentColorizationImages;
}
