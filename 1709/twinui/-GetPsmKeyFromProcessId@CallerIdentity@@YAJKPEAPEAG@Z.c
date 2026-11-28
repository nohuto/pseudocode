/*
 * XREFs of ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1804914B0
 * Callers:
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18034AC90 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x18015F480 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180491444 (-GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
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
