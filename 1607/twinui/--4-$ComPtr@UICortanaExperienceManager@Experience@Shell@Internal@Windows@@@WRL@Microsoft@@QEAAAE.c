/*
 * XREFs of ??4?$ComPtr@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x1801A2E88
 * Callers:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18004EE80 (-ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLA.c)
 *     ?Initialize@XamlLauncherState@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaExperienceManager@3456@PEAUIRealmActivationHistory@@PEAUIXamlLauncherStateCallback@@@Z @ 0x1800FA370 (-Initialize@XamlLauncherState@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddRef@CCortanaExperienceManager@@UEAAKXZ @ 0x1800F45A0 (-AddRef@CCortanaExperienceManager@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::ICortanaExperienceManager>::operator=(
        __int64 *a1,
        CCortanaExperienceManager *a2)
{
  __int64 (__fastcall *v4)(CCortanaExperienceManager *); // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (CCortanaExperienceManager *)*a1 != a2 )
  {
    if ( a2 )
    {
      v4 = *(__int64 (__fastcall **)(CCortanaExperienceManager *))(*(_QWORD *)a2 + 8LL);
      if ( v4 == CCortanaExperienceManager::AddRef )
        CCortanaExperienceManager::AddRef(a2);
      else
        v4(a2);
    }
    v6 = *a1;
    *a1 = (__int64)a2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  }
  return a1;
}
