/*
 * XREFs of KernelBaseDllInitialize @ 0x18000BEC0
 * Callers:
 *     <none>
 * Callees:
 *     KernelBaseBaseDllInitialize @ 0x18000BFE0 (KernelBaseBaseDllInitialize.c)
 *     WilInitialize @ 0x18000C604 (WilInitialize.c)
 *     BasepIsProcessLongPathAwareByPolicy @ 0x18000D5C8 (BasepIsProcessLongPathAwareByPolicy.c)
 *     QuirkIsEnabled @ 0x18005D030 (QuirkIsEnabled.c)
 *     TraceLoggingRegisterEx @ 0x180065680 (TraceLoggingRegisterEx.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180066C04 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     McGenEventUnregister @ 0x1800817EC (McGenEventUnregister.c)
 *     BasepIsProcessLongPathAwareByManifest @ 0x1800DEA74 (BasepIsProcessLongPathAwareByManifest.c)
 */

BOOL __stdcall KernelBaseDllInitialize(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL result; // eax
  void (__cdecl *v5)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v6; // r8
  BOOLEAN v7; // cl
  struct _PEB *v8; // rax
  bool v9; // zf
  BOOLEAN BitField; // cl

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
    hProvider = 0;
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
    goto LABEL_4;
  }
  if ( result )
  {
    pfnAdjustObjectAttributesForPrivateNamespace = (__int64)BasepAdjustObjectAttributesForPrivateNamespace;
    WilInitialize(1LL);
    result = ARI::Globals::Initialize();
    if ( result < 0 )
    {
      LOBYTE(result) = 0;
      return result;
    }
    if ( (unsigned __int8)BasepIsProcessLongPathAwareByPolicy() == 1 )
    {
      if ( (unsigned __int8)BasepIsProcessLongPathAwareByManifest() != 1 )
      {
        v9 = (unsigned int)QuirkIsEnabled(1245185LL) == 0;
        BitField = NtCurrentPeb()->BitField;
        v8 = NtCurrentPeb();
        if ( v9 )
          v7 = BitField | 0x80;
        else
          v7 = BitField & 0x7F;
        goto LABEL_11;
      }
      v7 = NtCurrentPeb()->BitField | 0x80;
    }
    else
    {
      v7 = NtCurrentPeb()->BitField & 0x7F;
    }
    v8 = NtCurrentPeb();
LABEL_11:
    v8->BitField = v7;
    result = TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, v5, v6);
LABEL_4:
    LOBYTE(result) = 1;
  }
  return result;
}
