/*
 * XREFs of ??$ForEachWindow@V_lambda_112194e36b596ea154c29301def5bbd2_@@@CClassicWindowManager@@AEAA_NV_lambda_112194e36b596ea154c29301def5bbd2_@@@Z @ 0x18026F4B4
 * Callers:
 *     ?RecomputeOwnerForDirectOwnees@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@0@Z @ 0x18026F610 (-RecomputeOwnerForDirectOwnees@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z @ 0x1801A72D0 (-RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CClassicWindowManager::ForEachWindow<_lambda_112194e36b596ea154c29301def5bbd2_>(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 i; // rdi
  struct IClassicWindow *v6; // rbx
  __int64 v7; // rcx
  struct IClassicWindow *v9; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 184);
  for ( i = 0LL; i < v4; ++i )
  {
    v9 = *(struct IClassicWindow **)(*(_QWORD *)(a1 + 176) + 8 * i);
    v6 = v9;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v9);
    if ( *(_QWORD *)(*(__int64 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v6 + 96LL))(v6) == **(_QWORD **)a2 )
    {
      v7 = *(_QWORD *)(a2 + 8);
      if ( !**(_QWORD **)v7 || v6 != **(struct IClassicWindow ***)v7 )
        CClassicWindowManager::RecomputeOwner(*(CClassicWindowManager **)(v7 + 8), v6);
    }
    Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease((__int64 **)&v9);
  }
  return 1;
}
