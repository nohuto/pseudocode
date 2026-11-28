/*
 * XREFs of ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180077D60
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventRegister @ 0x180015330 (McGenEventRegister.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     TraceLoggingRegisterEx @ 0x180053DD4 (TraceLoggingRegisterEx.c)
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800736E8 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802C96FC (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::OnSingletonInit(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  HANDLE EventW; // rax
  signed int LastError; // eax
  bool v4; // sf
  signed int v5; // eax
  bool v6; // sf
  int v7; // eax
  HANDLE v8; // rax
  signed int v9; // eax
  bool v10; // sf
  signed int v11; // eax
  bool v12; // sf
  int v13; // eax
  HANDLE v14; // rax
  signed int v15; // eax
  __int64 v16; // rdx
  bool v17; // sf
  signed int v18; // eax
  bool v19; // sf
  int v20; // eax
  TLG_PENABLECALLBACK v21; // rdx
  PVOID v22; // r8
  char *v23; // rax
  char *v24; // rdi
  unsigned int v25; // edi
  void (__cdecl *v26)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v27; // r8
  _RTL_CRITICAL_SECTION *v29; // [rsp+50h] [rbp+8h] BYREF
  char *v30; // [rsp+58h] [rbp+10h]

  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&SystemSettings::DataModel::g_licensingDataLock,
    (__int64)&v29);
  *((_WORD *)this + 976) = 257;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 225) = EventW;
  if ( EventW )
    goto LABEL_8;
  LastError = GetLastError();
  v4 = LastError < 0;
  if ( LastError > 0 )
    v4 = 1;
  if ( !v4 )
  {
LABEL_8:
    if ( RegisterWaitForSingleObject(
           (PHANDLE)this + 226,
           *((HANDLE *)this + 225),
           SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
           (char *)this - 40,
           0xFFFFFFFF,
           0) )
    {
      goto LABEL_9;
    }
    v5 = GetLastError();
    v6 = v5 < 0;
    if ( v5 > 0 )
      v6 = 1;
    if ( !v6 )
    {
LABEL_9:
      v7 = SLRegisterWindowsEvent(L"msft:rm/event/licensingstatechanged", *((_QWORD *)this + 225));
      if ( v7 < 0 )
        CProviderUtils::LogError(v7, 0x1C2Eu);
    }
  }
  v8 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 227) = v8;
  if ( v8 )
    goto LABEL_18;
  v9 = GetLastError();
  v10 = v9 < 0;
  if ( v9 > 0 )
    v10 = 1;
  if ( !v10 )
  {
LABEL_18:
    if ( RegisterWaitForSingleObject(
           (PHANDLE)this + 228,
           *((HANDLE *)this + 227),
           SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
           (char *)this - 40,
           0xFFFFFFFF,
           0) )
    {
      goto LABEL_19;
    }
    v11 = GetLastError();
    v12 = v11 < 0;
    if ( v11 > 0 )
      v12 = 1;
    if ( !v12 )
    {
LABEL_19:
      v13 = SLRegisterWindowsEvent(L"msft:rm/event/lastactivationresultchanged", *((_QWORD *)this + 227));
      if ( v13 < 0 )
        CProviderUtils::LogError(v13, 0x1C2Eu);
    }
  }
  v14 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 229) = v14;
  if ( v14 )
    goto LABEL_28;
  v15 = GetLastError();
  v17 = v15 < 0;
  if ( v15 > 0 )
    v17 = 1;
  if ( !v17 )
  {
LABEL_28:
    if ( RegisterWaitForSingleObject(
           (PHANDLE)this + 230,
           *((HANDLE *)this + 229),
           SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
           (char *)this - 40,
           0xFFFFFFFF,
           0) )
    {
      goto LABEL_29;
    }
    v18 = GetLastError();
    v19 = v18 < 0;
    if ( v18 > 0 )
      v19 = 1;
    if ( !v19 )
    {
LABEL_29:
      v20 = SLRegisterWindowsEvent(L"msft:rm/event/policychanged", *((_QWORD *)this + 229));
      if ( v20 < 0 )
        CProviderUtils::LogError(v20, 0x1C2Eu);
    }
  }
  McGenEventRegister(
    &Microsoft_Windows_Security_SPP_UX_GenuineCenter,
    v16,
    &Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context,
    &Microsoft_Windows_Security_SPP_UX_GenuineCenter_LoggingHandle);
  TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18044A1F0, v21, v22);
  v23 = (char *)operator new(0x650uLL, (const struct std::nothrow_t *)&std::nothrow);
  v24 = v23;
  v30 = v23;
  if ( v23 )
  {
    memset_0(v23, 0, 0x650uLL);
    memset_0(v24 + 8, 0, 0x648uLL);
  }
  else
  {
    v24 = 0LL;
  }
  *((_QWORD *)this + 21) = v24;
  if ( v24 )
  {
    *((_BYTE *)this + 1896) = 0;
    v25 = SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState((SystemSettings::DataModel::CActivationStateSingleton *)((char *)this - 40));
  }
  else
  {
    v25 = -2147024882;
    CProviderUtils::LogError(-2147024882, 0x1C32u);
  }
  if ( *((_DWORD *)this + 440) )
    *((_WORD *)this + 976) = 0;
  TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18044A160, v26, v27);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v29);
  return v25;
}
