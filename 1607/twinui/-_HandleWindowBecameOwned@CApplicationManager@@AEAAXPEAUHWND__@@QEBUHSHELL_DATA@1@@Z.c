/*
 * XREFs of ?_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z @ 0x1801A71F4
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_HandleImmersiveOwnedWindowVisibilityChange@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z @ 0x18000D598 (-_HandleImmersiveOwnedWindowVisibilityChange@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWN.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z @ 0x180076EBC (--$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAp.c)
 *     ?_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUIImmersiveMonitor@@@Z @ 0x180077224 (-_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUII.c)
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 *     ?HandleOwnerSwitch@CClassicWindowManager@@UEAA?AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO@@@Z @ 0x1801A73E0 (-HandleOwnerSwitch@CClassicWindowManager@@UEAA-AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_HandleMonitorRelatedNotificationForDesktopWindow@CApplicationManager@@AEAAXPEAUHWND__@@0_NW4ZBID@@@Z @ 0x18026D770 (-_HandleMonitorRelatedNotificationForDesktopWindow@CApplicationManager@@AEAAXPEAUHWND__@@0_NW4ZB.c)
 *     ?_HandleActivation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18026D850 (-_HandleActivation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CApplicationManager::_HandleWindowBecameOwned(
        CApplicationManager *this,
        HWND a2,
        const struct CApplicationManager::HSHELL_DATA *const a3)
{
  bool v6; // r15
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(__int64, HWND *); // rax
  int v11; // eax
  __int64 v12; // r9
  int v13; // r14d
  BOOL v14; // eax
  void *v15; // rbx
  __int64 v16[2]; // [rsp+30h] [rbp-30h] BYREF
  HWND v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  struct IImmersiveMonitor *v19; // [rsp+50h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+A0h] [rbp+40h] BYREF
  void *ppv; // [rsp+A8h] [rbp+48h] BYREF

  v16[1] = -2LL;
  v6 = *(_QWORD *)a3 == 25LL;
  v7 = *((_DWORD *)a3 + 4);
  if ( v7 == 1 )
  {
    if ( !*((_BYTE *)a3 + 21) || (v14 = IsWindowVisible(*((HWND *)a3 + 1)), v8 = 4, !v14) )
      v8 = 8;
    v17 = (HWND)*((_QWORD *)a3 + 1);
    LODWORD(v18) = v8 | 1;
    v19 = 0LL;
    v9 = *((_QWORD *)this + 59);
    v10 = *(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v9 + 80LL);
    if ( (char *)v10 == (char *)CClassicWindowManager::HandleOwnerSwitch )
      v11 = CClassicWindowManager::HandleOwnerSwitch(v9, &v17, a3);
    else
      v11 = v10(v9, &v17);
    v13 = v11;
    if ( v11 == 1 )
    {
      LOBYTE(v12) = 1;
      CApplicationManager::_HandleMonitorRelatedNotificationForDesktopWindow(
        this,
        *((_QWORD *)a3 + 1),
        *((_QWORD *)a3 + 1),
        v12,
        *((_DWORD *)a3 + 6));
    }
    if ( v6 )
    {
      CApplicationManager::_HandleActivation2((__int64)this, (__int64)a3, 3);
    }
    else if ( !v13 )
    {
      CApplicationManager::_TryPresentDesktopExperience(this, *((HWND *)a3 + 1), 3, v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  else if ( (unsigned int)(v7 - 2) <= 1 )
  {
    if ( *(_QWORD *)a3 == 25LL )
      CApplicationManager::_HandleActivation(this, a3);
    else
      CApplicationManager::_HandleImmersiveOwnedWindowVisibilityChange(this, a3, a2);
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v17 = a2;
    LODWORD(v18) = 1;
    if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>(
                (__int64)this,
                (int)&v17,
                &punk,
                0LL) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      if ( IUnknown_GetSite(punk, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &ppv) >= 0 )
      {
        v16[0] = 0LL;
        v17 = a2;
        v18 = 0LL;
        v15 = ppv;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v16);
        (*(void (__fastcall **)(void *, IUnknown *, HWND *, __int64 *))(*(_QWORD *)v15 + 56LL))(v15, punk, &v17, v16);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v16);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  else
  {
    CApplicationManager::_HandleActivation(this, a3);
  }
}
