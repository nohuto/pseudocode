/*
 * XREFs of ?FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z @ 0x18058D404
 * Callers:
 *     ?_CopySecondaryTiles@@YAKPEAX@Z @ 0x180229FA0 (-_CopySecondaryTiles@@YAKPEAX@Z.c)
 *     ?LoadFromDisk@CPackageInformation@@UEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1803FB540 (-LoadFromDisk@CPackageInformation@@UEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z.c)
 *     ?_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z @ 0x180401520 (-_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z.c)
 *     ?DeleteFilesWithPrefix@@YAXPEBG0@Z @ 0x18058D388 (-DeleteFilesWithPrefix@@YAXPEBG0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall FileEnumerator(
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        __int64 a3,
        char a4,
        int (*pObjectName)(void *, const unsigned __int16 *, unsigned int),
        void *a6)
{
  HRESULT v8; // ebx
  HANDLE FirstFileW; // rsi
  int v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR v15[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszPathOut[264]; // [rsp+480h] [rbp+380h] BYREF

  v8 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
  if ( v8 >= 0 )
  {
    v8 = -2147023727;
    FirstFileW = FindFirstFileW(pszPathOut, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      v10 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD))pObjectName)(a6, 0LL, 0LL);
      v8 = v10;
      if ( a4 || v10 >= 0 )
      {
        do
        {
          if ( FindFileData.cFileName[0] != 46
            || FindFileData.cFileName[1] && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2]) )
          {
            v11 = PathCchCombine(v15, 0x104uLL, pszPathIn, FindFileData.cFileName);
            if ( v11 >= 0 )
              v11 = ((__int64 (__fastcall *)(void *, WCHAR *, _QWORD))pObjectName)(
                      a6,
                      v15,
                      FindFileData.dwFileAttributes);
            if ( v8 >= 0 )
              v8 = v11;
          }
        }
        while ( (a4 || v8 >= 0) && FindNextFileW(FirstFileW, &FindFileData) );
      }
      v12 = ((__int64 (__fastcall *)(void *, _QWORD, __int64))pObjectName)(a6, 0LL, 1LL);
      if ( v8 >= 0 )
        v8 = v12;
      FindClose(FirstFileW);
    }
  }
  return (unsigned int)v8;
}
