/*
 * XREFs of KernelBaseDllInitialize @ 0x18002BA70
 * Callers:
 *     <none>
 * Callees:
 *     KernelBaseBaseDllInitialize @ 0x18002BB50 (KernelBaseBaseDllInitialize.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18003BDC8 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     TraceLoggingRegisterEx @ 0x180062764 (TraceLoggingRegisterEx.c)
 *     McGenEventUnregister @ 0x180072DA4 (McGenEventUnregister.c)
 */

BOOL __stdcall KernelBaseDllInitialize(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL result; // eax
  void (__cdecl *v5)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  const struct _TlgProvider_t *v6; // rcx
  void *v7; // r8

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
    result = EventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1801BF220 = 0;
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
    pfnAdjustObjectAttributesForPrivateNamespace = (__int64 (__fastcall *)(_QWORD))BasepAdjustObjectAttributesForPrivateNamespace;
    result = ARI::Globals::Initialize();
    if ( result < 0 )
    {
      LOBYTE(result) = 0;
      return result;
    }
    result = TraceLoggingRegisterEx(v6, v5, v7);
    goto LABEL_4;
  }
  return result;
}
