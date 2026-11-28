/*
 * XREFs of KernelBaseDllInitialize @ 0x18001C830
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000B670 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     KernelBaseBaseDllInitialize @ 0x18001C928 (KernelBaseBaseDllInitialize.c)
 *     WilInitialize @ 0x18001CF40 (WilInitialize.c)
 *     TraceLoggingRegisterEx @ 0x180064D4C (TraceLoggingRegisterEx.c)
 *     McGenEventUnregister @ 0x1800756C4 (McGenEventUnregister.c)
 */

BOOL __stdcall KernelBaseDllInitialize(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL result; // eax
  void *v5; // rdx
  __int64 v6; // rcx
  void (__cdecl *v7)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  const struct _TlgProvider_t *v8; // rcx
  void *v9; // r8

  result = KernelBaseBaseDllInitialize(hinstDLL, fdwReason, lpReserved);
  if ( !fdwReason )
  {
    RtlAcquireSRWLockExclusive(&Logging::lock);
    if ( Logging::eventRegisteredHandle )
    {
      EtwEventUnregister(Logging::eventRegisteredHandle);
      Logging::eventRegisteredHandle = 0LL;
    }
    RtlReleaseSRWLockExclusive(&Logging::lock);
    EventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1801F0190 = 0;
    result = WilInitialize(0LL);
    goto LABEL_3;
  }
  if ( fdwReason != 1 )
  {
LABEL_3:
    if ( !fdwReason )
    {
      if ( PcwDevice )
      {
        result = NtClose(PcwDevice);
        PcwDevice = 0LL;
      }
      if ( PerfEventProviderRegistered )
      {
        result = McGenEventUnregister();
        Microsoft_Windows_Diagnosis_PCWHandle = 0LL;
      }
    }
LABEL_4:
    LOBYTE(result) = 1;
    return result;
  }
  if ( result )
  {
    pfnAdjustObjectAttributesForPrivateNamespace = (__int64)BasepAdjustObjectAttributesForPrivateNamespace;
    WilInitialize(1LL);
    result = ARI::Globals::Initialize(v6, v5);
    if ( result < 0 )
    {
      LOBYTE(result) = 0;
      return result;
    }
    result = TraceLoggingRegisterEx(v8, v7, v9);
    goto LABEL_4;
  }
  return result;
}
