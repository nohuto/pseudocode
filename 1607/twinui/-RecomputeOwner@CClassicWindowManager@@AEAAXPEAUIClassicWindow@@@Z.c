/*
 * XREFs of ?RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z @ 0x1801A72D0
 * Callers:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x1800EECC8 (-_ChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z.c)
 *     ??$ForEachWindow@V_lambda_8f91229ca0b975f4700222af4a25ef43_@@@CClassicWindowManager@@AEAA_NV_lambda_8f91229ca0b975f4700222af4a25ef43_@@@Z @ 0x1801A7360 (--$ForEachWindow@V_lambda_8f91229ca0b975f4700222af4a25ef43_@@@CClassicWindowManager@@AEAA_NV_lam.c)
 *     ??$ForEachWindow@V_lambda_112194e36b596ea154c29301def5bbd2_@@@CClassicWindowManager@@AEAA_NV_lambda_112194e36b596ea154c29301def5bbd2_@@@Z @ 0x18026F4B4 (--$ForEachWindow@V_lambda_112194e36b596ea154c29301def5bbd2_@@@CClassicWindowManager@@AEAA_NV_lam.c)
 * Callees:
 *     ?GetClassicWindowOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUHWND__@@@Z @ 0x1800EF03C (-GetClassicWindowOwner@CClassicWindowManager@@AEAA-AV-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@P.c)
 *     ?IsOwned@CClassicWindow@@UEBA_NXZ @ 0x1800F1860 (-IsOwned@CClassicWindow@@UEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CClassicWindowManager::RecomputeOwner(CClassicWindowManager *this, struct IClassicWindow *a2)
{
  __int64 (__fastcall *v4)(CClassicWindow *); // rax
  char IsOwned; // al
  HWND v6; // rax
  _QWORD *ClassicWindowOwner; // rax
  __int64 *v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = *(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 160LL);
  if ( v4 == CClassicWindow::IsOwned )
    IsOwned = CClassicWindow::IsOwned(a2);
  else
    IsOwned = v4(a2);
  if ( IsOwned )
  {
    v6 = (HWND)(*(__int64 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2);
    ClassicWindowOwner = CClassicWindowManager::GetClassicWindowOwner(this, &v8, v6);
    (*(void (__fastcall **)(struct IClassicWindow *, _QWORD))(*(_QWORD *)a2 + 104LL))(a2, *ClassicWindowOwner);
    Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v8);
  }
}
