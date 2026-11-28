/*
 * XREFs of ?MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ @ 0x180471FE4
 * Callers:
 *     ?OnActivationEnd@ComponentUIHostedActivationManager@@UEAAJJ_K@Z @ 0x180472130 (-OnActivationEnd@ComponentUIHostedActivationManager@@UEAAJJ_K@Z.c)
 *     ?v_WndProc@ComponentUIHostedActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180472750 (-v_WndProc@ComponentUIHostedActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ComponentUIHostedActivationManager::MaybeFireAppReady(ComponentUIHostedActivationManager *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  if ( *((_BYTE *)this + 189) && *((_BYTE *)this + 188) )
  {
    v1 = (__int64 *)((char *)this + 368);
    v2 = *((_QWORD *)this + 46);
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
    }
  }
}
