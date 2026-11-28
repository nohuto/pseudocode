/*
 * XREFs of ?FindMyDeviceEnabledWrapper@@YAJPEAH0@Z @ 0x18002BCF0
 * Callers:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x18002BE58 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180049DEC (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18006A3BC (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

__int64 __fastcall FindMyDeviceEnabledWrapper(int *a1, int *a2)
{
  __int64 v4; // rdx
  int (*v6)(int *, int *); // rax
  HMODULE v7; // rcx
  HMODULE Library; // rax
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // esi
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+50h] [rbp+18h] BYREF
  char v16; // [rsp+58h] [rbp+20h] BYREF

  v14 = 0;
  v15 = 0;
  if ( !a1 )
  {
    v4 = 122LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x80070057LL,
      v12);
    return 2147942487LL;
  }
  if ( !a2 )
  {
    v4 = 123LL;
    goto LABEL_3;
  }
  *a1 = 0;
  *a2 = 0;
  if ( !g_mdmCommonDll || (v6 = g_fnMdmCommon_MdmIsFindMyDeviceEnabled) == 0LL )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(&g_csMdmCommonDllLock, &v16);
    v7 = g_mdmCommonDll;
    if ( !g_mdmCommonDll )
    {
      Library = LoadLibraryExW(L"mdmcommon.dll", 0LL, 0x800u);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        &g_mdmCommonDll,
        Library);
      v7 = g_mdmCommonDll;
      if ( !g_mdmCommonDll )
      {
        v9 = 138LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)0x80004005LL,
          v12);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v16);
        return 2147500037LL;
      }
    }
    if ( !g_fnMdmCommon_MdmIsFindMyDeviceEnabled )
    {
      g_fnMdmCommon_MdmIsFindMyDeviceEnabled = (int (*)(int *, int *))GetProcAddress(v7, "MdmIsFindMyDeviceEnabled");
      if ( !g_fnMdmCommon_MdmIsFindMyDeviceEnabled )
      {
        v9 = 144LL;
        goto LABEL_14;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v16);
    v6 = g_fnMdmCommon_MdmIsFindMyDeviceEnabled;
  }
  v10 = ((__int64 (__fastcall *)(int *, int *))v6)(&v14, &v15);
  v11 = v10;
  if ( v10 >= 0 )
  {
    *a1 = v14;
    *a2 = v15;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x94,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
}
