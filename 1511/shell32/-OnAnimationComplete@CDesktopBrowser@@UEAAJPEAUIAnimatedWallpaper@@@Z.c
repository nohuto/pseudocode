/*
 * XREFs of ?OnAnimationComplete@CDesktopBrowser@@UEAAJPEAUIAnimatedWallpaper@@@Z @ 0x1804A84B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDesktopBrowser::OnAnimationComplete(
        CDesktopBrowser *this,
        struct IAnimatedWallpaper *a2,
        __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdi

  if ( *((_DWORD *)this + 220) && *((_BYTE *)this + 244) )
  {
    v5 = *((_QWORD *)this + 109);
    if ( v5 )
    {
      LOBYTE(a3) = -1;
      (*(void (__fastcall **)(_QWORD, struct IAnimatedWallpaper *, __int64))(*(_QWORD *)v5 + 32LL))(
        *((_QWORD *)this + 109),
        a2,
        a3);
      DwmFlush();
    }
  }
  else
  {
    v6 = *((_QWORD *)this + 109);
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 40LL))(*((_QWORD *)this + 109));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 109) + 16LL))(*((_QWORD *)this + 109));
      *((_QWORD *)this + 109) = 0LL;
    }
  }
  return (*(__int64 (__fastcall **)(struct IAnimatedWallpaper *))(*(_QWORD *)a2 + 40LL))(a2);
}
