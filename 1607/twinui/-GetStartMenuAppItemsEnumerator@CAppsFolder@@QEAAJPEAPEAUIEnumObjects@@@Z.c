/*
 * XREFs of ?GetStartMenuAppItemsEnumerator@CAppsFolder@@QEAAJPEAPEAUIEnumObjects@@@Z @ 0x1803E9D48
 * Callers:
 *     ?RuntimeClassInitialize@CAppsFolderEnumIDList@@QEAAJPEAVCAppsFolder@@K@Z @ 0x1803EA234 (-RuntimeClassInitialize@CAppsFolderEnumIDList@@QEAAJPEAVCAppsFolder@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WatchCurrentThread@CLauncherTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1801A2EF0 (-WatchCurrentThread@CLauncherTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureAppResolver@CAppsFolder@@AEAAJXZ @ 0x18026FA18 (-_EnsureAppResolver@CAppsFolder@@AEAAJXZ.c)
 *     ??$QueueTask@V_lambda_99cf42b301cff40937a038d3e22f658a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_99cf42b301cff40937a038d3e22f658a_@@@Z @ 0x1803EC18C (--$QueueTask@V_lambda_99cf42b301cff40937a038d3e22f658a_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall CAppsFolder::GetStartMenuAppItemsEnumerator(CAppsFolder *this, struct IEnumObjects **a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  int v8; // eax
  DWORD CurrentThreadId; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  struct IEnumObjects *v13; // rcx
  _QWORD v15[2]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v16[96]; // [rsp+40h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  int v18; // [rsp+B8h] [rbp+6Fh] BYREF
  struct IEnumObjects *v19; // [rsp+C0h] [rbp+77h] BYREF
  CEnumerableObjectCollection *v20; // [rsp+C8h] [rbp+7Fh] BYREF

  CLauncherTelemetry::WatchCurrentThread((__int64)v16, (__int64)"AppsFolder_GetStartMenuAppItemsEnumerator");
  *a2 = 0LL;
  v4 = CAppsFolder::_EnsureAppResolver(this);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2DB,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v4);
  if ( v5 >= 0 )
  {
    v19 = 0LL;
    v6 = *((_QWORD *)this + 13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, struct IEnumObjects **))(*(_QWORD *)v6 + 24LL))(
           v6,
           1LL,
           &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
           &v19);
    v5 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DF,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v7);
    if ( v5 >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v20);
      v8 = ((__int64 (__fastcall *)(struct IEnumObjects *, GUID *, CEnumerableObjectCollection **))v19->lpVtbl->QueryInterface)(
             v19,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &v20);
      v5 = v8;
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2E3,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v8);
      if ( v5 >= 0 )
      {
        v18 = 0;
        v15[0] = &v18;
        v15[1] = v20;
        CurrentThreadId = GetCurrentThreadId();
        v12 = Windows::Internal::ComTaskPool::QueueTask<_lambda_99cf42b301cff40937a038d3e22f658a_>(
                v11,
                v10,
                CurrentThreadId,
                v15);
        v5 = v18;
        if ( v12 < 0 )
          v5 = v12;
        if ( v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2E6,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v5);
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v20);
      if ( v5 >= 0 )
      {
        v13 = v19;
        v19 = 0LL;
        *a2 = v13;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
  return (unsigned int)v5;
}
