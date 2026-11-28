/*
 * XREFs of ??$ForEachWindow@V_lambda_e38150da5853c9585d6e2ab0148a729e_@@@CClassicWindowManager@@AEAA_NV_lambda_e38150da5853c9585d6e2ab0148a729e_@@@Z @ 0x18026F3E8
 * Callers:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x1800EECC8 (-_ChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CClassicWindowManager::ForEachWindow<_lambda_e38150da5853c9585d6e2ab0148a729e_>(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 i; // rdi
  __int64 *v6; // rbx
  _QWORD *v7; // rax
  __int64 *v9; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 184);
  for ( i = 0LL; i < v4; ++i )
  {
    v9 = *(__int64 **)(*(_QWORD *)(a1 + 176) + 8 * i);
    v6 = v9;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v9);
    if ( *(_QWORD *)(*(__int64 (__fastcall **)(__int64 *))(*v6 + 96))(v6) == **(_QWORD **)a2 )
    {
      v7 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(****(_QWORD ****)(a2 + 8) + 96LL))(***(_QWORD ***)(a2 + 8));
      (*(void (__fastcall **)(__int64 *, _QWORD))(*v6 + 104))(v6, *v7);
    }
    Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v9);
  }
  return 1;
}
