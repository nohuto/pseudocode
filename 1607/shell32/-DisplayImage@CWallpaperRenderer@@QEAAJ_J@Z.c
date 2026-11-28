/*
 * XREFs of ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C76DC
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18001F308 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x18001E744 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x180065C90 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180065DFC (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18008F220 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x180097728 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800A0C00 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800A1220 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800C92B4 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800C9AB4 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804C79FC (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ @ 0x1804C83B4 (-GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ.c)
 *     ?IncrementStarvationCounts@CMultimonWallpaperState@@QEAAXXZ @ 0x1804C8578 (-IncrementStarvationCounts@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804C864C (-IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?ResetStarvationCounts@CMultimonWallpaperState@@QEAAXXZ @ 0x1804C8C30 (-ResetStarvationCounts@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1804C8FB0 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1804CB5C8 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::DisplayImage(CWallpaperRenderer *this, __int64 a2)
{
  int v4; // esi
  CMultimonWallpaperState *v5; // rcx
  char v6; // r14
  int v7; // ecx
  __int64 v8; // r9
  bool v9; // r15
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // esi
  CMultimonWallpaperState *v14; // rcx
  __int64 v15; // rdi
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v18[3]; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[534]; // [rsp+4Ah] [rbp-B6h] BYREF
  unsigned __int16 v21[264]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 v22[264]; // [rsp+470h] [rbp+370h] BYREF

  *((_BYTE *)this + 64) = 0;
  v4 = -2147467259;
  if ( *((_QWORD *)this + 1) && a2 && *(int *)a2 > 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 9) = 1;
    if ( !(unsigned int)ReadPolicyForWallpaper(v21) )
      StringCchCopyW((char *)v21, 260LL, (char *)(*(_QWORD *)(a2 + 16) + 10LL));
    if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v22) >= 0 && (*((_BYTE *)this + 66) || v22[0]) )
    {
      v5 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
      v6 = 0;
      *((_BYTE *)this + 66) = 0;
      if ( v5 )
      {
        if ( (unsigned int)(*((_DWORD *)this + 6) - 3) <= 1 && *((_BYTE *)v5 + 305) )
          CMultimonWallpaperState::IncrementStarvationCounts(v5);
        v7 = *((_DWORD *)this + 6);
        if ( ((v7 - 1) & 0xFFFFFFFB) != 0 )
        {
          if ( (unsigned int)(v7 - 3) <= 1
            && (unsigned int)CMultimonWallpaperState::GetImageOrientation(*((_QWORD *)this + 2), *(int **)(a2 + 16), 1) == 3 )
          {
            CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
            *((_BYTE *)this + 64) = 1;
          }
          else
          {
            *(_BYTE *)(a2 + 9) = 0;
            v9 = (unsigned int)CWallpaperRenderer::GetLastUpdatedIndex(this) == -1;
            if ( *((_BYTE *)this + 65) )
            {
              if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(*((CMultimonWallpaperState **)this + 2)) )
              {
                v10 = *((_QWORD *)this + 1);
                if ( *(_WORD *)(v10 + 40) )
                {
                  if ( !*(_BYTE *)(v10 + 584) )
                  {
                    memset_0(v19, 0, 0x214uLL);
                    if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v10 + 32LL))(v10, v20, 260LL) >= 0
                      && (*(int (__fastcall **)(_QWORD, int *, _DWORD *))(**((_QWORD **)this + 1) + 16LL))(
                           *((_QWORD *)this + 1),
                           &v17,
                           v18) >= 0 )
                    {
                      v11 = *((unsigned int *)this + 6);
                      LOBYTE(v8) = v9;
                      v12 = *((_QWORD *)this + 2);
                      v19[0] = v17;
                      v19[1] = v18[0];
                      if ( (int)CMultimonWallpaperState::UpdateNextMonitor(v12, v19, v11, v8) >= 0 )
                      {
                        v6 = 1;
                        if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
                          *(_BYTE *)(a2 + 9) = 1;
                      }
                    }
                  }
                }
              }
            }
            *((_BYTE *)this + 65) = 0;
            v13 = 0;
            while ( !v6 || CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(*((CMultimonWallpaperState **)this + 2)) )
            {
              LOBYTE(v8) = v9;
              if ( (int)CMultimonWallpaperState::UpdateNextMonitor(
                          *((_QWORD *)this + 2),
                          *(_QWORD *)(a2 + 16) + 532LL * v13,
                          *((unsigned int *)this + 6),
                          v8) < 0 )
                break;
              if ( v13 < *(_DWORD *)a2 - 1 )
                ++v13;
              v6 = 1;
              if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
                *(_BYTE *)(a2 + 9) = 1;
            }
            if ( v13 < 1 )
              v13 = 1;
            *(_DWORD *)(a2 + 4) = v13;
          }
        }
        else
        {
          CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
        }
      }
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, _QWORD, char))(**((_QWORD **)this + 1) + 8LL))(
             *((_QWORD *)this + 1),
             v21,
             0LL,
             0LL,
             1);
      if ( !v6 )
      {
        v14 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
        if ( v14 )
          CMultimonWallpaperState::ResetStarvationCounts(v14);
      }
      if ( v4 >= 0 )
      {
        CWallpaperRenderer::_UpdateImageColorizationColorHelper((CAutoColorization **)this);
        if ( !CWallpaperRenderer::s_IsInternalFile(v22) )
        {
          v15 = *(_QWORD *)this;
          if ( *(_QWORD *)this && CAutoColorization::s_AutoColorEnabled() )
            *(_BYTE *)(v15 + 16) = 0;
          CWallpaperRenderer::s_SetWallpaperToInternalFile();
        }
      }
    }
  }
  CWallpaperRenderer::Invalidate(this, 1, 0);
  return (unsigned int)v4;
}
