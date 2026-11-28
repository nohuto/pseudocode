/*
 * XREFs of ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ @ 0x18002AB1C
 * Callers:
 *     ?AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ @ 0x18002AB90 (-AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ.c)
 *     ?v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18002AE20 (-v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z @ 0x18002AFB0 (-OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CHostedApplicationActivationManager::_MaybeFireAppReady(CHostedApplicationActivationManager *this)
{
  char *v1; // rbx
  __int64 v2; // rcx

  if ( *((_BYTE *)this + 136) && *((_BYTE *)this + 137) )
  {
    v1 = (char *)this + 216;
    v2 = *((_QWORD *)this + 27);
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
    }
  }
}
