/*
 * XREFs of ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800BDBF8
 * Callers:
 *     AppXPreCreationExtension @ 0x18000B930 (AppXPreCreationExtension.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000AF30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000C9F0 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     PackageFamilyNameFromFullName @ 0x180013590 (PackageFamilyNameFromFullName.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x1800BDDB8 (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 */

int __fastcall CreateProcessExtensions::CreateSharedLocalFolder(const struct Common::COMMON_STRING *a1)
{
  const WCHAR *v2; // rcx
  LONG v3; // eax
  unsigned __int16 *v4; // r9
  signed int v5; // ebx
  int result; // eax
  int v7; // eax
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int16 *v10; // r9
  signed int SystemMetadataPathForPackageFamily; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int SharedLocalFolder; // eax
  bool *v15; // r8
  unsigned __int16 v16[2]; // [rsp+28h] [rbp-59h] BYREF
  _BYTE v17[12]; // [rsp+2Ch] [rbp-55h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+38h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  *(_DWORD *)v17 = 0;
  *(_DWORD *)&v17[4] = 65;
  v2 = (const WCHAR *)*((_QWORD *)a1 + 1);
  LOBYTE(v16[0]) = 0;
  v3 = PackageFamilyNameFromFullName(v2, (UINT32 *)&v17[4], packageFamilyName);
  v5 = v3;
  if ( v3 > 0 )
    v5 = (unsigned __int16)v3 | 0x80070000;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E3,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v5);
    return v5;
  }
  result = ARI::Internal::GetSystemMetadataPathForPackageFamily(
             (ARI::Internal *)packageFamilyName,
             (unsigned __int16 *)v17,
             0LL,
             v4);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result == -2147024774 )
  {
    v7 = *(_DWORD *)v17;
    if ( !*(_DWORD *)v17 )
      return -2147024809;
    *(_DWORD *)&v17[8] = 0;
    *(_QWORD *)v17 = (unsigned int)(*(_DWORD *)v17 + 13);
    v8 = (unsigned int)(v7 + 13);
    v9 = 2 * v8;
    if ( !is_mul_ok(v8, 2uLL) )
      v9 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v9, (void **)&v17[4]);
    if ( *(_QWORD *)&v17[4] )
    {
      SystemMetadataPathForPackageFamily = ARI::Internal::GetSystemMetadataPathForPackageFamily(
                                             (ARI::Internal *)packageFamilyName,
                                             (unsigned __int16 *)v17,
                                             *(unsigned int **)&v17[4],
                                             v10);
      v5 = SystemMetadataPathForPackageFamily;
      if ( SystemMetadataPathForPackageFamily > 0 )
        v5 = (unsigned __int16)SystemMetadataPathForPackageFamily | 0x80070000;
      if ( v5 >= 0 )
      {
        SharedLocalFolder = StringCchCatW(*(unsigned __int16 **)&v17[4], v8, (size_t *)L"\\SharedLocal");
        v5 = SharedLocalFolder;
        if ( SharedLocalFolder >= 0 )
        {
          SharedLocalFolder = Common::DirectoryExists(*(Common **)&v17[4], v16, v15);
          v5 = SharedLocalFolder;
          if ( SharedLocalFolder >= 0 )
          {
            if ( LOBYTE(v16[0]) )
              goto LABEL_27;
            SharedLocalFolder = AppxCreateSharedLocalFolder(*((_QWORD *)a1 + 1));
            v5 = SharedLocalFolder;
            if ( SharedLocalFolder >= 0 )
              goto LABEL_27;
            v13 = 507LL;
          }
          else
          {
            v13 = 502LL;
          }
        }
        else
        {
          v13 = 499LL;
        }
        v12 = (unsigned int)SharedLocalFolder;
      }
      else
      {
        v12 = (unsigned int)v5;
        v13 = 498LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v13,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)v12);
    }
    else
    {
      v5 = -2147024882;
    }
LABEL_27:
    Common::GlobalHeap::Free(*(PVOID *)&v17[4]);
    return v5;
  }
  return result;
}
