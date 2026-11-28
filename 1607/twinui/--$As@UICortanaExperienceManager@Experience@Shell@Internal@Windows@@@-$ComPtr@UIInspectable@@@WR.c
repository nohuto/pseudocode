/*
 * XREFs of ??$As@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DD868
 * Callers:
 *     ?InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800FCC74 (-InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experi.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180137A70 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@CCortanaExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8B80 (-QueryInterface@CCortanaExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::ICortanaExperienceManager>(
        CCortanaExperienceManager **a1,
        __int64 *a2)
{
  CCortanaExperienceManager *v4; // rcx
  int (*v5)(CCortanaExperienceManager *__hidden, const struct _GUID *, void **); // rax

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  v4 = *a1;
  v5 = **(int (***)(CCortanaExperienceManager *__hidden, const struct _GUID *, void **))*a1;
  if ( v5 == CCortanaExperienceManager::QueryInterface )
    return CCortanaExperienceManager::QueryInterface(v4, &GUID_a573337d_72b0_42aa_91a4_3f1ece02f0db, (void **)a2);
  else
    return ((__int64 (__fastcall *)(CCortanaExperienceManager *, GUID *, __int64 *))v5)(
             v4,
             &GUID_a573337d_72b0_42aa_91a4_3f1ece02f0db,
             a2);
}
