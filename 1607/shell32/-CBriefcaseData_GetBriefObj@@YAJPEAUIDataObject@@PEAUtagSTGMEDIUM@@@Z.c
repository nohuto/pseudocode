/*
 * XREFs of ?CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z @ 0x1803DCF3C
 * Callers:
 *     ?GetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1803DD2F0 (-GetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x180045510 (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180045538 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093060 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetBriefcaseRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGH@Z @ 0x1803DD1E4 (-GetBriefcaseRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGH@Z.c)
 */

__int64 __fastcall CBriefcaseData_GetBriefObj(struct IDataObject *a1, struct tagSTGMEDIUM *a2)
{
  int v3; // ebx
  struct _IDA *v4; // rsi
  unsigned __int64 v5; // rcx
  UINT v6; // ebp
  UINT v7; // r15d
  struct _IDA *v8; // r14
  WCHAR *aoffset; // rdi
  UINT v10; // ebp
  struct _ITEMIDLIST_ABSOLUTE *v11; // rax
  struct _ITEMIDLIST_ABSOLUTE *v12; // r15
  __int64 v13; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v14; // rax
  int v15; // r8d
  struct _ITEMIDLIST_ABSOLUTE *v16; // rsi
  int BriefcaseRoot; // eax
  struct _IDA *v19; // [rsp+20h] [rbp-68h] BYREF
  struct tagSTGMEDIUM v20; // [rsp+28h] [rbp-60h] BYREF

  v3 = SHGetItemArrayFromDataObj(a1, &v20, &v19);
  if ( v3 >= 0 )
  {
    v4 = v19;
    v5 = 520LL * v19->cidl;
    if ( v5 > 0xFFFFFFFF
      || (v6 = v5 + 2, (int)v5 + 2 < (unsigned int)v5)
      || (v7 = v5 + 546, (int)v5 + 546 < (unsigned int)(v5 + 2)) )
    {
      v3 = -2147024362;
    }
    else
    {
      v3 = CTGlobalAllocPolicy::Alloc((void *)v5, 64, v7, (void **)&v19);
      if ( v3 >= 0 )
      {
        v8 = v19;
        v19->cidl = v7;
        aoffset = (WCHAR *)v8[2].aoffset;
        v8[1].aoffset[0] = v4->cidl;
        v8[2].cidl = v6;
        v10 = 0;
        for ( v8->aoffset[0] = 20; v10 < v4->cidl; ++v10 )
        {
          v11 = IDA_ILClone(v4, v10);
          v12 = v11;
          if ( !v11 )
            break;
          SHGetPathFromIDListEx((LPCITEMIDLIST)v11, aoffset, 0x104u, 2);
          v13 = -1LL;
          do
            ++v13;
          while ( aoffset[v13] );
          aoffset += v13 + 1;
          CoTaskMemFree(v12);
        }
        *aoffset = 0;
        if ( v10 >= v4->cidl )
        {
          v8[1].cidl = (_DWORD)aoffset + 2 - (_DWORD)v8;
          v14 = IDA_ILClone(v4, 0);
          v16 = v14;
          if ( v14 )
          {
            BriefcaseRoot = GetBriefcaseRoot(v14, aoffset + 1, v15);
            a2->tymed = 1;
            v3 = BriefcaseRoot;
            a2->hBitmap = (HBITMAP)v8;
            a2->pUnkForRelease = 0LL;
            CoTaskMemFree(v16);
          }
        }
      }
    }
    ReleaseStgMediumHGLOBAL((const void *)v5, &v20);
  }
  return (unsigned int)v3;
}
