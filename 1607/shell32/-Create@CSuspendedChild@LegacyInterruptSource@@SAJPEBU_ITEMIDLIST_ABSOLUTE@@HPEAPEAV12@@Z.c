/*
 * XREFs of ?Create@CSuspendedChild@LegacyInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z @ 0x1802EA024
 * Callers:
 *     ?SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EB6D0 (-SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJPEAPEAVCSuspendedChild@LegacyInterruptSource@@@Z @ 0x1802E9F90 (-Create@-$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifeti.c)
 */

__int64 __fastcall LegacyInterruptSource::CSuspendedChild::Create(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        int a2,
        IUnknown **a3)
{
  int v6; // edi
  IUnknown *v7; // rbx
  IUnknown *punk; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(&punk);
  if ( v6 >= 0 )
  {
    v7 = punk;
    LODWORD(punk[2].lpVtbl) = 1;
    LODWORD(v7[4].lpVtbl) = a2;
    v6 = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&v7[3]);
    if ( v6 >= 0 )
      IUnknown_Set(a3, v7);
    ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v6;
}
