/*
 * XREFs of ?_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A5AC
 * Callers:
 *     ?PrivateQueryService@CApplicationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180076AA0 (-PrivateQueryService@CApplicationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 *     ?_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonitor@@@Z @ 0x18007A83C (-_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonit.c)
 *     ?DecrementGlobalOverride@CApplicationManager@@UEAAJXZ @ 0x18007D2E0 (-DecrementGlobalOverride@CApplicationManager@@UEAAJXZ.c)
 *     ?IncrementGlobalOverride@CApplicationManager@@UEAAJXZ @ 0x18007D3C0 (-IncrementGlobalOverride@CApplicationManager@@UEAAJXZ.c)
 *     ?ClearMonitorOverride@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18028DED0 (-ClearMonitorOverride@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?CreateNewGlom@CApplicationManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplicationInternal@@PEAPEAU3@@Z @ 0x18028E440 (-CreateNewGlom@CApplicationManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplicationInternal@@PEAPEAU3.c)
 *     ?DisableApplicationVisibilityOverride@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18028E6C0 (-DisableApplicationVisibilityOverride@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?RefreshMonitorMappings@CApplicationManager@@UEAAJXZ @ 0x180290D70 (-RefreshMonitorMappings@CApplicationManager@@UEAAJXZ.c)
 *     ?RestoreApplicationVisibilityOverride@CApplicationManager@@UEAAJXZ @ 0x180291070 (-RestoreApplicationVisibilityOverride@CApplicationManager@@UEAAJXZ.c)
 *     ?SetMonitorOverride@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180291710 (-SetMonitorOverride@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationManager::_IWMFromWindow(
        CApplicationManager *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  CEnumerableObjectCollection *v4; // rcx
  __int64 (__fastcall *v5)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax

  v4 = (CEnumerableObjectCollection *)*((_QWORD *)this + 64);
  v5 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v4 + 32LL);
  if ( v5 == CEnumerableObjectCollection::GetAt )
    return CEnumerableObjectCollection::GetAt(v4, 0, a3, a4);
  else
    return v5(v4, 0, a3, a4);
}
