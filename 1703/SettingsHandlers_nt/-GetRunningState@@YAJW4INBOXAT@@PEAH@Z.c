/*
 * XREFs of ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1802397D8
 * Callers:
 *     ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800813EC (-_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180239FF4 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetRunningState(int a1, int *a2)
{
  int v4; // esi
  int v5; // ecx
  int v6; // ebx
  wchar_t *v7; // r8
  HANDLE MutexW; // rdi
  DWORD LastError; // eax
  WCHAR Name[256]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a2 )
    return 2147500035LL;
  Name[0] = 0;
  v4 = 0;
  if ( !a1 )
  {
    v7 = (wchar_t *)L"NarratorRunning";
LABEL_10:
    v6 = StringCchCopyW((unsigned __int16 *)Name, 0x100uLL, (size_t *)v7);
    if ( v6 < 0 )
      return (unsigned int)v6;
    MutexW = CreateMutexW(0LL, 1, Name);
    LastError = GetLastError();
    if ( MutexW )
    {
      if ( !LastError )
      {
        ReleaseMutex(MutexW);
LABEL_16:
        CloseHandle(MutexW);
        goto LABEL_18;
      }
      if ( LastError == 183 )
      {
        v4 = 1;
        goto LABEL_16;
      }
    }
    v6 = -2147418113;
LABEL_18:
    if ( v6 >= 0 )
      *a2 = v4;
    return (unsigned int)v6;
  }
  v5 = a1 - 1;
  if ( !v5 )
  {
    v7 = L"MSScreenMagnifierAlreadyExistsMutex";
    goto LABEL_10;
  }
  if ( v5 == 1 )
  {
    v7 = L"OSKRunning";
    goto LABEL_10;
  }
  return (unsigned int)-2147024809;
}
