/*
 * XREFs of ?GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18048F928
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x1804AFD3C (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetPackageSidFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAX@Z @ 0x18048F7E8 (-GetPackageSidFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageSidStringFromProcessToken(void *hToken, wchar_t **ppszSid)
{
  int PackageSidFromProcessToken; // ebx
  void *pPackageSid; // [rsp+38h] [rbp+10h] BYREF

  *ppszSid = 0LL;
  PackageSidFromProcessToken = CallerIdentity::GetPackageSidFromProcessToken(hToken, &pPackageSid);
  if ( PackageSidFromProcessToken >= 0 )
  {
    if ( ConvertSidToStringSidW(pPackageSid, ppszSid) )
      PackageSidFromProcessToken = 0;
    else
      PackageSidFromProcessToken = ResultFromKnownLastError();
    LocalFree(pPackageSid);
  }
  return (unsigned int)PackageSidFromProcessToken;
}
