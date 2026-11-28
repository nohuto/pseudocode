/*
 * XREFs of ?Destroy@SwitchItemCollection@@UEAAXXZ @ 0x180148FC0
 * Callers:
 *     ??1MultitaskingData@@EEAA@XZ @ 0x18013CFDC (--1MultitaskingData@@EEAA@XZ.c)
 * Callees:
 *     ?UnregisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJK@Z @ 0x18008C520 (-UnregisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SwitchItemCollection::Destroy(SwitchItemCollection *this)
{
  unsigned int v1; // edx
  ApplicationViewManagerVisibilityDebouncer *v3; // rcx
  void (*v4)(void); // rax

  v1 = *((_DWORD *)this + 46);
  if ( v1 )
  {
    v3 = (ApplicationViewManagerVisibilityDebouncer *)*((_QWORD *)this + 21);
    v4 = *(void (**)(void))(*(_QWORD *)v3 + 32LL);
    if ( (char *)v4 == (char *)ApplicationViewManagerVisibilityDebouncer::UnregisterForApplicationViewChanges )
      ApplicationViewManagerVisibilityDebouncer::UnregisterForApplicationViewChanges(v3, v1);
    else
      v4();
    *((_DWORD *)this + 46) = 0;
  }
}
