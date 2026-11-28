/*
 * XREFs of ?GetPackageFullNameFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18048F358
 * Callers:
 *     ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z @ 0x1802A8F08 (--0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x18015F480 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18048F29C (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageFullNameFromWindow(HWND hwnd, wchar_t **ppszPackageFullName)
{
  int PackageFullNameFromProcess; // edi
  unsigned __int8 *v4; // rax
  void *obj; // rbx
  unsigned int dwProcess; // [rsp+38h] [rbp+10h] BYREF
  CAutoHandle<void *> shProcess; // [rsp+40h] [rbp+18h] BYREF

  *ppszPackageFullName = 0LL;
  if ( GetWindowThreadProcessId(hwnd, &dwProcess)
    || (PackageFullNameFromProcess = ResultFromKnownLastError(), PackageFullNameFromProcess >= 0) )
  {
    v4 = (unsigned __int8 *)OpenProcess(0x1000u, 0, dwProcess);
    CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<unsigned char> *)&shProcess, v4);
    obj = shProcess._obj;
    if ( shProcess._obj || (PackageFullNameFromProcess = ResultFromKnownLastError(), PackageFullNameFromProcess >= 0) )
    {
      PackageFullNameFromProcess = CallerIdentity::GetPackageFullNameFromProcess(obj, ppszPackageFullName);
      if ( (((unsigned __int64)obj + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        CloseHandle(obj);
    }
  }
  return (unsigned int)PackageFullNameFromProcess;
}
