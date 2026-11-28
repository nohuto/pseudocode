/*
 * XREFs of ?UnsubscribeFromServices@ShellTargetingTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x18041B1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::UnsubscribeFromServices(
        ShellTargetingTracker *this,
        IServiceProvider *__formal)
{
  if ( LODWORD(this->marshaller_.ptr_) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap8 + 96LL))(*(_QWORD *)&this->gap8);
    LODWORD(this->marshaller_.ptr_) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap8);
  return 0LL;
}
