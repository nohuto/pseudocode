/*
 * XREFs of CoCreateCOMTaskServerObject @ 0x1804F6C64
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x1804F6D44 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     CloseHandle_0 @ 0x1800FEFCC (CloseHandle_0.c)
 *     CoCreateInstance_0 @ 0x1800FF074 (CoCreateInstance_0.c)
 *     CreateEventW_0 @ 0x180121042 (CreateEventW_0.c)
 *     OpenEventW_0 @ 0x18012140E (OpenEventW_0.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1804F6BA8 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     HrWaitForSingleObject @ 0x1804F6F38 (HrWaitForSingleObject.c)
 */

__int64 __fastcall CoCreateCOMTaskServerObject(
        const _GUID *ppv,
        const wchar_t *clsid,
        const wchar_t *pszTaskAbsolutePath,
        unsigned int pszTaskServerReadyEvent,
        const _GUID *cMaxServerWaitMilliseconds,
        void **iid)
{
  HANDLE v6; // rax
  unsigned int v7; // edx
  void *v8; // rbx
  int Instance_0; // ebx
  IRegisteredTask *v10; // rcx
  HANDLE EventW_0; // rdi
  unsigned int v12; // edx

  *iid = 0LL;
  v6 = OpenEventW_0(0x1F0003u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  v8 = v6;
  if ( v6 )
  {
    HrWaitForSingleObject(v6, v7);
    CloseHandle_0(v8);
  }
  Instance_0 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, iid);
  if ( Instance_0 < 0 )
  {
    EventW_0 = CreateEventW_0(0LL, 1, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
    if ( EventW_0 )
    {
      Instance_0 = RunTaskSchedulerTask(v10);
      if ( Instance_0 >= 0 )
      {
        Instance_0 = HrWaitForSingleObject(EventW_0, v12);
        if ( Instance_0 >= 0 )
          Instance_0 = CoCreateInstance_0(
                         &CLSID_CreateObjectAsSystem,
                         0LL,
                         4u,
                         &GUID_75121952_e0d0_43e5_9380_1d80483acf72,
                         iid);
      }
      CloseHandle_0(EventW_0);
    }
    else
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)Instance_0;
}
