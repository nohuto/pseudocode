/*
 * XREFs of ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1802BB298
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802BBEC0 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800D7840 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1801E0370 (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x1802BE6A8 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 */

HGLOBAL __fastcall CBitBucket::BuildDestSpecs(CBitBucket *this, struct _IDA *a2)
{
  HGLOBAL v3; // rdi
  unsigned __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  const struct _ITEMID_CHILD *v7; // r8
  int v8; // eax
  LPWSTR FileNameW; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  int v14; // eax
  int v15; // ecx
  wchar_t *v16; // rsi
  __int64 v17; // r15
  const struct _ITEMID_CHILD *v18; // r8
  const wchar_t *v19; // rax
  int v20; // eax
  HGLOBAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v23; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = 0LL;
  hMem = 0LL;
  v4 = 0LL;
  LODWORD(v5) = 0;
  v6 = 1LL;
  do
  {
    if ( !a2 || (_DWORD)v5 != -1 && (unsigned int)v5 >= a2->cidl )
      break;
    v5 = (unsigned int)(v5 + 1);
    v7 = (const struct _ITEMID_CHILD *)((char *)a2 + a2->aoffset[v5]);
    if ( !v7 )
      break;
    v8 = CBitBucket::_OriginalPath(v7, pszPath, (unsigned int)v7);
    v4 = (unsigned int)v8;
    if ( v8 >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v10 = v6;
      v11 = -1LL;
      do
        ++v11;
      while ( FileNameW[v11] );
      v12 = -1LL;
      v13 = v6 + v11 + 1;
      if ( v13 >= v6 )
        v12 = v13;
      v6 = v12;
      v4 = v13 < v10 ? 0x80070216 : 0;
    }
  }
  while ( (v4 & 0x80000000) == 0LL );
  if ( (v4 & 0x80000000) == 0LL )
  {
    v14 = _AllocArray<unsigned short,CTGlobalAllocPolicy>((void *)v4, 0x40u, v6, &hMem);
    v3 = hMem;
    v15 = v14;
    if ( v14 >= 0 )
    {
      v16 = (wchar_t *)hMem;
      v23 = (unsigned __int16 *)hMem;
      hMem = (HGLOBAL)v6;
      LODWORD(v17) = 0;
      do
      {
        if ( !a2 || (_DWORD)v17 != -1 && (unsigned int)v17 >= a2->cidl )
          break;
        v17 = (unsigned int)(v17 + 1);
        v18 = (const struct _ITEMID_CHILD *)((char *)a2 + a2->aoffset[v17]);
        if ( !v18 )
          break;
        v15 = CBitBucket::_OriginalPath(v18, pszPath, (unsigned int)v18);
        if ( v15 >= 0 )
        {
          v19 = PathFindFileNameW(pszPath);
          v20 = StringCchCopyExW(v16, v6, v19, &v23, (unsigned __int64 *)&hMem, 0);
          v16 = v23;
          v15 = v20;
          v6 = (unsigned __int64)hMem;
          if ( v20 >= 0 )
          {
            v16 = v23 + 1;
            v6 = (unsigned __int64)hMem - 1;
            ++v23;
            hMem = (char *)hMem - 1;
          }
        }
      }
      while ( v15 >= 0 );
      if ( v15 < 0 )
      {
        GlobalFree(v3);
        return 0LL;
      }
    }
  }
  return v3;
}
