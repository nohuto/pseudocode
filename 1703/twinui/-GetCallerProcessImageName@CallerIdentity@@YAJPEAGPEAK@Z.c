/*
 * XREFs of ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x1804C570C
 * Callers:
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x1802D9FFC (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAA.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1802DFCF8 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1803A93A8 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800385E0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CallerIdentity::GetCallerProcessImageName(wchar_t *pszExeName, unsigned int *pdwSize)
{
  int CallingProcessHandle; // ebx
  char *obj; // rcx
  CAutoHandle<void *> shProcess; // [rsp+40h] [rbp+18h] BYREF

  shProcess._obj = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, RCC_ALLOW_IF_RUNTIMEBROKER, &shProcess._obj);
  if ( CallingProcessHandle < 0 )
    goto LABEL_5;
  if ( QueryFullProcessImageNameW(shProcess._obj, 0, pszExeName, pdwSize) )
  {
    CallingProcessHandle = 0;
    goto LABEL_6;
  }
  CallingProcessHandle = ResultFromKnownLastError();
  if ( CallingProcessHandle < 0 )
  {
LABEL_5:
    *pszExeName = 0;
    *pdwSize = 0;
  }
LABEL_6:
  obj = (char *)shProcess._obj;
  shProcess._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  return (unsigned int)CallingProcessHandle;
}
