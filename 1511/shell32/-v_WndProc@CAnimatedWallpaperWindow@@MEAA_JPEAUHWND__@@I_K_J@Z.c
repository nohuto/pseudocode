/*
 * XREFs of ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C88C0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180019B60 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180044E80 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CWallpaperWindow@@UEAAKXZ @ 0x180045360 (-Release@CWallpaperWindow@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetColorAtTime@CAnimationTimeline@@QEAAK_K@Z @ 0x1804C7FF8 (-GetColorAtTime@CAnimationTimeline@@QEAAK_K@Z.c)
 *     ?GetImmersiveColorAtTime@CAnimationTimeline@@QEAA?AUIMMERSIVE_COLOR_PREFERENCE@@_K@Z @ 0x1804C8194 (-GetImmersiveColorAtTime@CAnimationTimeline@@QEAA-AUIMMERSIVE_COLOR_PREFERENCE@@_K@Z.c)
 *     ?Stop@CAnimationTimeline@@QEAAJXZ @ 0x1804C8440 (-Stop@CAnimationTimeline@@QEAAJXZ.c)
 *     ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@@Z @ 0x1805836F8 (-SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@@Z.c)
 */

__int64 __fastcall CAnimatedWallpaperWindow::v_WndProc(
        CAnimatedWallpaperWindow *this,
        HWND a2,
        unsigned int a3,
        HDC a4,
        __int64 a5)
{
  HDC v5; // rbx
  HWND v6; // r12
  __int64 v8; // rbp
  ULONGLONG TickCount64; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r15
  int v12; // r13d
  int v13; // ecx
  int v14; // kr00_4
  int v15; // eax
  unsigned int ColorAtTime; // eax
  BLENDFUNCTION pblend; // [rsp+50h] [rbp-58h] BYREF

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
  if ( a4 != (HDC)100 || (v8 = 0LL, !*((_BYTE *)this + 128)) )
  {
    a3 = 275;
    return CWallpaperWindow::v_WndProc(this, a2, a3, a4, a5);
  }
  TickCount64 = GetTickCount64();
  v10 = TickCount64 - *((_QWORD *)this + 9);
  v11 = TickCount64;
  if ( v10 <= 0x7FFFFFFF )
  {
    v13 = *((_DWORD *)this + 20);
    v14 = v10 * (*((_DWORD *)this + 21) - v13);
    v10 = (unsigned int)(v14 >> 31);
    v15 = v14 / *((_DWORD *)this + 28);
    LODWORD(v10) = v14 % *((_DWORD *)this + 28);
    LOBYTE(v12) = v15 + v13;
    if ( *((_DWORD *)this + 21) < v15 + v13 )
      v12 = *((_DWORD *)this + 21);
  }
  else
  {
    v12 = *((_DWORD *)this + 21);
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 3) + 48LL))(
          *((_QWORD *)this + 3),
          v10)
    || v11 >= *((_QWORD *)this + 9) + *((int *)this + 28) )
  {
    *(_WORD *)&pblend.BlendOp = 0;
    pblend.AlphaFormat = 0;
    pblend.SourceConstantAlpha = v12;
    UpdateLayeredWindow(v6, 0LL, 0LL, 0LL, 0LL, 0LL, 0, &pblend, 2u);
  }
  if ( v11 >= *((_QWORD *)this + 9) + *((int *)this + 28) )
  {
    if ( *((_DWORD *)this + 33) )
    {
      ColorAtTime = CAnimationTimeline::GetColorAtTime((CAnimatedWallpaperWindow *)((char *)this + 64), v11);
      if ( ColorAtTime )
        SetDwmColorizationColor(ColorAtTime);
    }
    if ( *((_DWORD *)this + 39) )
    {
      CAnimationTimeline::GetImmersiveColorAtTime((__int64)this + 64, (__int64)&pblend, v11);
      if ( pblend )
        SetUserColorPreference(&pblend, 0LL);
    }
    *((_BYTE *)this + 128) = 0;
    CAnimationTimeline::Stop((CAnimatedWallpaperWindow *)((char *)this + 64));
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 3) + 32LL))(*((_QWORD *)this + 3), (char *)this + 56);
    UpdateWallpaperTransition(1, 0LL);
    CWallpaperWindow::Release(this);
  }
  return v8;
}
