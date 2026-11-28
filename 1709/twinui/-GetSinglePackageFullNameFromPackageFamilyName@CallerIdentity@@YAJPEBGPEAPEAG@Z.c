/*
 * XREFs of ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18048F980
 * Callers:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x18007C7CC (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18047A434 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18015F448 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18016B484 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
        const wchar_t *pszPackageFamilyName,
        wchar_t **ppszPackageFullName)
{
  int PackagesByPackageFamily; // eax
  bool v5; // sf
  int v6; // edi
  void *v7; // rcx
  void *v8; // rcx
  wchar_t **obj; // rbx
  int v10; // eax
  LONG v11; // eax
  unsigned int v12; // edx
  void *v13; // rcx
  const wchar_t *v14; // r8
  unsigned __int64 v15; // r9
  WCHAR *buffer; // [rsp+20h] [rbp-20h]
  CCoTaskMemPtr<unsigned short *> srgPackageFullNames; // [rsp+30h] [rbp-10h] BYREF
  unsigned int count; // [rsp+88h] [rbp+48h] BYREF
  unsigned int cchLength; // [rsp+90h] [rbp+50h] BYREF
  CCoTaskMemPtr<unsigned short> spszBuffer; // [rsp+98h] [rbp+58h] BYREF

  *ppszPackageFullName = 0LL;
  count = 0;
  cchLength = 0;
  PackagesByPackageFamily = GetPackagesByPackageFamily(pszPackageFamilyName, &count, 0LL, &cchLength, 0LL);
  v5 = PackagesByPackageFamily < 0;
  if ( PackagesByPackageFamily > 0 )
  {
    PackagesByPackageFamily = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    v5 = PackagesByPackageFamily < 0;
  }
  if ( v5 || count )
  {
    if ( PackagesByPackageFamily == -2147024774 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spszBuffer);
      v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(v7, 1, cchLength, &spszBuffer._obj);
      if ( v6 >= 0 )
      {
        obj = 0LL;
        if ( count == 1 )
        {
          srgPackageFullNames._obj = 0LL;
          if ( is_mul_ok(1uLL, 8uLL) )
          {
            v10 = CTCoAllocPolicy::Alloc(v8, 1, 8uLL, (void **)&srgPackageFullNames._obj);
            obj = srgPackageFullNames._obj;
            v6 = v10;
          }
          else
          {
            v6 = -2147024362;
          }
        }
        else
        {
          v6 = -2147418113;
        }
        if ( v6 >= 0 )
        {
          v11 = GetPackagesByPackageFamily(pszPackageFamilyName, &count, obj, &cchLength, spszBuffer._obj);
          v6 = v11;
          if ( v11 > 0 )
            v6 = (unsigned __int16)v11 | 0x80070000;
          if ( v6 >= 0 )
          {
            v14 = *obj;
            v15 = -1LL;
            do
              ++v15;
            while ( v14[v15] );
            v6 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v15, (unsigned __int64)buffer, ppszPackageFullName);
          }
        }
        CoTaskMemFree(obj);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spszBuffer);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v6;
}
