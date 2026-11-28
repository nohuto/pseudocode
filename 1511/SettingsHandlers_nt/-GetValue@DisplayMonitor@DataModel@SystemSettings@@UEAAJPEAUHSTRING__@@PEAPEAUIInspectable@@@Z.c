/*
 * XREFs of ?GetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D1DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800091E0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180046EA4 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?CreateRect@PropValueHelper@DataModel@SystemSettings@@SAJURect@Foundation@Windows@@PEAPEAUIInspectable@@@Z @ 0x1800BFA18 (-CreateRect@PropValueHelper@DataModel@SystemSettings@@SAJURect@Foundation@Windows@@PEAPEAUIInspe.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D1BB8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_GetRect@DisplayMonitor@DataModel@SystemSettings@@AEAAXPEAURect@Foundation@Windows@@@Z @ 0x1800D29A4 (-_GetRect@DisplayMonitor@DataModel@SystemSettings@@AEAAXPEAURect@Foundation@Windows@@@Z.c)
 *     ?_IsViewActive@DisplayMonitor@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800D2A58 (-_IsViewActive@DisplayMonitor@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_IsViewGhosted@DisplayMonitor@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800D2AB0 (-_IsViewGhosted@DisplayMonitor@DataModel@SystemSettings@@AEAA_NXZ.c)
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
  void **v10; // rax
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
  int Rect; // eax
  LPVOID pv; // [rsp+20h] [rbp-88h] BYREF
  _RTL_CRITICAL_SECTION *v25[3]; // [rsp+28h] [rbp-80h] BYREF
  HSTRING v26[4]; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int16 v27[8]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v25[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  *a3 = 0LL;
  DisplayDataSingletonBase::Lock(*((_QWORD *)this + 24), (__int64)v25);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302C68, v6) )
  {
    if ( !SystemSettings::DataModel::DisplayMonitor::_IsViewGhosted(this) )
    {
      v27[0] = 0;
      *(_QWORD *)&v27[1] = 0LL;
      v27[5] = 0;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 24) + 120LL))(
             *((_QWORD *)this + 24),
             *((unsigned int *)this + 46),
             v27,
             6LL);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          53LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
          (const char *)(unsigned int)v8);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v26,
        (const WCHAR *)v27);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v26[0], a3);
      if ( String >= 0 )
        goto LABEL_25;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        54LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
        (const char *)(unsigned int)String);
    }
    pv = 0LL;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Display_NoDisplayDetected",
                           (STRSAFE_LPWSTR *)v10,
                           v11);
    if ( ResourceStringById < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        59LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
        (const char *)(unsigned int)ResourceStringById);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v26, (const WCHAR *)pv);
    v13 = SystemSettings::DataModel::PropValueHelper::CreateString(v26[0], a3);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        60LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
        (const char *)(unsigned int)v13);
    if ( pv )
      CoTaskMemFree(pv);
LABEL_25:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v25);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302CB8, v7) )
  {
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 46), a3);
    if ( Int32 >= 0 )
      goto LABEL_25;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      65LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
      (const char *)(unsigned int)Int32);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302CA0, v14) )
  {
    IsViewActive = SystemSettings::DataModel::DisplayMonitor::_IsViewActive(this);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsViewActive, a3);
    if ( Boolean >= 0 )
      goto LABEL_25;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      69LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
      (const char *)(unsigned int)Boolean);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302CD8, v16) )
  {
    IsViewGhosted = SystemSettings::DataModel::DisplayMonitor::_IsViewGhosted(this);
    v21 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsViewGhosted, a3);
    if ( v21 >= 0 )
      goto LABEL_25;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      73LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
      (const char *)(unsigned int)v21);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302CC8, v19) )
  {
    SystemSettings::DataModel::DisplayMonitor::_GetRect(this, (struct Windows::Foundation::Rect *)v27);
    *(_OWORD *)v26 = *(_OWORD *)v27;
    Rect = SystemSettings::DataModel::PropValueHelper::CreateRect((__int128 *)v26, a3);
    if ( Rect < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        79LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
        (const char *)(unsigned int)Rect);
    goto LABEL_25;
  }
  wil::details::in1diag3::Throw_Hr(
    retaddr,
    83LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
    (const char *)0x80070057LL);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v25);
  return (unsigned int)pv;
}
