/*
 * XREFs of ?GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180495C50
 * Callers:
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x180495EC4 (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x18007D1A0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetSystemAppDataKey(
        const wchar_t *pszPackageFamilyMoniker,
        unsigned int phSystemAppDataKey,
        HKEY__ **a3)
{
  HANDLE CurrentProcess; // rax
  signed int Error; // edi
  __int64 v7; // rsi
  int v8; // eax
  unsigned __int64 v9; // rax
  WCHAR *v10; // rbx
  LSTATUS v11; // eax
  char *obj; // rcx
  unsigned int cch; // [rsp+68h] [rbp+38h] BYREF
  CAutoHandle<void *> shUser; // [rsp+70h] [rbp+40h] BYREF
  CAutoHandle<HKEY__ *> shkeyPackageRoot; // [rsp+78h] [rbp+48h] BYREF

  cch = phSystemAppDataKey;
  *a3 = 0LL;
  shUser._obj = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &shUser._obj) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_20;
  }
  v7 = OpenStateExplicit(shUser._obj, pszPackageFamilyMoniker);
  if ( !v7 )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_20;
  }
  cch = 0;
  if ( (unsigned int)GetSystemAppDataKey(v7, 0LL, 0LL, &cch) )
    goto LABEL_18;
  v8 = ResultFromKnownLastError();
  Error = v8;
  if ( v8 == -2147024774 )
  {
    v9 = 2LL * cch;
    if ( !is_mul_ok(cch, 2uLL) )
      v9 = -1LL;
    v10 = (WCHAR *)operator new[](v9, &std::nothrow);
    if ( v10 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shkeyPackageRoot);
      if ( (unsigned int)GetSystemAppDataKey(v7, &shkeyPackageRoot, v10, &cch)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v11 = RegOpenKeyExW(shkeyPackageRoot._obj, v10, 0, 0x20019u, a3);
        Error = v11;
        if ( v11 > 0 )
          Error = (unsigned __int16)v11 | 0x80070000;
      }
      CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shkeyPackageRoot);
    }
    else
    {
      Error = -2147024882;
    }
    operator delete(v10);
    goto LABEL_19;
  }
  if ( v8 >= 0 )
LABEL_18:
    Error = -2147418113;
LABEL_19:
  CloseState(v7);
LABEL_20:
  obj = (char *)shUser._obj;
  shUser._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  return (unsigned int)Error;
}
