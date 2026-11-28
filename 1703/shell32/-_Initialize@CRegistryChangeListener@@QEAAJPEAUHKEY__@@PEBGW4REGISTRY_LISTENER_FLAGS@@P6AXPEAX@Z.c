/*
 * XREFs of ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1800226E8
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800224A4 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x18002259C (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     CreateEventW_0 @ 0x18010901E (CreateEventW_0.c)
 *     SetThreadpoolWait_0 @ 0x180109BD4 (SetThreadpoolWait_0.c)
 *     CreateThreadpoolWait_0 @ 0x180109BDA (CreateThreadpoolWait_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryChangeListener::_Initialize(
        __int64 a1,
        void *a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  LSTATUS Key; // eax
  int Error; // ebx
  unsigned int *v10; // rsi
  HANDLE EventW_0; // rax
  PTP_WORK ThreadpoolWork; // rax
  PTP_WAIT ThreadpoolWait_0; // rax
  LPVOID ppv; // [rsp+68h] [rbp+10h] BYREF

  ppv = a2;
  *(_QWORD *)(a1 + 56) = a5;
  *(_QWORD *)(a1 + 72) = a6;
  *(_DWORD *)(a1 + 88) = 1;
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, a3, 0, 0LL, 0, 0x20019u, 0LL, (PHKEY)(a1 + 32), 0LL);
  Error = Key;
  if ( Key > 0 )
    Error = (unsigned __int16)Key | 0x80070000;
  if ( Error >= 0 )
  {
    if ( a3 )
      Error = SHStrDupW(a3, (LPWSTR *)(a1 + 80));
    if ( Error >= 0 )
    {
      Error = CoCreateInstance(
                &CLSID_StdGlobalInterfaceTable,
                0LL,
                1u,
                &GUID_00000146_0000_0000_c000_000000000046,
                &ppv);
      if ( Error >= 0 )
      {
        v10 = (unsigned int *)(a1 + 48);
        Error = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  a1,
                  &IID_IOleCommandTarget,
                  a1 + 48);
        if ( Error < 0 )
        {
LABEL_15:
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          return (unsigned int)Error;
        }
        EventW_0 = CreateEventW_0(0LL, 0, 0, 0LL);
        *(_QWORD *)(a1 + 24) = EventW_0;
        if ( !EventW_0 )
          goto LABEL_17;
        Error = CRegistryChangeListener::_RestoreChangeCallback((CRegistryChangeListener *)a1);
        if ( Error < 0 )
          goto LABEL_18;
        ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)CRegistryChangeListener::s_CleanupCB, (PVOID)a1, 0LL);
        *(_QWORD *)(a1 + 64) = ThreadpoolWork;
        if ( ThreadpoolWork
          && (ThreadpoolWait_0 = CreateThreadpoolWait_0(
                                   CRegistryChangeListener::s_RegistryChangeCB,
                                   (PVOID)(int)*v10,
                                   0LL),
              (*(_QWORD *)(a1 + 40) = ThreadpoolWait_0) != 0LL) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
          SetThreadpoolWait_0(*(PTP_WAIT *)(a1 + 40), *(HANDLE *)(a1 + 24), 0LL);
        }
        else
        {
LABEL_17:
          Error = ResultFromKnownLastError();
        }
        if ( Error >= 0 )
          goto LABEL_15;
LABEL_18:
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *v10);
        *v10 = 0;
        goto LABEL_15;
      }
    }
  }
  return (unsigned int)Error;
}
