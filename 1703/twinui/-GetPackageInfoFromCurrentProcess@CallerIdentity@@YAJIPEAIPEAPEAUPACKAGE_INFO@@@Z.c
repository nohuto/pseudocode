/*
 * XREFs of ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1804C612C
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1804C61E8 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180187768 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromCurrentProcess(
        UINT32 flags,
        unsigned int *pcPackages,
        PACKAGE_INFO **ppPackageInfo)
{
  int v6; // ebx
  void *v7; // rcx
  unsigned __int8 *obj; // rdi
  LONG CurrentPackageInfo; // eax
  unsigned int cb; // [rsp+58h] [rbp+38h] BYREF
  unsigned int cPackageInfos; // [rsp+60h] [rbp+40h] BYREF
  CCoTaskMemPtr<unsigned char> spbPackageInfo; // [rsp+68h] [rbp+48h] BYREF

  *pcPackages = 0;
  *ppPackageInfo = 0LL;
  cb = 0;
  if ( GetCurrentPackageInfo(flags, &cb, 0LL, &cPackageInfos) == 122 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spbPackageInfo);
    v6 = CTCoAllocPolicy::Alloc(v7, 1, cb, (void **)&spbPackageInfo._obj);
    if ( v6 >= 0 )
    {
      obj = spbPackageInfo._obj;
      CurrentPackageInfo = GetCurrentPackageInfo(flags, &cb, spbPackageInfo._obj, &cPackageInfos);
      v6 = CurrentPackageInfo;
      if ( CurrentPackageInfo > 0 )
        v6 = (unsigned __int16)CurrentPackageInfo | 0x80070000;
      if ( v6 >= 0 )
      {
        spbPackageInfo._obj = 0LL;
        *pcPackages = cPackageInfos;
        *ppPackageInfo = (PACKAGE_INFO *)obj;
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spbPackageInfo);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}
