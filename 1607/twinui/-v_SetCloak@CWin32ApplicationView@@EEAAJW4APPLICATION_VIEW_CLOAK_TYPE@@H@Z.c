/*
 * XREFs of ?v_SetCloak@CWin32ApplicationView@@EEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z @ 0x18009D8D0
 * Callers:
 *     ?SetCloak@CApplicationViewBase@@UEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z @ 0x1800879F0 (-SetCloak@CApplicationViewBase@@UEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z.c)
 * Callees:
 *     ?GatherWindows@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@QEAAJPEAUHWND__@@@Z @ 0x180040F64 (-GatherWindows@-$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManageme.c)
 *     ??$CloakTypeChange@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAW4APPLICATION_VIEW_CLOAK_TYPE@@@ApplicationViewTraceLogging@ApplicationViewManagement@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAW4APPLICATION_VIEW_CLOAK_TYPE@@@Z @ 0x18004249C (--$CloakTypeChange@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Get@V_lambda_807778e6719fb664354e7e91ff2b2b86_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_807778e6719fb664354e7e91ff2b2b86_@@@Z @ 0x180044E9C (--$Get@V_lambda_807778e6719fb664354e7e91ff2b2b86_@@@-$CGlobals@V0ApplicationViewManagement@@@Glo.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z @ 0x18009DD90 (-GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?GetCwm@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIClassicWindowPresentation@@@WRL@Microsoft@@XZ @ 0x1800CC778 (-GetCwm@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIClassicWindowPresentation@@@WRL@Micr.c)
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ @ 0x1800EAA70 (-GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ.c)
 *     ?SetCloak@CClassicWindowManager@@UEAAJPEAUHWND__@@HW4_SET_CLOAK_OPTIONS@@@Z @ 0x1800EDD60 (-SetCloak@CClassicWindowManager@@UEAAJPEAUHWND__@@HW4_SET_CLOAK_OPTIONS@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@PEAUUiaPropertyChangedEventArgs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUUiaPropertyChangedEventArgs@@@@V?$CSimpleArrayStandardCompareHelper@PEAUUiaPropertyChangedEventArgs@@@@V?$CSimpleArrayStandardMergeHelper@PEAUUiaPropertyChangedEventArgs@@@@@@QEAAJ_K@Z @ 0x180538FA0 (-RemoveAt@-$CTSimpleArray@PEAUUiaPropertyChangedEventArgs@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWin32ApplicationView::v_SetCloak(__int64 a1, int a2, int a3)
{
  _DWORD *v6; // rdi
  int v7; // eax
  BOOL v8; // r15d
  BOOL v9; // esi
  CClassicWindowExternal *v10; // rcx
  __int64 (*v11)(void); // rax
  HWND v12; // rax
  __int64 v13; // rdi
  DWORD WindowThreadProcessId; // r12d
  __int64 i; // rbx
  CClassicWindowExternal *v16; // rcx
  PSRWLOCK v17; // rbx
  __int64 (*v18)(void); // rax
  HWND v19; // rax
  HWND v20; // rdx
  __int64 (__fastcall *v21)(PSRWLOCK, HWND, BOOL, __int64); // rax
  int v22; // eax
  unsigned int v23; // ebx
  CClassicWindowExternal *v24; // rcx
  __int64 (*v25)(void); // rax
  HWND v26; // rax
  HWND v27; // rbx
  _QWORD *v28; // r14
  __int64 v29; // rax
  __int64 v30; // r15
  unsigned __int64 v31; // rbx
  PSRWLOCK v32; // rcx
  HWND Window; // rax
  __int64 v35; // rdx
  HWND v36; // rax
  PSRWLOCK v37; // rcx
  int v38; // r14d
  int v39; // [rsp+20h] [rbp-50h]
  _QWORD v40[2]; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v42; // [rsp+58h] [rbp-18h]
  __int64 v43; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  PSRWLOCK SRWLock; // [rsp+A0h] [rbp+30h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 32, (__int64)&SRWLock);
  v6 = (_DWORD *)(a1 + 216);
  v7 = *(_DWORD *)(a1 + 216);
  v8 = v7 != 0;
  if ( a3 )
    *v6 |= a2;
  else
    *v6 &= ~a2;
  v9 = *(_DWORD *)(a1 + 216) != 0;
  pv = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( v7 != *v6 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
    v42 = -1LL;
    v43 = -1LL;
    if ( (int)CWin32ApplicationView::GetViewId((CWin32ApplicationView *)(a1 + 8), (unsigned __int16 **)&pv) >= 0 )
    {
      v40[0] = &pv;
      v40[1] = a1;
      GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get<_lambda_807778e6719fb664354e7e91ff2b2b86_>((__int64)v40);
      ApplicationViewManagement::ApplicationViewTraceLogging::CloakTypeChange<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,enum APPLICATION_VIEW_CLOAK_TYPE &>(
        (LPCWSTR *)&pv,
        (int *)(a1 + 216));
    }
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v42 = 0LL;
  v43 = 0LL;
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    SRWLock = 0LL;
  }
  if ( v9 == v8 && v9 )
    return 0LL;
  ApplicationViewManagement::CGlobals::GetCwm(&SRWLock);
  if ( SRWLock )
  {
    v10 = *(CClassicWindowExternal **)(a1 + 168);
    v11 = *(__int64 (**)(void))(*(_QWORD *)v10 + 24LL);
    if ( v9 )
    {
      if ( (char *)v11 == (char *)CClassicWindowExternal::GetWindow )
        Window = CClassicWindowExternal::GetWindow(v10);
      else
        Window = (HWND)v11();
      v13 = a1 + 184;
      ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::GatherWindows(
        (_QWORD *)(a1 + 184),
        Window);
    }
    else
    {
      if ( (char *)v11 == (char *)CClassicWindowExternal::GetWindow )
        v12 = CClassicWindowExternal::GetWindow(v10);
      else
        v12 = (HWND)v11();
      v13 = a1 + 184;
      WindowThreadProcessId = GetWindowThreadProcessId(v12, 0LL);
      if ( WindowThreadProcessId )
      {
        for ( i = *(_QWORD *)(a1 + 192); i; --i )
        {
          if ( GetWindowThreadProcessId(*(HWND *)(*(_QWORD *)v13 + 8 * i - 8), 0LL) != WindowThreadProcessId )
            CTSimpleArray<UiaPropertyChangedEventArgs *,4294967294,CTPolicyCoTaskMem<UiaPropertyChangedEventArgs *>,CSimpleArrayStandardCompareHelper<UiaPropertyChangedEventArgs *>,CSimpleArrayStandardMergeHelper<UiaPropertyChangedEventArgs *>>::RemoveAt(
              a1 + 184,
              i - 1);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A9,
          (unsigned int)"shell\\twinui\\appviewmanager\\lib\\ToolWindowGatherer.h",
          (const char *)0x80070578LL,
          v39);
      }
    }
    v16 = *(CClassicWindowExternal **)(a1 + 168);
    v17 = SRWLock;
    v18 = *(__int64 (**)(void))(*(_QWORD *)v16 + 24LL);
    if ( (char *)v18 == (char *)CClassicWindowExternal::GetWindow )
      v19 = CClassicWindowExternal::GetWindow(v16);
    else
      v19 = (HWND)v18();
    v20 = v19;
    v21 = (__int64 (__fastcall *)(PSRWLOCK, HWND, BOOL, __int64))*((_QWORD *)v17->Ptr + 3);
    if ( (char *)v21 == (char *)CClassicWindowManager::SetCloak )
      v22 = CClassicWindowManager::SetCloak(v17, v20, v9, 1LL);
    else
      v22 = v21(v17, v20, v9, 1LL);
    v23 = v22;
    if ( v22 == -2147024809 )
    {
      if ( !v9 )
      {
        v36 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 24LL))(*(_QWORD *)(a1 + 168));
        if ( GetWindow(v36, 4u) )
        {
          if ( *(_QWORD *)(a1 + 192) )
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x132,
              (__int64)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
              (const char *)0x80070057LL);
          v23 = 0;
          goto LABEL_58;
        }
      }
    }
    else if ( v22 >= 0 )
    {
      v24 = *(CClassicWindowExternal **)(a1 + 168);
      v25 = *(__int64 (**)(void))(*(_QWORD *)v24 + 24LL);
      if ( (char *)v25 == (char *)CClassicWindowExternal::GetWindow )
        v26 = CClassicWindowExternal::GetWindow(v24);
      else
        v26 = (HWND)v25();
      v27 = (HWND)GhostWindowFromHungWindow(v26);
      if ( v27 )
      {
        v38 = (*((__int64 (__fastcall **)(PSRWLOCK, HWND, BOOL, _QWORD))SRWLock->Ptr + 3))(SRWLock, v27, v9, 0LL);
        if ( (v38 != -2147024809 || v9 || !GetWindow(v27, 4u)) && v38 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x14D,
            (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
            (const char *)(unsigned int)v38,
            v39);
      }
      v28 = *(_QWORD **)v13;
      v29 = *(_QWORD *)(v13 + 8);
      v30 = 0LL;
      v31 = (unsigned __int64)(8 * v29 + 7) >> 3;
      if ( *(_QWORD *)v13 > (unsigned __int64)(*(_QWORD *)v13 + 8 * v29) )
        v31 = 0LL;
      if ( v31 )
      {
        do
        {
          (*((void (__fastcall **)(PSRWLOCK, _QWORD, BOOL, _QWORD))SRWLock->Ptr + 3))(SRWLock, *v28++, v9, 0LL);
          ++v30;
        }
        while ( v30 != v31 );
      }
      if ( !v9 )
      {
        if ( *(_QWORD *)v13 )
        {
          CoTaskMemFree(*(LPVOID *)v13);
          *(_QWORD *)v13 = 0LL;
        }
        *(_QWORD *)(v13 + 8) = 0LL;
        *(_QWORD *)(v13 + 24) = 0LL;
      }
      v32 = SRWLock;
      if ( SRWLock )
      {
        SRWLock = 0LL;
        (*((void (__fastcall **)(PSRWLOCK))v32->Ptr + 2))(v32);
      }
      return 0LL;
    }
    v35 = 312LL;
  }
  else
  {
    v23 = -2147024884;
    v35 = 266LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v35,
    (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
    (const char *)v23,
    v39);
LABEL_58:
  v37 = SRWLock;
  if ( SRWLock )
  {
    SRWLock = 0LL;
    (*((void (__fastcall **)(PSRWLOCK))v37->Ptr + 2))(v37);
  }
  return v23;
}
