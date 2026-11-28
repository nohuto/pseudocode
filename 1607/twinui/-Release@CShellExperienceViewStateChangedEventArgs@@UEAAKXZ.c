/*
 * XREFs of ?Release@CShellExperienceViewStateChangedEventArgs@@UEAAKXZ @ 0x1801171E0
 * Callers:
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@W7EAAKXZ @ 0x1801EAFA0 (-Release@CShellExperienceViewStateChangedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@WCA@EAAKXZ @ 0x1801EAFB0 (-Release@CShellExperienceViewStateChangedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ @ 0x1801EAFC0 (-Release@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ.c)
 * Callees:
 *     ??_GCShellExperienceViewStateChangedEventArgs@@UEAAPEAXI@Z @ 0x180117140 (--_GCShellExperienceViewStateChangedEventArgs@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::Release(
        CShellExperienceViewStateChangedEventArgs *this,
        volatile int *a2)
{
  signed __int64 v2; // rax
  HSTRING *v3; // r10
  unsigned int v4; // ebx
  signed __int64 v5; // rtt
  HSTRING *(__fastcall *v6)(HSTRING *, char); // rax

  v2 = *((_QWORD *)this + 7);
  v3 = (HSTRING *)this;
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 7, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( v3 )
    {
      v6 = (HSTRING *(__fastcall *)(HSTRING *, char))*((_QWORD *)*v3 + 6);
      if ( v6 == CShellExperienceViewStateChangedEventArgs::`scalar deleting destructor' )
        CShellExperienceViewStateChangedEventArgs::`scalar deleting destructor'(v3, 1);
      else
        v6(v3, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
