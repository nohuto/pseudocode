/*
 * XREFs of ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x1804ACDCC
 * Callers:
 *     _CreateInstanceInProcess @ 0x1804AD098 (_CreateInstanceInProcess.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     CloseHandle_0 @ 0x1800FEFCC (CloseHandle_0.c)
 *     GetCurrentThread_0 @ 0x18012122A (GetCurrentThread_0.c)
 */

__int64 __fastcall _ImpersonateProcessToken(void *hProcess, void **phToken)
{
  HANDLE CurrentThread_0; // rax
  HRESULT Error; // eax
  void *v6; // rcx
  int v7; // ebx
  void *hTokenUser; // [rsp+48h] [rbp+10h] BYREF
  void *hTokenAppContainer; // [rsp+50h] [rbp+18h] BYREF

  *phToken = 0LL;
  CurrentThread_0 = GetCurrentThread_0();
  if ( OpenThreadToken(CurrentThread_0, 0xEu, 1, &hTokenUser) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v6 = hTokenUser;
    if ( Error == -2147023888 )
      v6 = 0LL;
    hTokenUser = v6;
  }
  v7 = 0;
  if ( Error != -2147023888 )
    v7 = Error;
  if ( v7 >= 0 )
  {
    if ( !OpenProcessToken(hProcess, 0xEu, &hTokenAppContainer) )
    {
      v7 = ResultFromKnownLastError();
      if ( v7 < 0 )
      {
LABEL_16:
        if ( hTokenUser )
          CloseHandle_0(hTokenUser);
        return (unsigned int)v7;
      }
    }
    if ( ImpersonateLoggedOnUser(hTokenAppContainer) )
    {
      v7 = 0;
    }
    else
    {
      v7 = ResultFromKnownLastError();
      if ( v7 < 0 )
      {
LABEL_15:
        CloseHandle_0(hTokenAppContainer);
        goto LABEL_16;
      }
    }
    *phToken = hTokenUser;
    hTokenUser = 0LL;
    goto LABEL_15;
  }
  return (unsigned int)v7;
}
