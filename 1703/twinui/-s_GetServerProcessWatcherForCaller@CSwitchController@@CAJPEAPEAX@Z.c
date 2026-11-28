/*
 * XREFs of ?s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z @ 0x1801B6358
 * Callers:
 *     ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1801B5E40 (-SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToApp.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x180018190 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CSwitchController::s_GetServerProcessWatcherForCaller(void **phServerProcess)
{
  int CallingProcessHandle; // ebx
  HANDLE CurrentProcess; // rbx
  HANDLE v4; // rax
  char *obj; // rcx
  char *v6; // rcx
  CAutoHandle<void *> shServerProcess; // [rsp+50h] [rbp+8h] BYREF
  CAutoHandle<void *> shCallerProcess; // [rsp+58h] [rbp+10h] BYREF

  *phServerProcess = 0LL;
  shCallerProcess._obj = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x40u, &shCallerProcess._obj);
  if ( CallingProcessHandle < 0 )
    goto LABEL_9;
  shServerProcess._obj = 0LL;
  CurrentProcess = GetCurrentProcess();
  v4 = GetCurrentProcess();
  if ( DuplicateHandle(v4, CurrentProcess, shCallerProcess._obj, &shServerProcess._obj, 0x100000u, 0, 0) )
  {
    CallingProcessHandle = 0;
LABEL_5:
    obj = 0LL;
    *phServerProcess = shServerProcess._obj;
    goto LABEL_7;
  }
  CallingProcessHandle = ResultFromKnownLastError();
  if ( CallingProcessHandle >= 0 )
    goto LABEL_5;
  obj = (char *)shServerProcess._obj;
LABEL_7:
  shServerProcess._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
LABEL_9:
  v6 = (char *)shCallerProcess._obj;
  shCallerProcess._obj = 0LL;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return (unsigned int)CallingProcessHandle;
}
