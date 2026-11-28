/*
 * XREFs of ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18044D030
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B5DC0 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@@Z @ 0x18041E010 (-SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x18041E0E0 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?GetColorizationColorAtTime@CAnimationTimeline@@QEAAK_K@Z @ 0x18044C5C4 (-GetColorizationColorAtTime@CAnimationTimeline@@QEAAK_K@Z.c)
 *     ?Release@CWallpaperWindow@@UEAAKXZ @ 0x18044C880 (-Release@CWallpaperWindow@@UEAAKXZ.c)
 *     ?Stop@CAnimationTimeline@@QEAAJXZ @ 0x18044C980 (-Stop@CAnimationTimeline@@QEAAJXZ.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x1804CBDDC (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 */

__int64 __fastcall CAnimatedWallpaperWindow::v_WndProc(
        CAnimatedWallpaperWindow *this,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rsi
  HWND v6; // r14
  __int64 v8; // rbx
  ULONGLONG TickCount64; // rbp
  unsigned __int64 v10; // rdx
  int v11; // r15d
  int v12; // ecx
  int v13; // kr08_4
  int v14; // eax
  int ColorizationColorAtTime; // eax
  BLENDFUNCTION pblend; // [rsp+50h] [rbp-48h] BYREF
  BLENDFUNCTION v18; // [rsp+54h] [rbp-44h]

  v5 = a4;
  v6 = a2;
  if ( a3 == 2 )
  {
    CAnimationTimeline::Stop((CAnimatedWallpaperWindow *)((char *)this + 64));
    a4 = v5;
    a3 = 2;
    a2 = v6;
    return CWallpaperWindow::v_WndProc(this, a2, a3, a4, a5);
  }
  if ( a3 != 275 )
    return CWallpaperWindow::v_WndProc(this, a2, a3, a4, a5);
  if ( a4 != 100 || (v8 = 0LL, !*((_BYTE *)this + 128)) )
  {
    a3 = 275;
    return CWallpaperWindow::v_WndProc(this, a2, a3, a4, a5);
  }
  TickCount64 = GetTickCount64();
  v10 = TickCount64 - *((_QWORD *)this + 9);
  if ( v10 <= 0x7FFFFFFF )
  {
    v12 = *((_DWORD *)this + 20);
    v13 = v10 * (*((_DWORD *)this + 21) - v12);
    v10 = (unsigned int)(v13 >> 31);
    v14 = v13 / *((_DWORD *)this + 28);
    LODWORD(v10) = v13 % *((_DWORD *)this + 28);
    LOBYTE(v11) = v14 + v12;
    if ( *((_DWORD *)this + 21) < v14 + v12 )
      v11 = *((_DWORD *)this + 21);
  }
  else
  {
    v11 = *((_DWORD *)this + 21);
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 3) + 48LL))(
          *((_QWORD *)this + 3),
          v10)
    || TickCount64 >= *((_QWORD *)this + 9) + *((int *)this + 28) )
  {
    *(_WORD *)&pblend.BlendOp = 0;
    pblend.AlphaFormat = 0;
    pblend.SourceConstantAlpha = v11;
    UpdateLayeredWindow(v6, 0LL, 0LL, 0LL, 0LL, 0LL, 0, &pblend, 2u);
  }
  if ( TickCount64 >= *((_QWORD *)this + 9) + *((int *)this + 28) )
  {
    if ( *((_DWORD *)this + 33) )
    {
      ColorizationColorAtTime = CAnimationTimeline::GetColorizationColorAtTime(
                                  (CAnimatedWallpaperWindow *)((char *)this + 64),
                                  TickCount64);
      if ( ColorizationColorAtTime )
      {
        v18 = (BLENDFUNCTION)StartMenuColor::ApplyLuminanceCap(
                               (StartMenuColor *)(ColorizationColorAtTime & 0xFF000000 | ((unsigned __int8)ColorizationColorAtTime << 16) | BYTE2(ColorizationColorAtTime) | (BYTE1(ColorizationColorAtTime) << 8)),
                               (unsigned __int8)ColorizationColorAtTime << 16);
        pblend = v18;
        SetDwmColorizationColor(*(_DWORD *)&v18 & 0xFF000000 | (v18.BlendOp << 16) | v18.SourceConstantAlpha | (v18.BlendFlags << 8));
        if ( *((_DWORD *)this + 39) )
        {
          if ( pblend )
            SetUserColorPreference(&pblend, 0LL);
        }
      }
    }
    *((_BYTE *)this + 128) = 0;
    CAnimationTimeline::Stop((CAnimatedWallpaperWindow *)((char *)this + 64));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 32LL))(
      *((_QWORD *)this + 3),
      ((unsigned __int64)this + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    UpdateWallpaperTransition(1, 0LL);
    CWallpaperWindow::Release(this);
  }
  return v8;
}
