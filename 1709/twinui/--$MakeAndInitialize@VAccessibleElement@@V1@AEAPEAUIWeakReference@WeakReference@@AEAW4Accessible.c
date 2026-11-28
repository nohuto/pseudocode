/*
 * XREFs of ??$MakeAndInitialize@VAccessibleElement@@V1@AEAPEAUIWeakReference@WeakReference@@AEAW4AccessibleElementFlags@@AEAJ@Details@WRL@Microsoft@@YAJPEAPEAVAccessibleElement@@AEAPEAUIWeakReference@WeakReference@@AEAW4AccessibleElementFlags@@AEAJ@Z @ 0x1800D9734
 * Callers:
 *     ?v_InitAccessibleObject@CSwitchItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5370 (-v_InitAccessibleObject@CSwitchItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PE.c)
 *     ?AccessibleElement_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@W4AccessibleElementFlags@@JAEBU_GUID@@PEAPEAX@Z @ 0x1800D912C (-AccessibleElement_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@W4AccessibleElementFlags.c)
 *     ?v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DA230 (-v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@P.c)
 * Callees:
 *     ??0AccessibleElement@@QEAA@XZ @ 0x1800D9864 (--0AccessibleElement@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AccessibleElement,AccessibleElement,WeakReference::IWeakReference * &,enum AccessibleElementFlags &,long &>(
        AccessibleElement **result,
        WeakReference::IWeakReference **<args_0>,
        AccessibleElementFlags *<args_1>,
        int *<args_2>)
{
  AccessibleElement *v8; // rax
  int v9; // ebp
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdi
  int v13; // esi
  __int64 v14; // rcx
  __int64 v15; // rax

  *result = 0LL;
  v8 = (AccessibleElement *)operator new(0x88uLL, &std::nothrow);
  if ( !v8 )
    return 2147942414LL;
  AccessibleElement::AccessibleElement(v8);
  v9 = *<args_2>;
  v11 = v10;
  v12 = (__int64)*<args_0>;
  v13 = *<args_1>;
  if ( *(WeakReference::IWeakReference **)(v10 + 112) != *<args_0> )
  {
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v14 = *(_QWORD *)(v11 + 112);
    *(_QWORD *)(v11 + 112) = v12;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  *(_DWORD *)(v11 + 120) = v13;
  *(_DWORD *)(v11 + 124) = v9;
  _InterlockedAdd((volatile signed __int32 *)(v11 + 132), 1u);
  *result = (AccessibleElement *)v11;
  v15 = 0LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 132), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11);
    v15 = 0LL;
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      return 0LL;
    }
  }
  return v15;
}
