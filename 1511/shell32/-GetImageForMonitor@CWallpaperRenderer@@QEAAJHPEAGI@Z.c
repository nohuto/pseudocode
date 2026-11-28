/*
 * XREFs of ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x180056C58
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x180056170 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800570E0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::GetImageForMonitor(CWallpaperRenderer *this, int a2, unsigned __int16 *a3)
{
  HDPA *v3; // r9
  __int64 result; // rax
  __int64 v7; // rdi
  int v8; // ecx
  CTranscodedImage *Ptr; // rax

  v3 = (HDPA *)*((_QWORD *)this + 2);
  result = 2147500037LL;
  if ( !v3
    || a2 < 0
    || (!*v3 ? (v8 = 0) : (v8 = *(_DWORD *)*v3),
        a2 >= v8
     || (Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(*v3, a2),
         result = CTranscodedImage::GetPath(Ptr, a3, 0x104u),
         (int)result < 0)
     || !*a3) )
  {
    v7 = *((_QWORD *)this + 1);
    if ( v7 )
      return (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v7 + 32LL))(v7, a3, 260LL);
  }
  return result;
}
