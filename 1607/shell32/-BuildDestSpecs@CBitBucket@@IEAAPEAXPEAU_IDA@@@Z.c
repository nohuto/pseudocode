/*
 * XREFs of ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x180351F7C
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180352B70 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18002C3D0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180298AA4 (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x180355428 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 */

HGLOBAL __fastcall CBitBucket::BuildDestSpecs(CBitBucket *this, struct _IDA *a2)
{
  HGLOBAL v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  const struct _ITEMID_CHILD *v7; // r8
  int v8; // eax
  LPWSTR FileNameW; // rax
  __int64 v10; // rcx
  int v11; // eax
  int v12; // ecx
  wchar_t *v13; // rsi
  __int64 v14; // r15
  const struct _ITEMID_CHILD *v15; // r8
  const unsigned __int16 *v16; // rax
  int v17; // eax
  HGLOBAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-C8h] BYREF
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
      v10 = -1LL;
      do
        ++v10;
      while ( FileNameW[v10] );
      if ( v6 + v10 + 1 < v6 )
      {
        v6 = -1LL;
        v4 = 2147942934LL;
      }
      else
      {
        v6 += v10 + 1;
        v4 = 0LL;
      }
    }
  }
  while ( (int)v4 >= 0 );
  if ( (int)v4 >= 0 )
  {
    v11 = _AllocArray<unsigned short,CTGlobalAllocPolicy>((void *)v4, 64, v6, &hMem);
    v3 = hMem;
    v12 = v11;
    if ( v11 >= 0 )
    {
      v13 = (wchar_t *)hMem;
      v20 = (unsigned __int16 *)hMem;
      hMem = (HGLOBAL)v6;
      LODWORD(v14) = 0;
      do
      {
        if ( !a2 || (_DWORD)v14 != -1 && (unsigned int)v14 >= a2->cidl )
          break;
        v14 = (unsigned int)(v14 + 1);
        v15 = (const struct _ITEMID_CHILD *)((char *)a2 + a2->aoffset[v14]);
        if ( !v15 )
          break;
        v12 = CBitBucket::_OriginalPath(v15, pszPath, (unsigned int)v15);
        if ( v12 >= 0 )
        {
          v16 = PathFindFileNameW(pszPath);
          v17 = StringCchCopyExW(v13, v6, v16, &v20, (unsigned __int64 *)&hMem, 0);
          v13 = v20;
          v12 = v17;
          v6 = (unsigned __int64)hMem;
          if ( v17 >= 0 )
          {
            v13 = v20 + 1;
            v6 = (unsigned __int64)hMem - 1;
            ++v20;
            hMem = (char *)hMem - 1;
          }
        }
      }
      while ( v12 >= 0 );
      if ( v12 < 0 )
      {
        GlobalFree(v3);
        return 0LL;
      }
    }
  }
  return v3;
}
