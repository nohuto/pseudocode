/*
 * XREFs of ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x180250AE8
 * Callers:
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180251758 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHCreateItemWithParent @ 0x18008F270 (SHCreateItemWithParent.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180090580 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800905CC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A5EF0 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801E06E0 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CFSIDLData::CreateHDrop(struct IDataObject *this, struct tagSTGMEDIUM *a2, int a3)
{
  struct IDataObject *v4; // r14
  signed int v5; // ebx
  IShellFolder *v6; // rsi
  const void *v7; // rcx
  unsigned __int128 v8; // rax
  unsigned __int64 lpVtbl_low; // kr00_8
  SIZE_T v10; // r13
  unsigned __int64 v11; // kr10_8
  void *v12; // rcx
  HBITMAP v13; // r15
  unsigned int v14; // r8d
  _WORD *v15; // r9
  __int64 v16; // rdx
  const ITEMIDLIST *v17; // rdx
  _WORD *v18; // rax
  const ITEMIDLIST *v19; // rax
  void *v20; // rbx
  __int64 v21; // r14
  __int64 v22; // r14
  HBITMAP v23; // r13
  HBITMAP v25; // rax
  unsigned int v26; // [rsp+30h] [rbp-D0h]
  HGLOBAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+40h] [rbp-C0h]
  unsigned int v29; // [rsp+44h] [rbp-BCh]
  unsigned __int64 v30; // [rsp+48h] [rbp-B8h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  struct IDataObject *v34; // [rsp+68h] [rbp-98h]
  IShellFolder *psfRoot; // [rsp+70h] [rbp-90h] BYREF
  IShellFolder *psfParent; // [rsp+78h] [rbp-88h] BYREF
  void *ppvItem; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v38; // [rsp+88h] [rbp-78h] BYREF
  __int64 v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  struct tagSTGMEDIUM v41; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szLongPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPath[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v28 = a3;
  *(_QWORD *)&a2->tymed = 0LL;
  a2->hBitmap = 0LL;
  a2->pUnkForRelease = 0LL;
  v4 = this;
  v34 = this;
  v5 = SHGetItemArrayFromDataObj(this, &v41, (struct _IDA **)&psfRoot);
  if ( v5 >= 0 )
  {
    v6 = psfRoot;
    v5 = SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)psfRoot + HIDWORD(psfRoot->lpVtbl)),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&psfRoot);
    if ( v5 >= 0 )
    {
      lpVtbl_low = LODWORD(v6->lpVtbl);
      v8 = LODWORD(v6->lpVtbl) * (unsigned __int128)0x104uLL;
      v10 = 22LL;
      v5 = -2147024362;
      v31 = 22LL;
      v30 = v8;
      if ( is_mul_ok(lpVtbl_low, 0x104uLL) )
      {
        v11 = v8;
        *(_QWORD *)&v8 = v8 * (unsigned int)(DWORD2(v8) + 2);
        if ( is_mul_ok(v11, (unsigned int)(DWORD2(v8) + 2)) )
        {
          v12 = (void *)(v8 + 22);
          *((_QWORD *)&v8 + 1) = -1LL;
          if ( (unsigned __int64)(v8 + 22) >= 0x16 )
            *((_QWORD *)&v8 + 1) = v8 + 22;
          v5 = (unsigned __int64)v8 >= 0xFFFFFFFFFFFFFFEAuLL ? 0x80070216 : 0;
          v33 = *((_QWORD *)&v8 + 1);
          if ( (unsigned __int64)v12 >= 0x16 )
          {
            v5 = CTGlobalAllocPolicy::Alloc(v12, 64, *((SIZE_T *)&v8 + 1), &hMem);
            if ( v5 >= 0 )
            {
              v13 = (HBITMAP)hMem;
              v14 = 0;
              a2->hBitmap = (HBITMAP)hMem;
              v26 = 0;
              *(_DWORD *)v13 = 20;
              v15 = v13 + 5;
              *((_DWORD *)v13 + 4) = 1;
              hMem = v13 + 5;
              if ( LODWORD(v6->lpVtbl) )
              {
                while ( 1 )
                {
                  v16 = *((unsigned int *)&v6[1].lpVtbl + v14);
                  v29 = v14 + 1;
                  v17 = (const ITEMIDLIST *)((char *)v6 + v16);
                  if ( !v17 || !v17->mkid.cb )
                  {
                    v18 = (_WORD *)((char *)v6 + HIDWORD(v6->lpVtbl));
                    if ( !v18 || !*v18 )
                    {
                      v5 = -2147221398;
                      goto LABEL_36;
                    }
                  }
                  v19 = 0LL;
                  if ( v14 == -1 || v14 < LODWORD(v6->lpVtbl) )
                    v19 = v17;
                  v5 = SHBindToFolderIDListParentEx(
                         psfRoot,
                         v19,
                         0LL,
                         &GUID_000214e6_0000_0000_c000_000000000046,
                         (void **)&psfParent,
                         &pidl);
                  if ( v5 < 0 )
                    goto LABEL_36;
                  ppvItem = 0LL;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
                  v5 = SHCreateItemWithParent(
                         0LL,
                         psfParent,
                         pidl,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &ppvItem);
                  if ( v5 >= 0 )
                  {
                    v20 = ppvItem;
                    v38 = 0LL;
                    v39 = 0LL;
                    v40 = 0LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
                    v39 = -1LL;
                    v40 = -1LL;
                    if ( (*(int (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)v20 + 40LL))(
                           v20,
                           2148171776LL,
                           &v38) < 0 )
                      v5 = -2147467259;
                    else
                      v5 = StringCchCopyW((char *)szLongPath, 260LL, (char *)v38);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
                  }
                  ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
                  if ( v5 < 0 )
                    goto LABEL_36;
                  if ( v28 )
                  {
                    if ( LOBYTE(v4[4].lpVtbl)
                      && ((int)StringCchCopyW((char *)pszPath, 260LL, (char *)szLongPath) < 0
                       || PathCchStripToRoot(pszPath, 0x104uLL) < 0
                       || GetDriveTypeW(pszPath) != 3) )
                    {
                      v5 = -2147221404;
                      goto LABEL_36;
                    }
                    GetShortPathNameW(szLongPath, szLongPath, 0x104u);
                  }
                  v21 = -1LL;
                  do
                    ++v21;
                  while ( szLongPath[v21] );
                  v15 = hMem;
                  v22 = v21 + 1;
                  v23 = (HBITMAP)((char *)hMem + 2 * v22);
                  if ( v23 > (HBITMAP)((char *)a2->hBitmap + v33) )
                    break;
                  StringCchCopyW((char *)hMem, v30, (char *)szLongPath);
                  v14 = v29;
                  v15 = v23;
                  v30 -= v22;
                  hMem = v23;
                  v10 = 2 * v22 + v31;
                  v26 = v29;
                  v31 = v10;
                  if ( v29 >= LODWORD(v6->lpVtbl) )
                    goto LABEL_42;
                  v4 = v34;
                }
                v10 = v31;
                if ( !v26 )
                  v5 = -2147024785;
              }
LABEL_42:
              if ( v5 < 0 )
              {
LABEL_36:
                GlobalFree(a2->hBitmap);
                a2->hBitmap = 0LL;
              }
              else
              {
                *v15 = 0;
                v25 = (HBITMAP)GlobalReAlloc(v13, v10, 2u);
                a2->hBitmap = v25;
                if ( !v25 )
                  a2->hBitmap = v13;
                a2->tymed = 1;
              }
            }
          }
        }
      }
      ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
    }
    ReleaseStgMediumHGLOBAL(v7, &v41);
  }
  return (unsigned int)v5;
}
