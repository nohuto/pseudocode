/*
 * XREFs of ??$ForEachWindow@V_lambda_8f91229ca0b975f4700222af4a25ef43_@@@CClassicWindowManager@@AEAA_NV_lambda_8f91229ca0b975f4700222af4a25ef43_@@@Z @ 0x1801A7360
 * Callers:
 *     ?HandleOwnerSwitch@CClassicWindowManager@@UEAA?AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO@@@Z @ 0x1801A73E0 (-HandleOwnerSwitch@CClassicWindowManager@@UEAA-AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z @ 0x1801A72D0 (-RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CClassicWindowManager::ForEachWindow<_lambda_8f91229ca0b975f4700222af4a25ef43_>(
        __int64 a1,
        CClassicWindowManager *a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 i; // rdi
  __int64 *v5; // rbx
  __int64 *v7; // [rsp+40h] [rbp+8h] BYREF
  CClassicWindowManager *v8; // [rsp+48h] [rbp+10h]

  v8 = a2;
  v2 = *(_QWORD *)(a1 + 184);
  for ( i = 0LL; i < v2; ++i )
  {
    v5 = *(__int64 **)(*(_QWORD *)(a1 + 176) + 8 * i);
    v7 = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64 *))(*v5 + 8))(v5);
    CClassicWindowManager::RecomputeOwner(v8, (struct IClassicWindow *)v5);
    Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v7);
  }
  return 1;
}
