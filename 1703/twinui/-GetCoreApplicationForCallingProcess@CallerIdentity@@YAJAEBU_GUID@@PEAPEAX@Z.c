/*
 * XREFs of ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C7784
 * Callers:
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C78F8 (-GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x180018190 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreApplicationForCallingProcess(const _GUID *ppv, void **riid)
{
  int CallingProcessHandle; // ebx
  __int64 ProcessId; // rsi
  char *obj; // rcx
  CAutoHandle<void *> hProcess; // [rsp+30h] [rbp+8h] BYREF

  *riid = 0LL;
  hProcess._obj = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, &hProcess._obj);
  if ( CallingProcessHandle >= 0 )
  {
    ProcessId = GetProcessId(hProcess._obj);
    CallingProcessHandle = CoreIsApplicationServiceSupported(ProcessId, &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1);
    if ( CallingProcessHandle >= 0 )
      CallingProcessHandle = CoreQueryApplicationService(
                               (unsigned int)ProcessId,
                               &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
                               &GUID_17b0e613_942a_422d_904c_f90dc71a7dae,
                               riid);
  }
  obj = (char *)hProcess._obj;
  hProcess._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  return (unsigned int)CallingProcessHandle;
}
