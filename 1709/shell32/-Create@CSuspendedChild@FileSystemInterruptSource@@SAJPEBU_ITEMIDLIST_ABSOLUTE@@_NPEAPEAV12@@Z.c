/*
 * XREFs of ?Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x18000E274
 * Callers:
 *     ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180036310 (-SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Create@?$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJPEAPEAVCSuspendedChild@FileSystemInterruptSource@@@Z @ 0x18000E348 (-Create@-$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLi.c)
 *     ?Release@?$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18000E4E0 (-Release@-$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleL.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::CSuspendedChild::Create(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        char a2,
        IUnknown **a3)
{
  int v6; // edi
  IUnknown *v7; // rbx
  IUnknown *v8; // rax
  struct _ITEMIDLIST_RELATIVE *v9; // rbp
  struct _ITEMIDLIST_RELATIVE *v10; // rcx
  ULONG (__stdcall *Release)(IUnknown *); // rax
  struct _ITEMIDLIST_RELATIVE **v13; // [rsp+20h] [rbp-38h]
  struct _ITEMIDLIST_RELATIVE *v14; // [rsp+28h] [rbp-30h] BYREF
  char v15; // [rsp+30h] [rbp-28h]
  IUnknown *punk; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(&punk);
  if ( v6 >= 0 )
  {
    v7 = punk;
    v14 = 0LL;
    v15 = 1;
    v8 = punk + 3;
    LODWORD(punk[2].lpVtbl) = 1;
    v13 = (struct _ITEMIDLIST_RELATIVE **)v8;
    LOBYTE(v7[4].lpVtbl) = a2;
    v6 = SHILClone(Src, &v14);
    if ( v15 )
    {
      v9 = v14;
      v10 = *v13;
      if ( v14 != *v13 )
      {
        if ( v10 )
          CoTaskMemFree(v10);
        *v13 = v9;
      }
    }
    if ( v6 >= 0 )
      IUnknown_Set(a3, v7);
    Release = v7->lpVtbl->Release;
    if ( (char *)Release == (char *)CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release )
      CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release(v7);
    else
      ((void (__fastcall *)(IUnknown *))Release)(v7);
  }
  return (unsigned int)v6;
}
