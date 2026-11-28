/*
 * XREFs of ?GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804C5F1C
 * Callers:
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1804B8FA0 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804C5E54 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageFamilyNameFromProcess(void *hProcess, wchar_t **ppszPackageFamilyName)
{
  LONG PackageFamilyName; // eax
  signed int v5; // edi
  unsigned int v6; // edx
  void *v7; // rcx
  int v8; // eax
  wchar_t *psz; // rbx
  LONG v10; // eax
  wchar_t *v11; // rax
  unsigned __int64 v13; // [rsp+20h] [rbp-28h]
  unsigned int cchPackageFamilyName; // [rsp+58h] [rbp+10h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszPackageFamilyName; // [rsp+60h] [rbp+18h] BYREF

  *ppszPackageFamilyName = 0LL;
  cchPackageFamilyName = 0;
  PackageFamilyName = GetPackageFamilyName(hProcess, &cchPackageFamilyName, 0LL);
  v5 = PackageFamilyName;
  if ( PackageFamilyName > 0 )
    v5 = (unsigned __int16)PackageFamilyName | 0x80070000;
  if ( v5 == -2147024774 && cchPackageFamilyName )
  {
    spszPackageFamilyName._psz = 0LL;
    CoTaskMemFree(0LL);
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, 0LL, cchPackageFamilyName, v13, &spszPackageFamilyName._psz);
    psz = spszPackageFamilyName._psz;
    v5 = v8;
    if ( v8 >= 0 )
    {
      v10 = GetPackageFamilyName(hProcess, &cchPackageFamilyName, spszPackageFamilyName._psz);
      v5 = v10;
      if ( v10 > 0 )
        v5 = (unsigned __int16)v10 | 0x80070000;
      if ( v5 >= 0 )
      {
        v11 = psz;
        psz = 0LL;
        *ppszPackageFamilyName = v11;
      }
    }
    CoTaskMemFree(psz);
  }
  return (unsigned int)v5;
}
