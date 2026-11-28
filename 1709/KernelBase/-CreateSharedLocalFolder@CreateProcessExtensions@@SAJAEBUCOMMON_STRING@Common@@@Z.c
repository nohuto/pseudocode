/*
 * XREFs of ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800D6D34
 * Callers:
 *     AppXPreCreationExtension @ 0x1800564E0 (AppXPreCreationExtension.c)
 * Callees:
 *     PackageFamilyNameFromFullName @ 0x180002DB0 (PackageFamilyNameFromFullName.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180052BDC (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x1800D6FB0 (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 */

int __fastcall CreateProcessExtensions::CreateSharedLocalFolder(const struct Common::COMMON_STRING *a1)
{
  const WCHAR *v2; // rcx
  LONG v3; // eax
  unsigned __int16 *v4; // r9
  signed int v5; // ebx
  int result; // eax
  int v7; // eax
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  unsigned __int16 *v10; // r9
  BYTE *v11; // rsi
  signed int SystemMetadataPathForPackageFamily; // eax
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  BYTE *i; // rdx
  unsigned __int64 v16; // rdx
  char *v17; // rcx
  bool *v18; // r8
  __int64 v19; // r9
  const char *v20; // rdx
  __int16 v21; // ax
  int v22; // eax
  unsigned __int64 v23; // r9
  int SharedLocalFolder; // eax
  unsigned __int16 v25[2]; // [rsp+20h] [rbp-C8h] BYREF
  unsigned __int16 v26[2]; // [rsp+24h] [rbp-C4h] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+28h] [rbp-C0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+30h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  packageFamilyNameLength[0] = 65;
  v2 = (const WCHAR *)*((_QWORD *)a1 + 1);
  *(_DWORD *)v26 = 0;
  LOBYTE(v25[0]) = 0;
  v3 = PackageFamilyNameFromFullName(v2, packageFamilyNameLength, packageFamilyName);
  v5 = v3;
  if ( v3 > 0 )
    v5 = (unsigned __int16)v3 | 0x80070000;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F8,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v5);
    return v5;
  }
  result = ARI::Internal::GetSystemMetadataPathForPackageFamily((ARI::Internal *)packageFamilyName, v26, 0LL, v4);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result == -2147024774 )
  {
    v7 = *(_DWORD *)v26;
    if ( !*(_DWORD *)v26 )
      return -2147024809;
    *(_DWORD *)v26 += 13;
    v8 = (unsigned int)(v7 + 13);
    v9 = 2 * v8;
    *(_QWORD *)packageFamilyNameLength = 0LL;
    if ( !is_mul_ok(v8, 2uLL) )
      v9 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v9, (void **)packageFamilyNameLength);
    v11 = *(BYTE **)packageFamilyNameLength;
    if ( !*(_QWORD *)packageFamilyNameLength )
    {
      v5 = -2147024882;
LABEL_45:
      Common::GlobalHeap::Free(v11);
      return v5;
    }
    SystemMetadataPathForPackageFamily = ARI::Internal::GetSystemMetadataPathForPackageFamily(
                                           (ARI::Internal *)packageFamilyName,
                                           v26,
                                           *(BYTE **)packageFamilyNameLength,
                                           v10);
    v5 = SystemMetadataPathForPackageFamily;
    if ( SystemMetadataPathForPackageFamily > 0 )
      v5 = (unsigned __int16)SystemMetadataPathForPackageFamily | 0x80070000;
    if ( v5 >= 0 )
    {
      v5 = 0;
      if ( v8 - 1 > 0x7FFFFFFE )
        v5 = -2147024809;
      if ( v5 < 0 )
        goto LABEL_26;
      v14 = v8;
      for ( i = v11; v14; --v14 )
      {
        if ( !*(_WORD *)i )
          break;
        i += 2;
      }
      v5 = -2147024809;
      if ( v14 )
      {
        v5 = 0;
        v16 = v8 - v14;
      }
      else
      {
LABEL_26:
        v16 = 0LL;
      }
      if ( v5 >= 0 )
      {
        v17 = (char *)&v11[2 * v16];
        v5 = 0;
        v18 = (bool *)(v8 - v16);
        if ( v8 == v16 )
          goto LABEL_35;
        v19 = 2147483646LL;
        v20 = (const char *)(L"\\SharedLocal" - v17);
        while ( v19 )
        {
          v21 = *(_WORD *)&v17[(_QWORD)v20];
          if ( !v21 )
            break;
          *(_WORD *)v17 = v21;
          --v19;
          v17 += 2;
          if ( !--v18 )
            goto LABEL_35;
        }
        if ( !v18 )
        {
LABEL_35:
          v17 -= 2;
          v5 = -2147024774;
        }
        *(_WORD *)v17 = 0;
        if ( v5 >= 0 )
        {
          v22 = Common::DirectoryExists((Common *)v11, v25, v18);
          v5 = v22;
          if ( v22 >= 0 )
          {
            if ( LOBYTE(v25[0]) )
              goto LABEL_45;
            SharedLocalFolder = AppxCreateSharedLocalFolder(*((_QWORD *)a1 + 1));
            v5 = SharedLocalFolder;
            if ( SharedLocalFolder >= 0 )
              goto LABEL_45;
            v23 = (unsigned int)SharedLocalFolder;
            v13 = 528LL;
          }
          else
          {
            v23 = (unsigned int)v22;
            v13 = 523LL;
          }
          goto LABEL_44;
        }
      }
      v13 = 520LL;
    }
    else
    {
      v13 = 519LL;
    }
    v23 = (unsigned int)v5;
LABEL_44:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)v23);
    goto LABEL_45;
  }
  return result;
}
