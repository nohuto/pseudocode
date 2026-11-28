/*
 * XREFs of ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x180251E04
 * Callers:
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1802513E4 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1802518D8 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180090580 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800905CC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A5EF0 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z @ 0x180250EF4 (-FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z.c)
 */

__int64 __fastcall PropVariantArrayFromDataObject(
        struct IDataObject *a1,
        const struct _tagpropertykey *a2,
        struct tagVARIANT **a3,
        unsigned int *a4)
{
  unsigned __int64 lpVtbl_low; // rcx
  signed int v8; // ebx
  unsigned int *v9; // rdi
  unsigned int v10; // r14d
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-48h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-40h] BYREF
  void *ppv; // [rsp+40h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v15; // [rsp+48h] [rbp-30h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  v8 = SHGetItemArrayFromDataObj(a1, &v15, (struct _IDA **)&psfRoot);
  if ( v8 >= 0 )
  {
    v9 = (unsigned int *)psfRoot;
    v8 = LODWORD(psfRoot->lpVtbl) == 0 ? 0x80004005 : 0;
    if ( LODWORD(psfRoot->lpVtbl) )
    {
      lpVtbl_low = LODWORD(psfRoot->lpVtbl);
      *a3 = 0LL;
      if ( is_mul_ok(lpVtbl_low, 0x18uLL) )
      {
        v8 = CTLocalAllocPolicy::Alloc((void *)lpVtbl_low, 64, 24 * lpVtbl_low, (void **)a3);
        if ( v8 >= 0 )
        {
          v8 = SHBindToObject(
                 0LL,
                 (LPCITEMIDLIST)((char *)v9 + v9[1]),
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 (void **)&psfRoot);
          if ( v8 < 0 )
            goto LABEL_14;
          v10 = 0;
          do
          {
            if ( v10 >= *v9 )
              break;
            v8 = SHBindToFolderIDListParentEx(
                   psfRoot,
                   (LPCITEMIDLIST)((char *)v9 + v9[v10 + 2]),
                   0LL,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &ppv,
                   &ppidlLast);
            if ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)ppv + 136LL))(
                     ppv,
                     ppidlLast,
                     a2,
                     &(*a3)[v10]);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            ++v10;
          }
          while ( v8 >= 0 );
          ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
          if ( v8 < 0 )
          {
LABEL_14:
            FreeVariantArray((HLOCAL *)a3, *v9);
            *a3 = 0LL;
          }
          else
          {
            *a4 = *v9;
          }
        }
      }
      else
      {
        v8 = -2147024362;
      }
    }
    ReleaseStgMediumHGLOBAL((const void *)lpVtbl_low, &v15);
  }
  return (unsigned int)v8;
}
