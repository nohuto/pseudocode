/*
 * XREFs of ??$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Z @ 0x1802BF250
 * Callers:
 *     ?CSimpleItemResources_CreateInstance@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BF770 (-CSimpleItemResources_CreateInstance@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityMana.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSimpleItemResources@@QEAA@XZ @ 0x1802BF500 (--0CSimpleItemResources@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@@Z @ 0x1802C0600 (-RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSe.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources,IShellItemResources,IShellItem * &,IBindCtx * &,IInternetSecurityManager * &>(
        _QWORD *a1,
        struct IShellItem **a2,
        struct IBindCtx **a3,
        struct IInternetSecurityManager **a4)
{
  CSimpleItemResources *v6; // rbx
  CSimpleItemResources *v9; // rax
  int v10; // esi

  *a1 = 0LL;
  v6 = 0LL;
  v9 = (CSimpleItemResources *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v6 = CSimpleItemResources::CSimpleItemResources(v9);
    v10 = CSimpleItemResources::RuntimeClassInitialize(v6, *a2, *a3, *a4);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CSimpleItemResources *, GUID *, _QWORD *))v6)(
              v6,
              &GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
              a1);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(CSimpleItemResources *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v10;
}
