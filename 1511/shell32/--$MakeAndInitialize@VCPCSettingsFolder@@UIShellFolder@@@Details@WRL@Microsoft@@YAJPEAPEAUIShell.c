/*
 * XREFs of ??$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@@Z @ 0x180008CE8
 * Callers:
 *     CPCSettings_CreateInstance @ 0x180008C40 (CPCSettings_CreateInstance.c)
 * Callees:
 *     ?QueryInterface@CPCSettingsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800396B0 (-QueryInterface@CPCSettingsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CPCSettingsFolder@@UEAAKXZ @ 0x18003A2E0 (-Release@CPCSettingsFolder@@UEAAKXZ.c)
 *     ??0CPCSettingsFolder@@QEAA@XZ @ 0x18003A370 (--0CPCSettingsFolder@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsFolder,IShellFolder>(void **a1)
{
  CPCSettingsFolder *v2; // rax
  CPCSettingsFolder *v3; // rbx
  int (*v4)(CPCSettingsFolder *__hidden, const struct _GUID *, void **); // rsi
  int Interface; // eax
  unsigned int v6; // edi
  unsigned int (*v7)(CPCSettingsFolder *__hidden); // rsi

  *a1 = 0LL;
  v2 = (CPCSettingsFolder *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CPCSettingsFolder::CPCSettingsFolder(v2);
    v4 = **(int (***)(CPCSettingsFolder *__hidden, const struct _GUID *, void **))v3;
    if ( v4 == CPCSettingsFolder::QueryInterface )
      Interface = CPCSettingsFolder::QueryInterface(v3, &GUID_000214e6_0000_0000_c000_000000000046, a1);
    else
      Interface = ((__int64 (__fastcall *)(CPCSettingsFolder *, GUID *, void **))v4)(
                    v3,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    a1);
    v6 = Interface;
    v7 = *(unsigned int (**)(CPCSettingsFolder *__hidden))(*(_QWORD *)v3 + 16LL);
    if ( v7 == CPCSettingsFolder::Release )
      CPCSettingsFolder::Release(v3);
    else
      ((void (__fastcall *)(CPCSettingsFolder *))v7)(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
