/*
 * XREFs of ?GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z @ 0x1804C643C
 * Callers:
 *     ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x1803E7590 (-_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x18018777C (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ?GetPackageSidFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAX@Z @ 0x1804C64B8 (-GetPackageSidFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageSidFromProcess(DWORD dwPid, void **ppPackageSid)
{
  unsigned __int8 *v3; // rax
  void *obj; // rbx
  int PackageSidFromProcessHandle; // edi
  CAutoHandle<void *> shProcess; // [rsp+38h] [rbp+10h] BYREF

  *ppPackageSid = 0LL;
  v3 = (unsigned __int8 *)OpenProcess(0x1000u, 0, dwPid);
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<unsigned char> *)&shProcess, v3);
  obj = shProcess._obj;
  if ( shProcess._obj || (PackageSidFromProcessHandle = ResultFromKnownLastError(), PackageSidFromProcessHandle >= 0) )
  {
    PackageSidFromProcessHandle = CallerIdentity::GetPackageSidFromProcessHandle(obj, ppPackageSid);
    if ( (((unsigned __int64)obj + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      CloseHandle(obj);
  }
  return (unsigned int)PackageSidFromProcessHandle;
}
