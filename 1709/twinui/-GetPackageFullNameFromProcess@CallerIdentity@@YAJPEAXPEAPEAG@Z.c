/*
 * XREFs of ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18048F29C
 * Callers:
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803B4D98 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F17C (-GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18048F358 (-GetPackageFullNameFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18048F4AC (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageFullNameFromProcess(void *hProcess, wchar_t **ppszPackageFullName)
{
  LONG PackageFullName; // eax
  signed int v5; // edi
  unsigned int v6; // edx
  void *v7; // rcx
  int v8; // eax
  wchar_t *psz; // rbx
  LONG v10; // eax
  wchar_t *v11; // rax
  unsigned __int64 v13; // [rsp+20h] [rbp-28h]
  unsigned int cchPackageFullName; // [rsp+58h] [rbp+10h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszPackageFullName; // [rsp+60h] [rbp+18h] BYREF

  *ppszPackageFullName = 0LL;
  cchPackageFullName = 0;
  PackageFullName = GetPackageFullName(hProcess, &cchPackageFullName, 0LL);
  v5 = PackageFullName;
  if ( PackageFullName > 0 )
    v5 = (unsigned __int16)PackageFullName | 0x80070000;
  if ( v5 == -2147024774 && cchPackageFullName )
  {
    spszPackageFullName._psz = 0LL;
    CoTaskMemFree(0LL);
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, 0LL, cchPackageFullName, v13, &spszPackageFullName._psz);
    psz = spszPackageFullName._psz;
    v5 = v8;
    if ( v8 >= 0 )
    {
      v10 = GetPackageFullName(hProcess, &cchPackageFullName, spszPackageFullName._psz);
      v5 = v10;
      if ( v10 > 0 )
        v5 = (unsigned __int16)v10 | 0x80070000;
      if ( v5 >= 0 )
      {
        v11 = psz;
        psz = 0LL;
        *ppszPackageFullName = v11;
      }
    }
    CoTaskMemFree(psz);
  }
  return (unsigned int)v5;
}
