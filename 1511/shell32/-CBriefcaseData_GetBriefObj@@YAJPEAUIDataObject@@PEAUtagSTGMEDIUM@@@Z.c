/*
 * XREFs of ?CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z @ 0x1802F7E60
 * Callers:
 *     ?GetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802F8270 (-GetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18001AD90 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     IDA_ILClone @ 0x1800B9344 (IDA_ILClone.c)
 *     SHGetItemArrayFromDataObj @ 0x1800B936C (SHGetItemArrayFromDataObj.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetBriefcaseRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGH@Z @ 0x1802F8154 (-GetBriefcaseRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGH@Z.c)
 */

__int64 __fastcall CBriefcaseData_GetBriefObj(struct IDataObject *a1, struct tagSTGMEDIUM *a2)
{
  int v3; // ebx
  unsigned int *v4; // rsi
  unsigned __int64 v5; // rcx
  int v6; // ebp
  unsigned int v7; // r15d
  HBITMAP v8; // r14
  WCHAR *v9; // rdi
  unsigned int v10; // ebp
  const ITEMIDLIST *v11; // rax
  ITEMIDLIST *v12; // r15
  __int64 v13; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v14; // rax
  int v15; // r8d
  const struct _ITEMIDLIST_ABSOLUTE *v16; // rsi
  int BriefcaseRoot; // eax
  void *v19; // [rsp+20h] [rbp-68h] BYREF
  STGMEDIUM v20; // [rsp+28h] [rbp-60h] BYREF

  v3 = SHGetItemArrayFromDataObj((__int64)a1, (__int64)&v20, (__int64)&v19);
  if ( v3 >= 0 )
  {
    v4 = (unsigned int *)v19;
    v5 = 520LL * *(unsigned int *)v19;
    if ( v5 > 0xFFFFFFFF
      || (v6 = v5 + 2, (int)v5 + 2 < (unsigned int)v5)
      || (v7 = v5 + 546, (int)v5 + 546 < (unsigned int)(v5 + 2)) )
    {
      v3 = -2147024362;
    }
    else
    {
      v3 = CTGlobalAllocPolicy::Alloc((void *)v5, 64, v7, &v19);
      if ( v3 >= 0 )
      {
        v8 = (HBITMAP)v19;
        *(_DWORD *)v19 = v7;
        v9 = (WCHAR *)(v8 + 5);
        *((_DWORD *)v8 + 3) = *v4;
        *((_DWORD *)v8 + 4) = v6;
        v10 = 0;
        for ( *((_DWORD *)v8 + 1) = 20; v10 < *v4; ++v10 )
        {
          v11 = IDA_ILClone(v4, v10);
          v12 = (ITEMIDLIST *)v11;
          if ( !v11 )
            break;
          SHGetPathFromIDListEx(v11, v9, 0x104u, 2);
          v13 = -1LL;
          do
            ++v13;
          while ( v9[v13] );
          v9 += v13 + 1;
          CoTaskMemFree(v12);
        }
        *v9 = 0;
        if ( v10 >= *v4 )
        {
          *((_DWORD *)v8 + 2) = (_DWORD)v9 + 2 - (_DWORD)v8;
          v14 = (const struct _ITEMIDLIST_ABSOLUTE *)IDA_ILClone(v4, 0);
          v16 = v14;
          if ( v14 )
          {
            BriefcaseRoot = GetBriefcaseRoot(v14, v9 + 1, v15);
            a2->tymed = 1;
            v3 = BriefcaseRoot;
            a2->hBitmap = v8;
            a2->pUnkForRelease = 0LL;
            CoTaskMemFree(v16);
          }
        }
      }
    }
    ReleaseStgMediumHGLOBAL(v5, &v20);
  }
  return (unsigned int)v3;
}
