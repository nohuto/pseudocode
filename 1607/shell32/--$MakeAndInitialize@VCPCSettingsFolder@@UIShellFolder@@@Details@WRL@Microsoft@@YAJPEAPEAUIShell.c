/*
 * XREFs of ??$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@@Z @ 0x18000D6B0
 * Callers:
 *     CPCSettings_CreateInstance @ 0x18000D600 (CPCSettings_CreateInstance.c)
 * Callees:
 *     ?QueryInterface@CPCSettingsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001FD50 (-QueryInterface@CPCSettingsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CPCSettingsFolder@@UEAAKXZ @ 0x1800208D0 (-Release@CPCSettingsFolder@@UEAAKXZ.c)
 *     ??0CPCSettingsFolder@@QEAA@XZ @ 0x180020950 (--0CPCSettingsFolder@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsFolder,IShellFolder>(void **a1)
{
  CPCSettingsFolder *v2; // rax
  CPCSettingsFolder *v3; // rbx
  int (*v4)(CPCSettingsFolder *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  unsigned int v6; // edi
  unsigned int (__fastcall *v7)(CPCSettingsFolder *__hidden); // rax

  *a1 = 0LL;
  v2 = (CPCSettingsFolder *)operator new(0x80uLL, (const struct std::nothrow_t *)&TLV::nothrow);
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
    v7 = *(unsigned int (__fastcall **)(CPCSettingsFolder *__hidden))(*(_QWORD *)v3 + 16LL);
    if ( v7 == CPCSettingsFolder::Release )
      CPCSettingsFolder::Release(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
