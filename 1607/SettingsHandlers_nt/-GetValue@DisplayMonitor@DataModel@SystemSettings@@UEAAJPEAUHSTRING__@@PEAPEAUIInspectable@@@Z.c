/*
 * XREFs of ?GetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D71A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x18005CA3C (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x18008373C (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D6FE0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_GetRect@DisplayMonitor@DataModel@SystemSettings@@AEAAXPEAURect@Foundation@Windows@@@Z @ 0x1800D7D6C (-_GetRect@DisplayMonitor@DataModel@SystemSettings@@AEAAXPEAURect@Foundation@Windows@@@Z.c)
 *     ?_IsViewActive@DisplayMonitor@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800D7E08 (-_IsViewActive@DisplayMonitor@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_IsViewGhosted@DisplayMonitor@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800D7E44 (-_IsViewGhosted@DisplayMonitor@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::DisplayMonitor::GetValue(
        SystemSettings::DataModel::DisplayMonitor *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int v8; // eax
  int String; // eax
  STRSAFE_LPWSTR *v10; // rax
  unsigned __int16 **v11; // r8
  int ResourceStringById; // eax
  int v13; // eax
  const unsigned __int16 *v14; // r8
  int Int32; // eax
  const unsigned __int16 *v16; // r8
  char IsViewActive; // al
  int Boolean; // eax
  const unsigned __int16 *v19; // r8
  char IsViewGhosted; // al
  int v21; // eax
  int PVStatics; // eax
  LPVOID pv; // [rsp+30h] [rbp-78h] BYREF
  _RTL_CRITICAL_SECTION *v25[3]; // [rsp+38h] [rbp-70h] BYREF
  HSTRING v26[4]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int16 v27[8]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v25[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  *a3 = 0LL;
  DisplayDataSingletonBase::Lock(*((_QWORD *)this + 26), (__int64)v25);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180393820, v6) )
  {
    if ( !SystemSettings::DataModel::DisplayMonitor::_IsViewGhosted(this) )
    {
      v27[0] = 0;
      *(_QWORD *)&v27[1] = 0LL;
      v27[5] = 0;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 26) + 128LL))(
             *((_QWORD *)this + 26),
             *((unsigned int *)this + 50),
             v27,
             6LL);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x34,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
          (const char *)(unsigned int)v8);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v26,
        (const WCHAR *)v27);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v26[0], a3);
      if ( String >= 0 )
        goto LABEL_28;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
        (const char *)(unsigned int)String);
    }
    pv = 0LL;
    v10 = (STRSAFE_LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Display_NoDisplayDetected",
                           v10,
                           v11);
    if ( ResourceStringById < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
        (const char *)(unsigned int)ResourceStringById);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v26, (const WCHAR *)pv);
    v13 = SystemSettings::DataModel::PropValueHelper::CreateString(v26[0], a3);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
        (const char *)(unsigned int)v13);
    if ( pv )
      CoTaskMemFree(pv);
LABEL_28:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v25);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803938B8, v7) )
  {
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 50), a3);
    if ( Int32 >= 0 )
      goto LABEL_28;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x40,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
      (const char *)(unsigned int)Int32);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180393830, v14) )
  {
    IsViewActive = SystemSettings::DataModel::DisplayMonitor::_IsViewActive(this);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsViewActive, a3);
    if ( Boolean >= 0 )
      goto LABEL_28;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x44,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
      (const char *)(unsigned int)Boolean);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180393848, v16) )
  {
    IsViewGhosted = SystemSettings::DataModel::DisplayMonitor::_IsViewGhosted(this);
    v21 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsViewGhosted, a3);
    if ( v21 >= 0 )
      goto LABEL_28;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x48,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
      (const char *)(unsigned int)v21);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803938E0, v19) )
  {
    SystemSettings::DataModel::DisplayMonitor::_GetRect(this, (struct Windows::Foundation::Rect *)v27);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (*(_OWORD *)v26 = *(_OWORD *)v27,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING *, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 200LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v26,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
        (const char *)(unsigned int)PVStatics);
    goto LABEL_28;
  }
  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x52,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
    (const char *)0x80070057LL);
  return (unsigned int)pv;
}
