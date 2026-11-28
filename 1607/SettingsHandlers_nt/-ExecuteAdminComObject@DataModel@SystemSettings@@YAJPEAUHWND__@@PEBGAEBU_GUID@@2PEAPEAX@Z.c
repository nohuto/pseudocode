/*
 * XREFs of ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180129600
 * Callers:
 *     ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x18012E698 (-_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x1801AC3CC (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x1801ACDAC (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801EFCA0 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007F7B0 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18007FAD8 (-IsPPIEdition@@YA_NXZ.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::ExecuteAdminComObject(
        SystemSettings::DataModel *this,
        const WCHAR *a2,
        const IID *a3,
        const struct _GUID *a4,
        const struct _GUID *a5)
{
  int *Value; // rdi
  unsigned int v9; // ecx
  __int64 v10; // rcx
  const struct _GUID *v11; // r13
  int RunningObjectTable; // ebx
  LPRUNNINGOBJECTTABLE v13; // rbx
  unsigned int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // ecx
  __int64 v17; // rcx
  HINSTANCE *v18; // rdx
  signed int LastError; // eax
  unsigned int v20; // esi
  LPRUNNINGOBJECTTABLE v21; // rbx
  unsigned int v22; // ecx
  __int64 v23; // rcx
  unsigned int v24; // edx
  __int64 v25; // r14
  __int64 v27; // [rsp+28h] [rbp-81h]
  DWORD v28; // [rsp+38h] [rbp-71h] BYREF
  LPMONIKER ppmk; // [rsp+40h] [rbp-69h] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [rsp+48h] [rbp-61h] BYREF
  int TlsValue; // [rsp+50h] [rbp-59h] BYREF
  __int64 v32; // [rsp+58h] [rbp-51h]
  int *v33; // [rsp+60h] [rbp-49h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+68h] [rbp-41h] BYREF

  v32 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v28 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v28 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v33 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_d99a2e0dfb1434ae5609abe3decb0d4a_Traceguids,
      &asc_18039B080[v10],
      (const HSTRING__ *)a2);
  }
  v11 = a5;
  *(_QWORD *)&a5->Data1 = 0LL;
  pprot = 0LL;
  ppmk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
  RunningObjectTable = GetRunningObjectTable(0, &pprot);
  if ( RunningObjectTable >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
    RunningObjectTable = CreateClassMoniker(a3, &ppmk);
    if ( RunningObjectTable >= 0 )
    {
      a5 = 0LL;
      v13 = pprot;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, const struct _GUID **))v13->GetObjectA)(
                             v13,
                             ppmk,
                             &a5);
      if ( RunningObjectTable >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v14 = 5 * (*Value + 1);
          if ( v14 > 0x1E1 )
            v15 = 0LL;
          else
            v15 = 479LL - v14;
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xBu,
            &WPP_d99a2e0dfb1434ae5609abe3decb0d4a_Traceguids,
            &asc_18039B080[v15]);
        }
        RunningObjectTable = (**(__int64 (__fastcall ***)(const struct _GUID *, const struct _GUID *, const struct _GUID *))&a5->Data1)(
                               a5,
                               a4,
                               v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    }
  }
  if ( RunningObjectTable != -2147221021 )
    goto LABEL_47;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v16 = 5 * (*Value + 1);
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_d99a2e0dfb1434ae5609abe3decb0d4a_Traceguids,
      &asc_18039B080[v17]);
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpVerb = (LPCWSTR)L"runas";
  pExecInfo.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  pExecInfo.fMask = 768;
  pExecInfo.lpParameters = a2;
  pExecInfo.hwnd = (HWND)this;
  if ( IsPPIEdition() )
  {
    pExecInfo.fMask = 1792;
    RunningObjectTable = SystemSettings::AdminLauncher::Client::DoShellExecute(
                           (SystemSettings::AdminLauncher::Client *)&pExecInfo,
                           v18);
    goto LABEL_34;
  }
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    RunningObjectTable = LastError;
    if ( LastError > 0 )
      RunningObjectTable = (unsigned __int16)LastError | 0x80070000;
LABEL_34:
    if ( RunningObjectTable < 0 )
      goto LABEL_47;
  }
  v20 = 12000;
  while ( 1 )
  {
    --v20;
    a5 = 0LL;
    v21 = pprot;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, const struct _GUID **))v21->GetObjectA)(
                           v21,
                           ppmk,
                           &a5);
    if ( RunningObjectTable >= 0 )
      break;
    if ( v20 == 100 * (v20 / 0x64)
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v22 = 5 * (*Value + 1);
      if ( v22 > 0x1E1 )
        v23 = 0LL;
      else
        v23 = 479LL - v22;
      LODWORD(v27) = RunningObjectTable;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_d99a2e0dfb1434ae5609abe3decb0d4a_Traceguids,
        &asc_18039B080[v23],
        v27);
    }
    Sleep(0xAu);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    if ( !v20 )
      goto LABEL_47;
  }
  RunningObjectTable = (**(__int64 (__fastcall ***)(const struct _GUID *, const struct _GUID *, const struct _GUID *))&a5->Data1)(
                         a5,
                         a4,
                         v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
LABEL_47:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v24 = 5 * *Value;
    if ( v24 > 0x1E1 )
      v25 = 0LL;
    else
      v25 = 479LL - v24;
    LODWORD(v27) = RunningObjectTable;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_d99a2e0dfb1434ae5609abe3decb0d4a_Traceguids,
      &asc_18039B080[v25],
      v27);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
  return (unsigned int)RunningObjectTable;
}
