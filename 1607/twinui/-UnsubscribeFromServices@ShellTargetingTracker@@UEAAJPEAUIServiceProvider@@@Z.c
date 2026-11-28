/*
 * XREFs of ?UnsubscribeFromServices@ShellTargetingTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x1805018A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::UnsubscribeFromServices(
        ShellTargetingTracker *this,
        struct IServiceProvider *a2)
{
  if ( *((_DWORD *)this + 32) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 96LL))(*((_QWORD *)this + 15));
    *((_DWORD *)this + 32) = 0;
  }
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)this + 15);
  return 0LL;
}
