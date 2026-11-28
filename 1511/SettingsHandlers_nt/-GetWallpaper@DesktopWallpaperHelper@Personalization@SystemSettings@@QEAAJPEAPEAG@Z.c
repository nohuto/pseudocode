/*
 * XREFs of ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180175C1C
 * Callers:
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18014F624 (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016E2D0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801759C0 (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        LPVOID *a2)
{
  int v4; // r15d
  __int64 v5; // rdi
  unsigned int i; // esi
  __int64 v7; // rdi
  HMONITOR v8; // rax
  unsigned int v10; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  RECT rc; // [rsp+30h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-30h] BYREF

  v4 = -2147467259;
  if ( *(_QWORD *)this )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**(_QWORD **)this + 32LL))(*(_QWORD *)this, 0LL, a2);
    if ( v4 >= 0 && !*(_WORD *)*a2 )
    {
      v5 = *(_QWORD *)this;
      v10 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 48LL))(v5, &v10) >= 0 )
      {
        for ( i = 0; i < v10; ++i )
        {
          v7 = *(_QWORD *)this;
          pv = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, i, &pv) >= 0 )
          {
            if ( !(*(unsigned int (__fastcall **)(_QWORD, LPVOID, RECT *))(**(_QWORD **)this + 56LL))(
                    *(_QWORD *)this,
                    pv,
                    &rc) )
            {
              v8 = MonitorFromRect(&rc, 1u);
              if ( v8 )
              {
                mi.cbSize = 40;
                GetMonitorInfoW(v8, &mi);
                if ( (mi.dwFlags & 1) != 0 )
                {
                  CoTaskMemFree(*a2);
                  *a2 = 0LL;
                  v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, LPVOID *))(**(_QWORD **)this + 32LL))(
                         *(_QWORD *)this,
                         pv,
                         a2);
                  if ( v4 >= 0 )
                  {
                    if ( *(_WORD *)*a2 )
                    {
                      CoTaskMemFree(pv);
                      return (unsigned int)v4;
                    }
                  }
                }
              }
            }
            CoTaskMemFree(pv);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
