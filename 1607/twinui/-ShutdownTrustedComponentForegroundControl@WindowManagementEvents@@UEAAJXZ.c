/*
 * XREFs of ?ShutdownTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJXZ @ 0x1805658C0
 * Callers:
 *     ?UnsubscribeFromServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z @ 0x180565AB0 (-UnsubscribeFromServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::ShutdownTrustedComponentForegroundControl(WindowManagementEvents *this)
{
  __int64 v1; // rdx

  if ( WindowManagementEvents::s_foregroundControl )
  {
    v1 = *((_QWORD *)this + 4);
    if ( v1 )
      (*(void (__fastcall **)(CTrustedComponentForegroundControl *, __int64, _QWORD))(*(_QWORD *)WindowManagementEvents::s_foregroundControl
                                                                                    + 56LL))(
        WindowManagementEvents::s_foregroundControl,
        v1,
        0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&WindowManagementEvents::s_foregroundControl);
  }
  return 0LL;
}
