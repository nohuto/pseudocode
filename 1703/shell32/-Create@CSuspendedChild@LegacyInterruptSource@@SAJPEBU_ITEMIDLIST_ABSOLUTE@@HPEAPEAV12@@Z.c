/*
 * XREFs of ?Create@CSuspendedChild@LegacyInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z @ 0x18007E244
 * Callers:
 *     ?SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180059620 (-SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Create@?$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJPEAPEAVCSuspendedChild@LegacyInterruptSource@@@Z @ 0x18007CD90 (-Create@-$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifeti.c)
 *     ?Release@?$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18007CE90 (-Release@-$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifet.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyInterruptSource::CSuspendedChild::Create(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        int a2,
        IUnknown **a3)
{
  int v6; // edi
  IUnknown *v7; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rax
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
    Release = v7->lpVtbl->Release;
    if ( (char *)Release == (char *)CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release )
      CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release((volatile signed __int32 *)v7);
    else
      ((void (__fastcall *)(IUnknown *))Release)(v7);
  }
  return (unsigned int)v6;
}
