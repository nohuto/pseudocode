/*
 * XREFs of ?HandleOwnerSwitch@CClassicWindowManager@@UEAA?AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO@@@Z @ 0x1801A73E0
 * Callers:
 *     ?_HandleWindowChangedOwner@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z @ 0x1801A7134 (-_HandleWindowChangedOwner@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z.c)
 *     ?_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z @ 0x1801A71F4 (-_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z @ 0x1800ED7B4 (-_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z.c)
 *     ?GetClassicWindowOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUHWND__@@@Z @ 0x1800EF03C (-GetClassicWindowOwner@CClassicWindowManager@@AEAA-AV-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@P.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ForEachWindow@V_lambda_8f91229ca0b975f4700222af4a25ef43_@@@CClassicWindowManager@@AEAA_NV_lambda_8f91229ca0b975f4700222af4a25ef43_@@@Z @ 0x1801A7360 (--$ForEachWindow@V_lambda_8f91229ca0b975f4700222af4a25ef43_@@@CClassicWindowManager@@AEAA_NV_lam.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x18026F574 (-_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClas.c)
 *     ?RecomputeOwnerForDirectOwnees@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@0@Z @ 0x18026F610 (-RecomputeOwnerForDirectOwnees@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CClassicWindowManager::HandleOwnerSwitch(__int64 a1, __int64 a2)
{
  CClassicWindowManager *v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // r15
  int v6; // r12d
  unsigned int v7; // r14d
  int ClassicWindow; // eax
  bool v9; // di
  struct IClassicWindow *v10; // rbx
  struct IClassicWindow *v12; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  v4 = (CClassicWindowManager *)(a1 - 56);
  if ( a1 == 56 )
    v5 = 0LL;
  else
    v5 = (_RTL_CRITICAL_SECTION *)(a1 + 64);
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v5);
  v7 = 0;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease((__int64 **)&v12);
  ClassicWindow = CClassicWindowManager::_FindClassicWindow(v4, *(HWND *)a2, &v12, &v13);
  if ( ClassicWindow >= 0 )
  {
    CClassicWindowManager::_CheckPseudoTrayAndChangeWindowType(v4, v12, *(unsigned int *)(a2 + 8));
    if ( (*(unsigned __int8 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v12 + 152LL))(v12) )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)(a1 + 112) + 16LL))(a1 + 112, v13);
      v7 = 2;
    }
  }
  else if ( ClassicWindow == -2147319765 )
  {
    if ( (*(_BYTE *)(a2 + 8) & 1) != 0 )
    {
      if ( IsWindowVisible(*(HWND *)a2) )
      {
        v7 = 1;
      }
      else
      {
        v9 = *CClassicWindowManager::GetClassicWindowOwner(v4, &v13, *(HWND *)a2) != 0LL;
        Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease((__int64 **)&v13);
        if ( v9 )
          CClassicWindowManager::RecomputeOwnerForDirectOwnees(v4, 0LL, 0LL);
      }
    }
    else if ( (*(_BYTE *)(a2 + 8) & 0x12) != 0 )
    {
      CClassicWindowManager::ForEachWindow<_lambda_8f91229ca0b975f4700222af4a25ef43_>((__int64)v4, v4);
    }
  }
  v10 = v12;
  if ( v12 && !v7 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 16));
    (*(void (__fastcall **)(struct IClassicWindow *, __int64))(*(_QWORD *)v10 + 80LL))(v10, a2 + 16);
  }
  Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease((__int64 **)&v12);
  if ( v6 >= 0 )
    LeaveCriticalSection(v5);
  return v7;
}
