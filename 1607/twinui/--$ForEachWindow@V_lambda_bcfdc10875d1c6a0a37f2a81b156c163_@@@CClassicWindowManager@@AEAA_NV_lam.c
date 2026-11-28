/*
 * XREFs of ??$ForEachWindow@V_lambda_bcfdc10875d1c6a0a37f2a81b156c163_@@@CClassicWindowManager@@AEAA_NV_lambda_bcfdc10875d1c6a0a37f2a81b156c163_@@@Z @ 0x1802969EC
 * Callers:
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@@Z @ 0x1800F09B0 (-HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x18026F574 (-_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClas.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CClassicWindowManager::ForEachWindow<_lambda_bcfdc10875d1c6a0a37f2a81b156c163_>(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 i; // rdi
  CClassicWindow *v6; // rbx
  CClassicWindow *v8; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 184);
  for ( i = 0LL; i < v4; ++i )
  {
    v8 = *(CClassicWindow **)(*(_QWORD *)(a1 + 176) + 8 * i);
    v6 = v8;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v8);
    if ( *(_QWORD *)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v6 + 96LL))(v6) == **(_QWORD **)a2 )
      CClassicWindowManager::_CheckPseudoTrayAndChangeWindowType(**(CClassicWindowManager ***)(a2 + 8), v6, 0);
    Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease((__int64 **)&v8);
  }
  return 1;
}
