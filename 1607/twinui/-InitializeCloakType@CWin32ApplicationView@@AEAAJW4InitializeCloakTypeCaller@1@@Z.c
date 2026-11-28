/*
 * XREFs of ?InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z @ 0x18009DE48
 * Callers:
 *     ?RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ @ 0x18009E1C4 (-RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ.c)
 *     ?HandleRecycle@CWin32ApplicationView@@UEAAJXZ @ 0x1802BED20 (-HandleRecycle@CWin32ApplicationView@@UEAAJXZ.c)
 * Callees:
 *     ??$CloakTypeChange@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAW4APPLICATION_VIEW_CLOAK_TYPE@@@ApplicationViewTraceLogging@ApplicationViewManagement@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAW4APPLICATION_VIEW_CLOAK_TYPE@@@Z @ 0x18004249C (--$CloakTypeChange@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@.c)
 *     ?_ReadPersistedData@CPersistence@ApplicationViewManagement@@AEAAJPEBG0PEAXK@Z @ 0x1800CBF78 (-_ReadPersistedData@CPersistence@ApplicationViewManagement@@AEAAJPEBG0PEAXK@Z.c)
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ @ 0x1800CC900 (-Get@-$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA-AV-$ComPtr@VCGlobals@Applicatio.c)
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ @ 0x1800EAA70 (-GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800F309C (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CWin32ApplicationView::InitializeCloakType(__int64 a1, int a2)
{
  CClassicWindowExternal *v3; // rcx
  __int64 (*v5)(void); // rax
  HWND Window; // rax
  int v7; // eax
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rbx
  volatile int *v12; // rdx
  __int64 v13; // rdx
  CClassicWindowExternal *v14; // rcx
  __int64 (*v15)(void); // rax
  HWND v16; // rax
  HRESULT WindowAttribute; // eax
  HWND v18; // rax
  HWND v19; // rax
  HRESULT v20; // eax
  unsigned int v22; // [rsp+20h] [rbp-40h]
  void *v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h]
  __int64 v25; // [rsp+40h] [rbp-20h]
  LPVOID pv[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char pvAttribute; // [rsp+80h] [rbp+20h] BYREF
  __int64 v29; // [rsp+90h] [rbp+30h] BYREF

  pv[0] = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v3 = *(CClassicWindowExternal **)(a1 + 168);
  v25 = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  v5 = *(__int64 (**)(void))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v5 == (char *)CClassicWindowExternal::GetWindow )
    Window = CClassicWindowExternal::GetWindow(v3);
  else
    Window = (HWND)v5();
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &v23,
         L"W32:%p",
         Window);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v8 = 0;
    pv[0] = v23;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)v7,
      v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v23);
  }
  if ( v8 < 0 )
  {
    v9 = (unsigned int)v8;
    v10 = 43LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)v9,
      v22);
    goto LABEL_35;
  }
  if ( !a2 )
  {
    GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get(&v29);
    v11 = v29;
    if ( v29 )
    {
      LODWORD(v24) = 0;
      if ( (int)ApplicationViewManagement::CPersistence::_ReadPersistedData(
                  (ApplicationViewManagement::CPersistence *)(v29 + 32),
                  (const unsigned __int16 *)pv[0],
                  L"CloakType",
                  &v23,
                  0xCu) >= 0 )
      {
        if ( (_DWORD)v23 == 4 )
        {
          if ( HIDWORD(v23) == 1129590832 )
          {
            *(_DWORD *)(a1 + 216) = v24 & 3;
            ApplicationViewManagement::ApplicationViewTraceLogging::CloakTypeChange<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,enum APPLICATION_VIEW_CLOAK_TYPE &>(
              (LPCWSTR *)pv,
              (int *)(a1 + 216));
            goto LABEL_18;
          }
          v13 = 62LL;
        }
        else
        {
          v13 = 61LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (unsigned int)"shell\\twinui\\appviewmanager\\lib\\Persistence.h",
          (const char *)0x8007000DLL,
          v22);
      }
LABEL_18:
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v11 + 28), v12) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 72LL))(v11, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
  }
  v14 = *(CClassicWindowExternal **)(a1 + 168);
  v15 = *(__int64 (**)(void))(*(_QWORD *)v14 + 24LL);
  if ( (char *)v15 == (char *)CClassicWindowExternal::GetWindow )
    v16 = CClassicWindowExternal::GetWindow(v14);
  else
    v16 = (HWND)v15();
  WindowAttribute = DwmGetWindowAttribute(v16, 0xEu, &pvAttribute, 4u);
  v8 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    v9 = (unsigned int)WindowAttribute;
    v10 = 72LL;
    goto LABEL_26;
  }
  if ( (pvAttribute & 2) != 0 && !*(_DWORD *)(a1 + 216) )
  {
    v18 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 24LL))(*(_QWORD *)(a1 + 168));
    v19 = GetWindow(v18, 4u);
    if ( !v19 )
    {
LABEL_33:
      *(_DWORD *)(a1 + 216) |= 1u;
      ApplicationViewManagement::ApplicationViewTraceLogging::CloakTypeChange<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,enum APPLICATION_VIEW_CLOAK_TYPE &>(
        (LPCWSTR *)pv,
        (int *)(a1 + 216));
      goto LABEL_34;
    }
    v20 = DwmGetWindowAttribute(v19, 0xEu, &pvAttribute, 4u);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5A,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
        (const char *)(unsigned int)v20,
        v22);
      goto LABEL_33;
    }
    if ( (pvAttribute & 2) == 0 )
      goto LABEL_33;
  }
LABEL_34:
  v8 = 0;
LABEL_35:
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return (unsigned int)v8;
}
