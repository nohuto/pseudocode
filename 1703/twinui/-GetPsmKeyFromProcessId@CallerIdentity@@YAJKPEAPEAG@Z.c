/*
 * XREFs of ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1804C7CBC
 * Callers:
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18037F980 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x18018777C (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804C7C50 (-GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessId(DWORD dwProcessId, wchar_t **ppszPsmKey)
{
  unsigned __int8 *v3; // rax
  void *obj; // rbx
  int PsmKeyFromProcessHandle; // edi
  CAutoHandle<void *> shProcess; // [rsp+38h] [rbp+10h] BYREF

  *ppszPsmKey = 0LL;
  v3 = (unsigned __int8 *)OpenProcess(0x1000u, 0, dwProcessId);
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<unsigned char> *)&shProcess, v3);
  obj = shProcess._obj;
  if ( shProcess._obj || (PsmKeyFromProcessHandle = ResultFromKnownLastError(), PsmKeyFromProcessHandle >= 0) )
  {
    PsmKeyFromProcessHandle = CallerIdentity::GetPsmKeyFromProcessHandle(obj, ppszPsmKey);
    if ( (((unsigned __int64)obj + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      CloseHandle(obj);
  }
  return (unsigned int)PsmKeyFromProcessHandle;
}
