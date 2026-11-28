/*
 * XREFs of ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18016D5A0
 * Callers:
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180145984 (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166310 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18016D3E0 (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        LPVOID *a2)
{
  __int64 v3; // rcx
  int v5; // esi
  __int64 v6; // rcx
  unsigned int i; // ebx
  __int64 v8; // rcx
  HMONITOR v9; // rax
  LPVOID v10; // rdx
  unsigned int v12; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  RECT rc; // [rsp+30h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-30h] BYREF

  v3 = *(_QWORD *)this;
  v5 = -2147467259;
  if ( v3 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v3 + 32LL))(v3, 0LL, a2);
    if ( v5 >= 0 && !*(_WORD *)*a2 )
    {
      v6 = *(_QWORD *)this;
      v12 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 48LL))(v6, &v12) >= 0 )
      {
        for ( i = 0; i < v12; ++i )
        {
          v8 = *(_QWORD *)this;
          pv = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 40LL))(v8, i, &pv) >= 0 )
          {
            if ( !(*(unsigned int (__fastcall **)(_QWORD, LPVOID, RECT *))(**(_QWORD **)this + 56LL))(
                    *(_QWORD *)this,
                    pv,
                    &rc) )
            {
              v9 = MonitorFromRect(&rc, 1u);
              if ( v9 )
              {
                mi.cbSize = 40;
                GetMonitorInfoW(v9, &mi);
                if ( (mi.dwFlags & 1) != 0 )
                {
                  CoTaskMemFree(*a2);
                  v10 = pv;
                  *a2 = 0LL;
                  v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, LPVOID *))(**(_QWORD **)this + 32LL))(
                         *(_QWORD *)this,
                         v10,
                         a2);
                  if ( v5 >= 0 )
                  {
                    if ( *(_WORD *)*a2 )
                    {
                      CoTaskMemFree(pv);
                      return (unsigned int)v5;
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
  return (unsigned int)v5;
}
