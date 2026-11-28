/*
 * XREFs of ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1804C6334
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1804C61E8 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180187768 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
        const wchar_t *pszPackageFullName,
        UINT32 flags,
        unsigned int *pcPackages,
        PACKAGE_INFO **ppPackageInfo)
{
  LONG v7; // eax
  int v8; // ebx
  LONG PackageInfo; // eax
  void *v10; // rcx
  unsigned __int8 *obj; // rdi
  LONG v12; // eax
  CCoTaskMemPtr<unsigned char> spbPackageInfo; // [rsp+30h] [rbp-10h] BYREF
  _PACKAGE_INFO_REFERENCE *packageInfoRef; // [rsp+38h] [rbp-8h] BYREF
  unsigned int cb; // [rsp+80h] [rbp+40h] BYREF
  unsigned int cPackageInfos; // [rsp+88h] [rbp+48h] BYREF

  *pcPackages = 0;
  *ppPackageInfo = 0LL;
  v7 = OpenPackageInfoByFullName(pszPackageFullName, 0, &packageInfoRef);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    cb = 0;
    PackageInfo = GetPackageInfo(packageInfoRef, flags, &cb, 0LL, &cPackageInfos);
    v8 = PackageInfo;
    if ( PackageInfo > 0 )
      v8 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v8 == -2147024774 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spbPackageInfo);
      v8 = CTCoAllocPolicy::Alloc(v10, 1, cb, (void **)&spbPackageInfo._obj);
      if ( v8 >= 0 )
      {
        obj = spbPackageInfo._obj;
        v12 = GetPackageInfo(packageInfoRef, flags, &cb, spbPackageInfo._obj, &cPackageInfos);
        v8 = v12;
        if ( v12 > 0 )
          v8 = (unsigned __int16)v12 | 0x80070000;
        if ( v8 >= 0 )
        {
          spbPackageInfo._obj = 0LL;
          *pcPackages = cPackageInfos;
          *ppPackageInfo = (PACKAGE_INFO *)obj;
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spbPackageInfo);
    }
    ClosePackageInfo(packageInfoRef);
  }
  return (unsigned int)v8;
}
