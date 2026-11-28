/*
 * XREFs of CoCreateCOMTaskServerObject @ 0x18027C038
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x18027C120 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     CloseHandle_0 @ 0x180019C0E (CloseHandle_0.c)
 *     CoCreateInstance_0 @ 0x180019C32 (CoCreateInstance_0.c)
 *     CreateEventW_0 @ 0x180019C7A (CreateEventW_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18027BF74 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     HrWaitForSingleObject @ 0x18027C338 (HrWaitForSingleObject.c)
 */

__int64 __fastcall CoCreateCOMTaskServerObject(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, LPVOID *ppv)
{
  HANDLE v6; // rax
  void *v7; // rbx
  HRESULT Instance_0; // ebx
  const unsigned __int16 *v9; // rcx
  HANDLE EventW_0; // rdi

  *ppv = 0LL;
  v6 = OpenEventW(0x1F0003u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  v7 = v6;
  if ( v6 )
  {
    HrWaitForSingleObject(v6);
    CloseHandle_0(v7);
  }
  Instance_0 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
  if ( Instance_0 < 0 )
  {
    EventW_0 = CreateEventW_0(0LL, 1, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
    if ( EventW_0 )
    {
      Instance_0 = RunTaskSchedulerTask(v9);
      if ( Instance_0 >= 0 )
      {
        Instance_0 = HrWaitForSingleObject(EventW_0);
        if ( Instance_0 >= 0 )
          Instance_0 = CoCreateInstance_0(
                         &CLSID_CreateObjectAsSystem,
                         0LL,
                         4u,
                         &GUID_75121952_e0d0_43e5_9380_1d80483acf72,
                         ppv);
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
