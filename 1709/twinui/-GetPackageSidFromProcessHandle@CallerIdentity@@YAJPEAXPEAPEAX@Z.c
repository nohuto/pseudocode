/*
 * XREFs of ?GetPackageSidFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAX@Z @ 0x18048F77C
 * Callers:
 *     ?GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z @ 0x18048F700 (-GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z.c)
 * Callees:
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x18000AA5C (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?GetPackageSidFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAX@Z @ 0x18048F7E8 (-GetPackageSidFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageSidFromProcessHandle(void *hProcess, void **ppPackageSid)
{
  signed int v3; // eax
  signed int PackageSidFromProcessToken; // ebx
  char *obj; // rcx
  CAutoHandle<void *> shToken; // [rsp+38h] [rbp+10h] BYREF

  *ppPackageSid = 0LL;
  shToken._obj = 0LL;
  v3 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(hProcess, &shToken._obj);
  PackageSidFromProcessToken = v3;
  if ( v3 > 0 )
    PackageSidFromProcessToken = (unsigned __int16)v3 | 0x80070000;
  if ( PackageSidFromProcessToken >= 0 )
    PackageSidFromProcessToken = CallerIdentity::GetPackageSidFromProcessToken(shToken._obj, ppPackageSid);
  obj = (char *)shToken._obj;
  shToken._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  return (unsigned int)PackageSidFromProcessToken;
}
