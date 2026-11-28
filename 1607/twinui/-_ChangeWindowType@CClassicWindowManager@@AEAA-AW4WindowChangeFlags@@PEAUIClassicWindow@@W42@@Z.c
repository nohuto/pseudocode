/*
 * XREFs of ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x1800EECC8
 * Callers:
 *     ?HandleTaskListDeletedChange@CClassicWindowManager@@UEAAXPEAUHWND__@@@Z @ 0x1800ED950 (-HandleTaskListDeletedChange@CClassicWindowManager@@UEAAXPEAUHWND__@@@Z.c)
 *     ?RefreshCollection@CClassicWindowManager@@UEAAJXZ @ 0x1800EDC90 (-RefreshCollection@CClassicWindowManager@@UEAAJXZ.c)
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@@Z @ 0x1800F09B0 (-HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PE.c)
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x18026F574 (-_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClas.c)
 * Callees:
 *     ?RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z @ 0x1800EEE44 (-RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIClassicWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F1610 (-Release@-$RuntimeClass@U-$InterfaceList@UIClassicWindow@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?ChangeWindowType@CClassicWindow@@UEAA?AW4WindowChangeFlags@@W42@@Z @ 0x1800F18F0 (-ChangeWindowType@CClassicWindow@@UEAA-AW4WindowChangeFlags@@W42@@Z.c)
 *     ?GetOwner@CClassicWindow@@UEBAAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ @ 0x1800F1A90 (-GetOwner@CClassicWindow@@UEBAAEBV-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ.c)
 *     ?RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z @ 0x1801A72D0 (-RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ForEachWindow@V_lambda_e38150da5853c9585d6e2ab0148a729e_@@@CClassicWindowManager@@AEAA_NV_lambda_e38150da5853c9585d6e2ab0148a729e_@@@Z @ 0x18026F3E8 (--$ForEachWindow@V_lambda_e38150da5853c9585d6e2ab0148a729e_@@@CClassicWindowManager@@AEAA_NV_lam.c)
 *     ?AddApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z @ 0x18026F5C4 (-AddApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z.c)
 *     ?RecomputeOwnerForDirectOwnees@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@0@Z @ 0x18026F610 (-RecomputeOwnerForDirectOwnees@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@0@Z.c)
 *     ?RaiseApplicationViewChangeNotification@@YAXPEAUIClassicWindow@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18029799C (-RaiseApplicationViewChangeNotification@@YAXPEAUIClassicWindow@@W4APPLICATION_VIEW_CHANGE@@@Z.c)
 */

__int64 __fastcall CClassicWindowManager::_ChangeWindowType(CClassicWindowManager *a1, __int64 a2, unsigned int a3)
{
  __int64 (__fastcall *v6)(__int64); // rax
  struct IClassicWindow **Owner; // rax
  struct IClassicWindow *v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD); // rax
  unsigned int v10; // eax
  CClassicWindowManager *v11; // rcx
  unsigned int v12; // esi
  int v13; // ebp
  bool (__fastcall *v14)(CClassicWindow *__hidden); // rax
  bool (__fastcall *v15)(CClassicWindow *__hidden); // rax
  bool v17; // zf
  __int64 (__fastcall *v18)(__int64); // rax
  struct IClassicWindow **v19; // rax
  void (__fastcall *v20)(struct IClassicWindow *); // rax
  __int64 *v21; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v22[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v23; // [rsp+78h] [rbp+10h] BYREF
  __int64 v24; // [rsp+88h] [rbp+20h] BYREF

  v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL);
  if ( v6 == CClassicWindow::GetOwner )
    Owner = (struct IClassicWindow **)CClassicWindow::GetOwner(a2);
  else
    Owner = (struct IClassicWindow **)v6(a2);
  v8 = *Owner;
  if ( *Owner )
    (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v8 + 8LL))(*Owner);
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 112LL);
  if ( v9 == CClassicWindow::ChangeWindowType )
    v10 = CClassicWindow::ChangeWindowType(a2, a3);
  else
    v10 = v9(a2, a3);
  v12 = v10;
  v13 = v10 & 0x80;
  if ( (v10 & 0x80) != 0 )
  {
    CClassicWindowManager::AddApplicationView(v11, (struct IClassicWindow *)a2);
  }
  else if ( (v10 & 0x100) != 0 )
  {
    CClassicWindowManager::RemoveApplicationView(v11, a2, 0LL);
  }
  if ( (v12 & 0x11) != 0 )
    CClassicWindowManager::RecomputeOwner(a1, (struct IClassicWindow *)a2);
  v14 = *(bool (__fastcall **)(CClassicWindow *__hidden))(*(_QWORD *)a2 + 120LL);
  if ( v14 != CClassicWindow::ShouldHaveAppView )
  {
    v17 = !v14((CClassicWindow *)a2);
LABEL_24:
    if ( v17 )
      goto LABEL_16;
    goto LABEL_15;
  }
  if ( (*(_BYTE *)(a2 + 72) & 3) == 0 || (*(_BYTE *)(a2 + 72) & 8) != 0 )
  {
    v17 = (*(_BYTE *)(a2 + 72) & 5) == 0;
    goto LABEL_24;
  }
LABEL_15:
  if ( (v12 & 0xC) != 0 && !v13 )
    RaiseApplicationViewChangeNotification(a2, 16LL);
LABEL_16:
  if ( (v12 & 0x800) != 0 )
  {
    if ( !v13 )
      RaiseApplicationViewChangeNotification(a2, 10LL);
    goto LABEL_42;
  }
  if ( (v12 & 0x1000) == 0 )
  {
    v15 = *(bool (__fastcall **)(CClassicWindow *__hidden))(*(_QWORD *)a2 + 128LL);
    if ( v15 == CClassicWindow::ShouldShowInSwitchers )
    {
      if ( (*(_BYTE *)(a2 + 72) & 3) != 0 && (*(_BYTE *)(a2 + 72) & 8) == 0 )
        goto LABEL_21;
    }
    else if ( v15((CClassicWindow *)a2) )
    {
      goto LABEL_21;
    }
    v18 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL);
    if ( v18 == CClassicWindow::GetOwner )
      v19 = (struct IClassicWindow **)CClassicWindow::GetOwner(a2);
    else
      v19 = (struct IClassicWindow **)v18(a2);
    if ( *v19 == v8 )
      goto LABEL_21;
LABEL_42:
    CClassicWindowManager::RecomputeOwnerForDirectOwnees(a1, v8, (struct IClassicWindow *)a2);
    goto LABEL_21;
  }
  if ( (v12 & 0x100) == 0 )
    RaiseApplicationViewChangeNotification(a2, 11LL);
  v23 = a2;
  v21 = &v23;
  v24 = a2;
  v22[0] = &v24;
  v22[1] = &v21;
  CClassicWindowManager::ForEachWindow<_lambda_e38150da5853c9585d6e2ab0148a729e_>(a1, v22);
LABEL_21:
  if ( v8 )
  {
    v20 = *(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v8 + 16LL);
    if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v8);
    else
      v20(v8);
  }
  return v12;
}
