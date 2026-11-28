/*
 * XREFs of ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x18012831C
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801280EC (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x180128200 (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 *     CreateEventW_0 @ 0x180166A92 (CreateEventW_0.c)
 *     SetThreadpoolWait_0 @ 0x180167D2A (SetThreadpoolWait_0.c)
 *     CreateThreadpoolWait_0 @ 0x180167D36 (CreateThreadpoolWait_0.c)
 */

__int64 __fastcall CRegistryChangeListener::_Initialize(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3,
        int a4,
        LPVOID SecuritySet,
        __int64 a6)
{
  HKEY *v7; // rax
  LSTATUS Key; // eax
  int Error; // esi
  unsigned int *v11; // r14
  HANDLE EventW_0; // rax
  PTP_WORK ThreadpoolWork; // rax
  PTP_WAIT ThreadpoolWait_0; // rax

  *(_QWORD *)(a1 + 56) = SecuritySet;
  *(_QWORD *)(a1 + 72) = a6;
  v7 = (HKEY *)(a1 + 32);
  *(_DWORD *)(a1 + 88) = a4;
  if ( (a4 & 1) != 0 )
    Key = RegCreateKeyExW(a2, a3, 0, 0LL, 0, 0x20019u, 0LL, v7, 0LL);
  else
    Key = RegOpenKeyExW(a2, a3, 0, 0x20019u, v7);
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
                &SecuritySet);
      if ( Error >= 0 )
      {
        v11 = (unsigned int *)(a1 + 48);
        Error = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64))(*(_QWORD *)SecuritySet + 24LL))(
                  SecuritySet,
                  a1,
                  &IID_IOleCommandTarget,
                  a1 + 48);
        if ( Error < 0 )
        {
LABEL_17:
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)SecuritySet + 16LL))(SecuritySet);
          return (unsigned int)Error;
        }
        EventW_0 = CreateEventW_0(0LL, 0, 0, 0LL);
        *(_QWORD *)(a1 + 24) = EventW_0;
        if ( !EventW_0 )
          goto LABEL_19;
        Error = CRegistryChangeListener::_RestoreChangeCallback((CRegistryChangeListener *)a1);
        if ( Error < 0 )
          goto LABEL_21;
        ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)CRegistryChangeListener::s_CleanupCB, (PVOID)a1, 0LL);
        *(_QWORD *)(a1 + 64) = ThreadpoolWork;
        if ( ThreadpoolWork
          && (ThreadpoolWait_0 = CreateThreadpoolWait_0(
                                   (PTP_WAIT_CALLBACK)CRegistryChangeListener::s_RegistryChangeCB,
                                   (PVOID)(int)*v11,
                                   0LL),
              (*(_QWORD *)(a1 + 40) = ThreadpoolWait_0) != 0LL) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
          SetThreadpoolWait_0(*(PTP_WAIT *)(a1 + 40), *(HANDLE *)(a1 + 24), 0LL);
        }
        else
        {
LABEL_19:
          Error = ResultFromKnownLastError();
        }
        if ( Error >= 0 )
          goto LABEL_17;
LABEL_21:
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)SecuritySet + 32LL))(SecuritySet, *v11);
        *v11 = 0;
        goto LABEL_17;
      }
    }
  }
  return (unsigned int)Error;
}
