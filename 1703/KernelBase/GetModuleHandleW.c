/*
 * XREFs of GetModuleHandleW @ 0x18005CF10
 * Callers:
 *     RtlAreLongPathsEnabled @ 0x180035778 (RtlAreLongPathsEnabled.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180037960 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     GetModuleHandleA @ 0x18005CEB0 (GetModuleHandleA.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800B48CC (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

HMODULE __stdcall GetModuleHandleW(LPCWSTR lpModuleName)
{
  unsigned __int64 v1; // rdi
  int v2; // eax
  int v3; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  RtlInitUnicodeString(&DestinationString, lpModuleName);
  v2 = LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
  v3 = v2;
  if ( v2 < 0 )
    BaseSetLastNTError(v2);
  else
    v1 = (unsigned __int64)DllHandle;
  return (HMODULE)(v1 & -(__int64)(~v3 < 0));
}
