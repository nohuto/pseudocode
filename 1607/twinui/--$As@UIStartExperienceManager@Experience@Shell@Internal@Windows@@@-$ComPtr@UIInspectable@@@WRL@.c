/*
 * XREFs of ??$As@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DD77C
 * Callers:
 *     ?InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800FD3AC (-InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experien.c)
 *     ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ @ 0x18034D020 (-_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ.c)
 * Callees:
 *     ?QueryInterface@CStartExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FC840 (-QueryInterface@CStartExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IStartExperienceManager>(
        CStartExperienceManager **a1,
        void **a2)
{
  void *v4; // rcx
  CStartExperienceManager *v5; // rcx
  __int64 (__fastcall *v6)(CStartExperienceManager *__hidden, const struct _GUID *, void **); // rax

  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *a1;
  v6 = **(__int64 (__fastcall ***)(CStartExperienceManager *__hidden, const struct _GUID *, void **))*a1;
  if ( v6 == CStartExperienceManager::QueryInterface )
    return CStartExperienceManager::QueryInterface(v5, &GUID_c2d211a1_a6d4_49b5_9704_d74cb4dff1ee, a2);
  else
    return v6(v5, &GUID_c2d211a1_a6d4_49b5_9704_d74cb4dff1ee, a2);
}
