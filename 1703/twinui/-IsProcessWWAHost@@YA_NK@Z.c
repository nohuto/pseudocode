/*
 * XREFs of ?IsProcessWWAHost@@YA_NK@Z @ 0x18040CC18
 * Callers:
 *     ?_UpdateSourceAndTargetType@CShareCharmSQMWriter@@AEAAXPEAUIDataTransferBroker@@@Z @ 0x18040D250 (-_UpdateSourceAndTargetType@CShareCharmSQMWriter@@AEAAXPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x18018777C (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 */

bool __fastcall IsProcessWWAHost(DWORD dwProcessId)
{
  unsigned __int8 *v1; // rax
  char *obj; // rbx
  bool v3; // di
  signed int v4; // ecx
  CAutoHandle<void *> shProcess; // [rsp+20h] [rbp-238h] BYREF
  WCHAR szProcessName[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = (unsigned __int8 *)OpenProcess(0x1000u, 0, dwProcessId);
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<unsigned char> *)&shProcess, v1);
  obj = (char *)shProcess._obj;
  v3 = 0;
  if ( shProcess._obj )
  {
    v4 = K32GetProcessImageFileNameW(shProcess._obj, szProcessName, 0x104u) - 11;
    if ( v4 >= 0 && (v4 <= 0 || szProcessName[v4 - 1] == 92) )
      v3 = _wcsicmp(&szProcessName[v4], L"WWAHost.exe") == 0;
  }
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  return v3;
}
