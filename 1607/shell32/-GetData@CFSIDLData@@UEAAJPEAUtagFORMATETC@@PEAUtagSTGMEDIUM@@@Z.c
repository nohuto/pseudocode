/*
 * XREFs of ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017C810
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180352B70 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1803D3E60 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1803DD2F0 (-GetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1800458F0 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093060 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     DragQueryFileAorW @ 0x180261C30 (DragQueryFileAorW.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18027E178 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x18030089C (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1803009CC (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x180300ACC (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180300C88 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180300D34 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180300EB8 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 */

__int64 __fastcall CFSIDLData::GetData(CFSIDLData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  CLIPFORMAT cfFormat; // r8
  int EnterpriseIdForSelection; // ebx
  __int128 v9; // xmm1
  char v10; // r12
  DWORD dwAspect; // eax
  void *v12; // rcx
  __int64 v13; // rsi
  unsigned __int64 v14; // rsi
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *v15; // r15
  char *v16; // rax
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  void *v18; // rcx
  char *v19; // r14
  const WCHAR *v20; // rax
  __int64 v21; // rsi
  unsigned __int64 v22; // rsi
  STGMEDIUM v23; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  struct tagFORMATETC v25; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pwszSrc[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_QWORD *)&a3->tymed = 0LL;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  cfFormat = a2->cfFormat;
  if ( a2->cfFormat == 15 && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetHDrop(this, a2, a3);
  if ( cfFormat != word_1806BA8D2 && cfFormat != word_1806BA8E8 || (a2->tymed & 1) == 0 )
  {
    if ( cfFormat == word_1806BA8D4 && (a2->tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetNetResourceArray(this, a3);
    if ( cfFormat == g_cfFileAttributes && (a2->tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetFileAttributesW(this, a3);
    if ( cfFormat == word_1806BA8D6 && (a2->tymed & 4) != 0 )
      return (unsigned int)CFSIDLData::GetFileContents(this, a2->lindex, a3);
    if ( cfFormat == word_1806BA8EA && (a2->tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetFileGroupDescriptor(this, a2, a3);
    if ( cfFormat != word_1806BA918 )
      return (unsigned int)CIDLDataObj::GetData(this, a2, a3);
    if ( !(unsigned int)EdpGetIsManaged((unsigned __int16)word_1806BA8D2) )
      return (unsigned int)-2147221404;
    a3->tymed = 1;
    p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
    *(_QWORD *)&v23.tymed = &pv;
    a3->hBitmap = 0LL;
    a3->pUnkForRelease = 0LL;
    pv = 0LL;
    v23.hBitmap = 0LL;
    LOBYTE(v23.pUnkForRelease) = 1;
    EnterpriseIdForSelection = CFSIDLData::GetEnterpriseIdForSelection(this, &v23.lpszFileName);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(&v23);
    if ( EnterpriseIdForSelection >= 0 )
    {
      v18 = pv;
      v19 = (char *)&pszPath;
      v20 = &pszPath;
      if ( pv )
        v20 = (const WCHAR *)pv;
      v21 = -1LL;
      do
        ++v21;
      while ( v20[v21] );
      v22 = v21 + 1;
      if ( !is_mul_ok(v22, 2uLL) )
      {
        EnterpriseIdForSelection = -2147024362;
        goto LABEL_56;
      }
      EnterpriseIdForSelection = CTGlobalAllocPolicy::Alloc(pv, 64, 2 * v22, &p_hBitmap->hMetaFilePict);
      if ( EnterpriseIdForSelection >= 0 )
      {
        if ( pv )
          v19 = (char *)pv;
        EnterpriseIdForSelection = StringCchCopyW((char *)p_hBitmap->hBitmap, v22, v19);
      }
    }
    v18 = pv;
LABEL_56:
    if ( v18 )
      CoTaskMemFree(v18);
    return (unsigned int)EnterpriseIdForSelection;
  }
  v9 = *(_OWORD *)&a2->dwAspect;
  *(_OWORD *)&v25.cfFormat = *(_OWORD *)&a2->cfFormat;
  v25.cfFormat = 15;
  *(_OWORD *)&v25.dwAspect = v9;
  if ( cfFormat == word_1806BA8E8 || (v10 = 0, cfFormat == 13) )
    v10 = 1;
  dwAspect = v25.dwAspect;
  if ( cfFormat == word_1806BA8D2 )
    dwAspect = 2;
  v25.dwAspect = dwAspect;
  EnterpriseIdForSelection = CFSIDLData::GetHDrop(this, &v25, &v23);
  if ( EnterpriseIdForSelection >= 0 )
  {
    if ( (unsigned int)DragQueryFileAorW(v23.hBitmap, 0, 0) )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( pwszSrc[v13] );
      v14 = v13 + 1;
      if ( is_mul_ok(v14, (v10 != 0) + 1LL) )
      {
        v15 = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
        EnterpriseIdForSelection = CTGlobalAllocPolicy::Alloc(v12, 64, v14 * ((v10 != 0) + 1LL), &a3->hMetaFilePict);
        if ( EnterpriseIdForSelection >= 0 )
        {
          v16 = (char *)GlobalLock(v15->hMetaFilePict);
          if ( v10 )
          {
            StringCchCopyW(v16, v14, (char *)pwszSrc);
          }
          else if ( v14 <= 0x7FFFFFFF )
          {
            SHUnicodeToAnsi(pwszSrc, v16, v14);
          }
          GlobalUnlock(v15->hMetaFilePict);
          a3->tymed = 1;
          EnterpriseIdForSelection = 0;
          a3->pUnkForRelease = 0LL;
        }
      }
      else
      {
        EnterpriseIdForSelection = -2147024362;
      }
    }
    else
    {
      EnterpriseIdForSelection = -2147418113;
    }
    ReleaseStgMedium(&v23);
  }
  return (unsigned int)EnterpriseIdForSelection;
}
