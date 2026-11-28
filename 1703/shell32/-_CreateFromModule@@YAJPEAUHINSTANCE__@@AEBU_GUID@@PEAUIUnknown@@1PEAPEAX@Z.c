/*
 * XREFs of ?_CreateFromModule@@YAJPEAUHINSTANCE__@@AEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z @ 0x18024925C
 * Callers:
 *     ?_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z @ 0x18024912C (-_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?_CreateFromDllGetClassObject@@YAJP6AJAEBU_GUID@@0PEAPEAX@Z0PEAUIUnknown@@01@Z @ 0x1802491B8 (-_CreateFromDllGetClassObject@@YAJP6AJAEBU_GUID@@0PEAPEAX@Z0PEAUIUnknown@@01@Z.c)
 */

int __fastcall _CreateFromModule(
        HINSTANCE a1,
        const struct _GUID *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 (__fastcall *ProcAddress)(const struct _GUID *, GUID *, void **); // rdi
  int result; // eax

  *a5 = 0LL;
  ProcAddress = (__int64 (__fastcall *)(const struct _GUID *, GUID *, void **))GetProcAddress(a1, "DllGetClassObject");
  if ( ProcAddress )
    return _CreateFromDllGetClassObject(ProcAddress, a2, a3, a4, a5);
  result = ResultFromKnownLastError();
  if ( result >= 0 )
    return _CreateFromDllGetClassObject(ProcAddress, a2, a3, a4, a5);
  return result;
}
