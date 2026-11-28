/*
 * XREFs of KernelBaseDllInitialize @ 0x18002CE50
 * Callers:
 *     <none>
 * Callees:
 *     AppModelStateManagerCleanup @ 0x18002C7A4 (AppModelStateManagerCleanup.c)
 *     KernelBaseBaseDllInitialize @ 0x18002CF14 (KernelBaseBaseDllInitialize.c)
 *     WilInitialize @ 0x18002D52C (WilInitialize.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180055B9C (-Initialize@Globals@ARI@@SAJXZ.c)
 *     TraceLoggingRegisterEx @ 0x18006BB00 (TraceLoggingRegisterEx.c)
 *     McGenEventUnregister @ 0x1800804AC (McGenEventUnregister.c)
 */

BOOL __stdcall KernelBaseDllInitialize(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL result; // eax
  void (__cdecl *v5)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v6; // r8

  result = KernelBaseBaseDllInitialize(hinstDLL, fdwReason, lpReserved);
  if ( !fdwReason )
  {
    AppModelStateManagerCleanup();
    EventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1802303E0 = 0;
    result = WilInitialize(0LL);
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
        result = McGenEventUnregister(&PCW_EVENT_PROVIDER_Context);
        PCW_EVENT_PROVIDER_Context = 0LL;
      }
    }
LABEL_4:
    LOBYTE(result) = 1;
    return result;
  }
  if ( fdwReason != 1 )
    goto LABEL_3;
  if ( result )
  {
    pfnAdjustObjectAttributesForPrivateNamespace = (__int64 (__fastcall *)(_QWORD))BasepAdjustObjectAttributesForPrivateNamespace;
    WilInitialize(1LL);
    result = ARI::Globals::Initialize();
    if ( result < 0 )
    {
      LOBYTE(result) = 0;
      return result;
    }
    result = TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1802303E0, v5, v6);
    goto LABEL_4;
  }
  return result;
}
