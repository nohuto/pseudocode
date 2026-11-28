/*
 * XREFs of ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180206E94
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180206B98 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoCreateInstance_0 @ 0x18000E8B6 (CoCreateInstance_0.c)
 *     CreateEventW_0 @ 0x18000E920 (CreateEventW_0.c)
 *     SetThreadpoolWait_0 @ 0x18000ED0C (SetThreadpoolWait_0.c)
 *     CreateThreadpoolWait_0 @ 0x18000ED18 (CreateThreadpoolWait_0.c)
 *     CreateThreadpoolWork_0 @ 0x18000EDE8 (CreateThreadpoolWork_0.c)
 *     SHStrDupW_0 @ 0x18000F3B8 (SHStrDupW_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180025C0C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x180207098 (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 */

__int64 __fastcall CRegistryChangeListener::_Initialize(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3,
        int a4,
        LPVOID ppv,
        __int64 a6)
{
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  int Error; // esi
  _DWORD *v11; // r14
  HANDLE EventW_0; // rax
  PTP_WORK ThreadpoolWork_0; // rax
  PTP_WAIT ThreadpoolWait_0; // rax

  *(_QWORD *)(a1 + 56) = ppv;
  *(_QWORD *)(a1 + 72) = a6;
  phkResult = (HKEY *)(a1 + 32);
  *(_DWORD *)(a1 + 88) = a4;
  if ( (a4 & 1) != 0 )
    Key = RegCreateKeyExW(a2, a3, 0, 0LL, 0, 0x20019u, 0LL, phkResult, 0LL);
  else
    Key = RegOpenKeyExW(a2, a3, 0, 0x20019u, phkResult);
  Error = Key;
  if ( Key > 0 )
    Error = (unsigned __int16)Key | 0x80070000;
  if ( Error >= 0 )
  {
    if ( a3 )
      Error = SHStrDupW_0(a3, (LPWSTR *)(a1 + 80));
    if ( Error >= 0 )
    {
      Error = CoCreateInstance_0(
                &CLSID_StdGlobalInterfaceTable,
                0LL,
                1u,
                &GUID_00000146_0000_0000_c000_000000000046,
                &ppv);
      if ( Error >= 0 )
      {
        v11 = (_DWORD *)(a1 + 48);
        Error = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  a1,
                  &IID_IOleCommandTarget,
                  a1 + 48);
        if ( Error >= 0 )
        {
          EventW_0 = CreateEventW_0(0LL, 0, 0, 0LL);
          *(_QWORD *)(a1 + 24) = EventW_0;
          if ( !EventW_0 )
            goto LABEL_17;
          Error = CRegistryChangeListener::_RestoreChangeCallback((CRegistryChangeListener *)a1);
          if ( Error < 0 )
          {
LABEL_19:
            (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, (unsigned int)*v11);
            *v11 = 0;
            goto LABEL_20;
          }
          ThreadpoolWork_0 = CreateThreadpoolWork_0(CRegistryChangeListener::s_CleanupCB, (PVOID)a1, 0LL);
          *(_QWORD *)(a1 + 64) = ThreadpoolWork_0;
          if ( ThreadpoolWork_0
            && (ThreadpoolWait_0 = CreateThreadpoolWait_0(
                                     CRegistryChangeListener::s_RegistryChangeCB,
                                     (PVOID)(int)*v11,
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
          if ( Error < 0 )
            goto LABEL_19;
        }
LABEL_20:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)Error;
}
