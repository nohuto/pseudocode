/*
 * XREFs of ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18029AD90
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802E7BB0 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802F8270 (-GetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18032F1C0 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180004830 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18001AD90 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DragQueryFileAorW @ 0x1800C7C30 (DragQueryFileAorW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18029A3A8 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x18029B0E4 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18029B214 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x18029B314 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18029B4D0 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18029B57C (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18029B700 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 */

__int64 __fastcall CFSIDLData::GetData(CFSIDLData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  CLIPFORMAT cfFormat; // r8
  __int128 v7; // xmm1
  char v8; // r12
  DWORD dwAspect; // eax
  int HDrop; // ebx
  void *v11; // rcx
  __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  char *v15; // rax
  void *v16; // rcx
  __int64 v17; // rsi
  unsigned __int64 v18; // rsi
  STGMEDIUM v20; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  struct tagFORMATETC v22; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pwszSrc[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_QWORD *)&a3->tymed = 0LL;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  cfFormat = a2->cfFormat;
  if ( a2->cfFormat == 15 && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetHDrop(this, a2, a3);
  if ( (cfFormat == word_180707A22 || cfFormat == word_180707A38) && (a2->tymed & 1) != 0 )
  {
    v7 = *(_OWORD *)&a2->dwAspect;
    *(_OWORD *)&v22.cfFormat = *(_OWORD *)&a2->cfFormat;
    v22.cfFormat = 15;
    *(_OWORD *)&v22.dwAspect = v7;
    if ( cfFormat == word_180707A38 || (v8 = 0, cfFormat == 13) )
      v8 = 1;
    dwAspect = v22.dwAspect;
    if ( cfFormat == word_180707A22 )
      dwAspect = 2;
    v22.dwAspect = dwAspect;
    HDrop = CFSIDLData::GetHDrop(this, &v22, &v20);
    if ( HDrop >= 0 )
    {
      if ( (unsigned int)DragQueryFileAorW(v20.hBitmap, 0, (char *)pwszSrc, 0x104u, 0, 0) )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( pwszSrc[v12] );
        v13 = v12 + 1;
        if ( is_mul_ok(v13, (v8 != 0) + 1LL) )
        {
          p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
          HDrop = CTGlobalAllocPolicy::Alloc(v11, 64, v13 * ((v8 != 0) + 1LL), &a3->hMetaFilePict);
          if ( HDrop >= 0 )
          {
            v15 = (char *)GlobalLock(p_hBitmap->hMetaFilePict);
            if ( v8 )
            {
              StringCchCopyW(v15, v13, (char *)pwszSrc);
            }
            else if ( v13 <= 0x7FFFFFFF )
            {
              SHUnicodeToAnsi(pwszSrc, v15, v13);
            }
            GlobalUnlock(p_hBitmap->hMetaFilePict);
            a3->tymed = 1;
            HDrop = 0;
            a3->pUnkForRelease = 0LL;
          }
        }
        else
        {
          HDrop = -2147024362;
        }
      }
      else
      {
        HDrop = -2147418113;
      }
      ReleaseStgMedium(&v20);
    }
    return (unsigned int)HDrop;
  }
  if ( cfFormat == word_180707A24 && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetNetResourceArray(this, a3);
  if ( cfFormat == g_cfFileAttributes && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetFileAttributesW(this, a3);
  if ( cfFormat == word_180707A26 && (a2->tymed & 4) != 0 )
    return (unsigned int)CFSIDLData::GetFileContents(this, a2->lindex, a3);
  if ( cfFormat == word_180707A3A && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetFileGroupDescriptor(this, a2, a3);
  if ( cfFormat != word_180707A68 )
    return (unsigned int)CIDLDataObj::GetData(this, a2, a3);
  if ( !(unsigned int)EdpGetIsManaged((unsigned __int16)word_180707A22) )
    return (unsigned int)-2147221404;
  a3->tymed = 1;
  *(_QWORD *)&v20.tymed = &pv;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  pv = 0LL;
  v20.hBitmap = 0LL;
  LOBYTE(v20.pUnkForRelease) = 1;
  HDrop = CFSIDLData::GetEnterpriseIdForSelection(this, &v20.lpszFileName);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>((__int64)&v20);
  if ( HDrop >= 0 )
  {
    v16 = pv;
    if ( !pv )
      HDrop = -2147023728;
    if ( HDrop < 0 )
      goto LABEL_52;
    v17 = -1LL;
    do
      ++v17;
    while ( *((_WORD *)pv + v17) );
    v18 = v17 + 1;
    if ( !is_mul_ok(v18, 2uLL) )
    {
      HDrop = -2147024362;
      goto LABEL_52;
    }
    HDrop = CTGlobalAllocPolicy::Alloc(pv, 64, 2 * v18, &a3->hMetaFilePict);
    if ( HDrop >= 0 )
      HDrop = StringCchCopyW((char *)a3->hBitmap, v18, (char *)pv);
  }
  v16 = pv;
LABEL_52:
  if ( v16 )
    CoTaskMemFree(v16);
  return (unsigned int)HDrop;
}
