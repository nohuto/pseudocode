/*
 * XREFs of ?GetClassicWindowOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUHWND__@@@Z @ 0x1800EF03C
 * Callers:
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@@Z @ 0x1800F09B0 (-HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PE.c)
 *     ?RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z @ 0x1801A72D0 (-RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z.c)
 *     ?HandleOwnerSwitch@CClassicWindowManager@@UEAA?AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO@@@Z @ 0x1801A73E0 (-HandleOwnerSwitch@CClassicWindowManager@@UEAA-AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO.c)
 * Callees:
 *     ?_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z @ 0x1800ED7B4 (-_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z.c)
 *     ?ShouldShowInSwitchers@CClassicWindow@@UEBA_NXZ @ 0x1800F18A0 (-ShouldShowInSwitchers@CClassicWindow@@UEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801754B8 (--4-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall CClassicWindowManager::GetClassicWindowOwner(CClassicWindowManager *this, _QWORD *a2, HWND a3)
{
  HWND i; // rcx
  HWND Window; // rax
  HWND v8; // rbx
  __int64 (*v10)(void); // rax
  char ShouldShowInSwitchers; // al
  CClassicWindow *v12; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  *a2 = 0LL;
  for ( i = a3; ; i = v8 )
  {
    Window = GetWindow(i, 4u);
    v8 = Window;
    if ( !Window || Window == a3 || *a2 )
      break;
    if ( IsWindowVisible(Window) )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v12);
      if ( (int)CClassicWindowManager::_FindClassicWindow(this, v8, &v12, &v13) >= 0 )
      {
        v10 = *(__int64 (**)(void))(*(_QWORD *)v12 + 128LL);
        if ( (char *)v10 == (char *)CClassicWindow::ShouldShowInSwitchers )
          ShouldShowInSwitchers = CClassicWindow::ShouldShowInSwitchers(v12);
        else
          ShouldShowInSwitchers = v10();
        if ( ShouldShowInSwitchers )
          Microsoft::WRL::ComPtr<IClassicWindow>::operator=(a2, &v12);
      }
      Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v12);
    }
  }
  return a2;
}
