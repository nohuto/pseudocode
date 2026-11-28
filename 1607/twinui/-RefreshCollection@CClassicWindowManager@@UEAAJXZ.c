/*
 * XREFs of ?RefreshCollection@CClassicWindowManager@@UEAAJXZ @ 0x1800EDC90
 * Callers:
 *     ?RefreshCollection@CApplicationViewManager@@UEAAJXZ @ 0x18008A1D0 (-RefreshCollection@CApplicationViewManager@@UEAAJXZ.c)
 * Callees:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x1800EECC8 (-_ChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z.c)
 *     ?IsWindowPseudoTrayAfterChange@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@W4WindowChangeFlags@@@Z @ 0x1800EEEA0 (-IsWindowPseudoTrayAfterChange@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@W4WindowChangeFl.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIClassicWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F1610 (-Release@-$RuntimeClass@U-$InterfaceList@UIClassicWindow@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CClassicWindowManager::RefreshCollection(CClassicWindowManager *this)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rbp
  unsigned __int64 i; // rdi
  __int64 v5; // rbx
  char v6; // al
  void (__fastcall *v7)(__int64); // rax

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = *((_QWORD *)this + 12);
  for ( i = 0LL; i < v3; ++i )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 11) + 8 * i);
    if ( v5 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(*((_QWORD *)this + 11) + 8 * i));
    v6 = CClassicWindowManager::IsWindowPseudoTrayAfterChange(v2, v5, 0LL);
    CClassicWindowManager::_ChangeWindowType((char *)this - 88, v5, v6 != 0 ? 32 : 64);
    if ( v5 )
    {
      v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
      else
        v7(v5);
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return 0LL;
}
