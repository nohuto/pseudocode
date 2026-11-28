/*
 * XREFs of GetVersionStringFromAppContainerProcess @ 0x1804EBA54
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x1804EBDD4 (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180187768 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall GetVersionStringFromAppContainerProcess(void *hProcess, wchar_t **ppszVersion)
{
  LONG PackageId; // eax
  int v5; // edi
  unsigned int v6; // edx
  void *v7; // rcx
  unsigned __int8 *obj; // rbx
  LONG v9; // eax
  unsigned int v10; // edx
  void *v11; // rcx
  unsigned __int64 v12; // rax
  wchar_t *v13; // rbx
  unsigned __int64 v15; // [rsp+20h] [rbp-38h]
  unsigned __int64 v16; // [rsp+20h] [rbp-38h]
  wchar_t **pszSource; // [rsp+28h] [rbp-30h]
  unsigned int cbPackageId; // [rsp+68h] [rbp+10h] BYREF
  CCoTaskMemPtr<unsigned char> spbPackageId; // [rsp+70h] [rbp+18h] BYREF
  wchar_t *pszVersion; // [rsp+78h] [rbp+20h] BYREF

  *ppszVersion = 0LL;
  cbPackageId = 0;
  PackageId = GetPackageId(hProcess, &cbPackageId, 0LL);
  v5 = PackageId;
  if ( PackageId > 0 )
    v5 = (unsigned __int16)PackageId | 0x80070000;
  if ( v5 == -2147024774 && cbPackageId )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spbPackageId);
    v5 = CTCoAllocPolicy::Alloc(v7, 1, v6, (void **)&spbPackageId._obj);
    if ( v5 >= 0 )
    {
      obj = spbPackageId._obj;
      v9 = GetPackageId(hProcess, &cbPackageId, spbPackageId._obj);
      v5 = v9;
      if ( v9 > 0 )
        v5 = (unsigned __int16)v9 | 0x80070000;
      if ( v5 >= 0 )
      {
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, 0LL, 0x18uLL, v15, &pszVersion);
        if ( v5 >= 0 )
        {
          v12 = *((_QWORD *)obj + 1);
          v13 = pszVersion;
          LODWORD(pszSource) = WORD1(v12);
          LODWORD(v16) = WORD2(v12);
          v5 = StringCchPrintfW(
                 pszVersion,
                 0x18uLL,
                 L"%hu.%hu.%hu.%hu",
                 HIWORD(v12),
                 v16,
                 pszSource,
                 (unsigned __int16)v12);
          if ( v5 >= 0 )
            *ppszVersion = v13;
        }
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spbPackageId);
  }
  return (unsigned int)v5;
}
