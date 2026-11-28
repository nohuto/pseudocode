/*
 * XREFs of ?GetScopeAndSubQueries@CAppsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1803E9A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@CLauncherTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1801A2EF0 (-WatchCurrentThread@CLauncherTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppsFolder::GetScopeAndSubQueries(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _QWORD *a5)
{
  _QWORD *v7; // rax
  HRESULT v8; // eax
  int v9; // ebx
  LPVOID v10; // rbx
  int v11; // eax
  LPVOID v12; // rbx
  int v13; // eax
  int v14; // eax
  HRESULT v15; // eax
  __int64 v16; // rdx
  LPVOID v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  LPVOID ppv; // [rsp+40h] [rbp-41h] BYREF
  void *v23; // [rsp+48h] [rbp-39h] BYREF
  __int64 v24; // [rsp+50h] [rbp-31h] BYREF
  __int64 v25; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v26[80]; // [rsp+60h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]
  __int64 v28; // [rsp+F8h] [rbp+77h] BYREF

  CLauncherTelemetry::WatchCurrentThread((__int64)v26, (__int64)"AppsFolder_GetScopeAndSubQueries");
  v7 = a5;
  *a4 = 0LL;
  ppv = 0LL;
  *v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x395,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v8);
  if ( v9 >= 0 )
  {
    v28 = 0LL;
    v10 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
            v10,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &v28);
    v9 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x399,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v11);
    if ( v9 < 0 )
      goto LABEL_29;
    v25 = 0LL;
    v12 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v13 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64, int, GUID *, __int64 *))(*(_QWORD *)v12 + 48LL))(
            v12,
            *(_QWORD *)(a1 + 24),
            1LL,
            1LL,
            1,
            &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
            &v25);
    v9 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3A2,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v13);
    if ( v9 < 0 )
      goto LABEL_28;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 24LL))(v28, v25);
    v9 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3A5,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v14);
    if ( v9 < 0 )
    {
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      goto LABEL_30;
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
    v15 = SHCreateItemFromParsingName(
            L"shell:::{98F275B4-4FFF-11E0-89E2-7B86DFD72085}",
            0LL,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            &v23);
    if ( v15 < 0 )
    {
      v16 = 942LL;
LABEL_17:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v15);
LABEL_25:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
      v20 = v28;
      if ( v28 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
        v20 = v28;
      }
      *a4 = v20;
      v9 = 0;
      goto LABEL_28;
    }
    v15 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD **))(*(_QWORD *)v23 + 48LL))(v23, 0x20000000LL, &a5);
    if ( v15 < 0 )
    {
      v16 = 946LL;
      goto LABEL_17;
    }
    if ( ((unsigned int)a5 & 0x20000000) == 0 )
      goto LABEL_25;
    v24 = 0LL;
    v17 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v18 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, int, GUID *, __int64 *))(*(_QWORD *)v17 + 64LL))(
            v17,
            v23,
            1LL,
            1LL,
            1,
            &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
            &v24);
    if ( v18 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 24LL))(v28, v24);
      if ( v18 >= 0 )
      {
LABEL_24:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        goto LABEL_25;
      }
      v19 = 957LL;
    }
    else
    {
      v19 = 954LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_24;
  }
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v26);
  return (unsigned int)v9;
}
