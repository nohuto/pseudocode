/*
 * XREFs of ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180089E40
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventRegister @ 0x180011E8C (McGenEventRegister.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     TraceLoggingRegisterEx @ 0x180072A80 (TraceLoggingRegisterEx.c)
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180086B0C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180226200 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::OnSingletonInit(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  __int64 v2; // rdx
  TLG_PENABLECALLBACK v3; // rdx
  PVOID v4; // r8
  TLG_PENABLECALLBACK v5; // rdx
  PVOID v6; // r8
  char *v7; // rax
  char *v8; // rbx
  signed int v9; // ebx
  unsigned int v10; // edx
  int v11; // ecx
  HANDLE EventW; // rax
  signed int LastError; // eax
  signed int v14; // eax
  int v15; // eax
  HANDLE v16; // rax
  signed int v17; // eax
  signed int v18; // eax
  HANDLE v19; // rax
  signed int v20; // eax
  signed int v21; // eax
  _RTL_CRITICAL_SECTION *v23; // [rsp+60h] [rbp+8h] BYREF
  char *v24; // [rsp+68h] [rbp+10h]

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v23 = &SystemSettings::DataModel::g_licensingDataLock;
  *((_WORD *)this + 980) = 257;
  McGenEventRegister(
    &Microsoft_Windows_Security_SPP_UX_GenuineCenter,
    v2,
    Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context,
    Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context);
  TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1803AEF40, v3, v4);
  TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1803AEEC0, v5, v6);
  v7 = (char *)operator new(0x650uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  v24 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, 0x650uLL);
    memset_0(v8 + 8, 0, 0x648uLL);
  }
  else
  {
    v8 = 0LL;
  }
  *((_QWORD *)this + 21) = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
    v10 = 7218;
    v11 = -2147024882;
LABEL_35:
    CProviderUtils::LogError(v11, v10);
    goto LABEL_36;
  }
  *((_BYTE *)this + 1896) = 0;
  v9 = SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState((SystemSettings::DataModel::CActivationStateSingleton *)((char *)this - 40));
  if ( v9 >= 0 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 225) = EventW;
    if ( EventW )
      goto LABEL_46;
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    if ( v9 >= 0 )
    {
LABEL_46:
      if ( RegisterWaitForSingleObject(
             (PHANDLE)this + 226,
             *((HANDLE *)this + 225),
             SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
             (char *)this - 40,
             0xFFFFFFFF,
             0) )
      {
        goto LABEL_41;
      }
      v14 = GetLastError();
      v9 = v14;
      if ( v14 > 0 )
        v9 = (unsigned __int16)v14 | 0x80070000;
      if ( v9 >= 0 )
      {
LABEL_41:
        v15 = SLRegisterWindowsEvent(L"msft:rm/event/licensingstatechanged", *((_QWORD *)this + 225));
        v9 = v15;
        if ( v15 < 0 )
          goto LABEL_34;
        v16 = CreateEventW(0LL, 0, 0, 0LL);
        *((_QWORD *)this + 227) = v16;
        if ( v16 )
          goto LABEL_42;
        v17 = GetLastError();
        v9 = v17;
        if ( v17 > 0 )
          v9 = (unsigned __int16)v17 | 0x80070000;
        if ( v9 >= 0 )
        {
LABEL_42:
          if ( RegisterWaitForSingleObject(
                 (PHANDLE)this + 228,
                 *((HANDLE *)this + 227),
                 SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
                 (char *)this - 40,
                 0xFFFFFFFF,
                 0) )
          {
            goto LABEL_43;
          }
          v18 = GetLastError();
          v9 = v18;
          if ( v18 > 0 )
            v9 = (unsigned __int16)v18 | 0x80070000;
          if ( v9 >= 0 )
          {
LABEL_43:
            v15 = SLRegisterWindowsEvent(L"msft:rm/event/lastactivationresultchanged", *((_QWORD *)this + 227));
            v9 = v15;
            if ( v15 < 0 )
              goto LABEL_34;
            v19 = CreateEventW(0LL, 0, 0, 0LL);
            *((_QWORD *)this + 229) = v19;
            if ( v19 )
              goto LABEL_44;
            v20 = GetLastError();
            v9 = v20;
            if ( v20 > 0 )
              v9 = (unsigned __int16)v20 | 0x80070000;
            if ( v9 >= 0 )
            {
LABEL_44:
              if ( RegisterWaitForSingleObject(
                     (PHANDLE)this + 230,
                     *((HANDLE *)this + 229),
                     SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
                     (char *)this - 40,
                     0xFFFFFFFF,
                     0) )
              {
                goto LABEL_45;
              }
              v21 = GetLastError();
              v9 = v21;
              if ( v21 > 0 )
                v9 = (unsigned __int16)v21 | 0x80070000;
              if ( v9 >= 0 )
              {
LABEL_45:
                v15 = SLRegisterWindowsEvent(L"msft:rm/event/policychanged", *((_QWORD *)this + 229));
                v9 = v15;
                if ( v15 < 0 )
                {
LABEL_34:
                  v10 = 7214;
                  v11 = v15;
                  goto LABEL_35;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_36:
  if ( *((_DWORD *)this + 440) )
    *((_WORD *)this + 980) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v23);
  return (unsigned int)v9;
}
