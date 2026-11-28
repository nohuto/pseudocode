/*
 * XREFs of ?CreateAlternateStreamFileName@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x180458AA0
 * Callers:
 *     SHELL32_CreateAlternateStreamFileName @ 0x1802C0EB0 (SHELL32_CreateAlternateStreamFileName.c)
 *     ?SetFileNameAndMode@CExtrinsicPropertyStore@@UEAAJPEBGK@Z @ 0x1803E5330 (-SetFileNameAndMode@CExtrinsicPropertyStore@@UEAAJPEBGK@Z.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x18043E1E8 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAG.c)
 *     ?CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z @ 0x18045852C (-CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z.c)
 *     ?_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z @ 0x180498238 (-_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateAlternateStreamFileName(
        LPCWCH lpString1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  __int64 v5; // rax
  char v8; // si
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rdi
  int v12; // ebx
  __int64 v13; // rdx
  void *v14; // rdi
  WCHAR *v15; // r9
  __int64 bIgnoreCase; // [rsp+20h] [rbp-68h]
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  WCHAR String2[8]; // [rsp+38h] [rbp-50h] BYREF

  *(_QWORD *)a3 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v8 = 1;
  v9 = -1LL;
  v10 = v5 + 1;
  do
    ++v9;
  while ( lpString1[v9] );
  v11 = v9 + v10;
  if ( v9 + v10 < v9 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v12 = 0;
    wcscpy(String2, L"\\\\?\\");
    if ( v11 <= 0x103 || CompareStringOrdinal(lpString1, 4, String2, 4, 1) == 2 )
    {
      v8 = 0;
    }
    else if ( v11 + 4 < v11 )
    {
      v11 = -1LL;
      v12 = -2147024362;
    }
    else
    {
      v11 += 4LL;
    }
    if ( v12 >= 0 )
    {
      v12 = _AllocStringWorker<CTCoAllocPolicy>(v9, (__int64)a2, 0LL, v11, bIgnoreCase, (char **)&pv);
      if ( v12 >= 0 )
      {
        v13 = v11 + 1;
        v14 = pv;
        v15 = String2;
        if ( !v8 )
          v15 = (WCHAR *)&pvParam;
        v12 = StringCchPrintfW((unsigned __int16 *)pv, v13, L"%s%s:%s", v15, lpString1, a2);
        if ( v12 >= 0 )
        {
          *(_QWORD *)a3 = v14;
          v14 = 0LL;
        }
        CoTaskMemFree(v14);
      }
    }
  }
  return (unsigned int)v12;
}
