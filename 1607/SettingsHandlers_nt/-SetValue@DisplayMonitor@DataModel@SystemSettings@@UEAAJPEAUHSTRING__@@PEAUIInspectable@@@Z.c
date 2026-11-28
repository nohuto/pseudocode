/*
 * XREFs of ?SetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800D7A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_IsViewActive@DisplayMonitor@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800D7E08 (-_IsViewActive@DisplayMonitor@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_SetOrigin@DisplayMonitor@DataModel@SystemSettings@@AEAAXPEAUPoint@Foundation@Windows@@@Z @ 0x1800D7E90 (-_SetOrigin@DisplayMonitor@DataModel@SystemSettings@@AEAAXPEAUPoint@Foundation@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::DisplayMonitor::SetValue(
        SystemSettings::DataModel::DisplayMonitor *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // eax
  _BYTE v9[8]; // [rsp+20h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v10[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v10[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  DisplayDataSingletonBase::Lock(*((_QWORD *)this + 26), (__int64)v10);
  if ( SystemSettings::DataModel::DisplayMonitor::_IsViewActive(this)
    && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803938F0, v6) )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v12);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x60,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
        (const char *)(unsigned int)v7);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 184LL))(v12, v9);
    SystemSettings::DataModel::DisplayMonitor::_SetOrigin(this, (struct Windows::Foundation::Point *)v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v10);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x67,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
      (const char *)0x80070057LL);
    return (unsigned int)v12;
  }
}
