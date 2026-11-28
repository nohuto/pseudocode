/*
 * XREFs of ?Create@CSuspendedChild@CFSInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z @ 0x1800088B4
 * Callers:
 *     ?SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180104430 (-SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Release@?$CTRefBase@VCSuspendedChild@CFSInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x180008AF0 (-Release@-$CTRefBase@VCSuspendedChild@CFSInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetime.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFSInterruptSource::CSuspendedChild::Create(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        int a2,
        IUnknown **a3)
{
  struct _ITEMIDLIST_RELATIVE **v5; // rdi
  int v7; // ebx
  struct _ITEMIDLIST_RELATIVE **v8; // rax
  struct _ITEMIDLIST_RELATIVE **v9; // rsi
  void (__fastcall *v10)(struct _ITEMIDLIST_RELATIVE **); // rsi

  *a3 = 0LL;
  v5 = 0LL;
  v7 = -2147024882;
  v8 = (struct _ITEMIDLIST_RELATIVE **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 0;
    *v8 = (struct _ITEMIDLIST_RELATIVE *)&CFSInterruptSource::CSuspendedChild::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v5 = v9;
    (*((void (__fastcall **)(struct _ITEMIDLIST_RELATIVE **))*v9 + 1))(v9);
    v7 = 0;
  }
  if ( v7 >= 0 )
  {
    *((_DWORD *)v5 + 4) = 1;
    *((_DWORD *)v5 + 8) = a2;
    v7 = SHILClone(Src, v5 + 3);
    if ( v7 >= 0 )
      IUnknown_Set(a3, (IUnknown *)v5);
    v10 = (void (__fastcall *)(struct _ITEMIDLIST_RELATIVE **))*((_QWORD *)*v5 + 2);
    if ( (char *)v10 == (char *)CTRefBase<CFSInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release )
      CTRefBase<CFSInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release(v5);
    else
      v10(v5);
  }
  return (unsigned int)v7;
}
