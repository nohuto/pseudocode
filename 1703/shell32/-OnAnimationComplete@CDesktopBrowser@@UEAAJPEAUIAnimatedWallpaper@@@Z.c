/*
 * XREFs of ?OnAnimationComplete@CDesktopBrowser@@UEAAJPEAUIAnimatedWallpaper@@@Z @ 0x18041DEE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_IsAnimating@CDesktopBrowser@@IEAA_NXZ @ 0x18041E7B4 (-_IsAnimating@CDesktopBrowser@@IEAA_NXZ.c)
 */

__int64 __fastcall CDesktopBrowser::OnAnimationComplete(CDesktopBrowser *this, struct IAnimatedWallpaper *a2)
{
  bool IsAnimating; // al
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx

  IsAnimating = CDesktopBrowser::_IsAnimating((CDesktopBrowser *)((char *)this - 72));
  v7 = *((_QWORD *)this + 77);
  if ( IsAnimating )
  {
    if ( v7 )
    {
      LOBYTE(v6) = -1;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, v5, v6);
      DwmFlush();
    }
  }
  else if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 77) + 16LL))(*((_QWORD *)this + 77));
    *((_QWORD *)this + 77) = 0LL;
  }
  return (*(__int64 (__fastcall **)(struct IAnimatedWallpaper *))(*(_QWORD *)a2 + 40LL))(a2);
}
