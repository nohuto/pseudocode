/*
 * XREFs of ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x1803012E8
 * Callers:
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1803009CC (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180300EB8 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180045538 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     SHBindToFolderIDListParent @ 0x18005BF20 (SHBindToFolderIDListParent.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z @ 0x180300840 (-FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z.c)
 */

__int64 __fastcall PropVariantArrayFromDataObject(
        struct IDataObject *a1,
        const struct _tagpropertykey *a2,
        struct tagVARIANT **a3,
        unsigned int *a4)
{
  unsigned __int64 lpVtbl_low; // rcx
  int v8; // ebx
  unsigned int *v9; // rdi
  unsigned int v10; // r14d
  IShellFolder *psfRoot; // [rsp+30h] [rbp-48h] BYREF
  void *v13; // [rsp+38h] [rbp-40h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v15; // [rsp+48h] [rbp-30h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  v8 = SHGetItemArrayFromDataObj(a1, &v15, (struct _IDA **)&psfRoot);
  if ( v8 >= 0 )
  {
    v9 = (unsigned int *)psfRoot;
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
            goto LABEL_15;
          v10 = 0;
          do
          {
            if ( v10 >= *v9 )
              break;
            v8 = SHBindToFolderIDListParent(
                   psfRoot,
                   (LPCITEMIDLIST)((char *)v9 + v9[v10 + 2]),
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v13,
                   &ppidlLast);
            if ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)v13 + 136LL))(
                     v13,
                     ppidlLast,
                     a2,
                     &(*a3)[v10]);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
            }
            ++v10;
          }
          while ( v8 >= 0 );
          ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
          if ( v8 < 0 )
          {
LABEL_15:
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
    else
    {
      v8 = -2147467259;
    }
    ReleaseStgMediumHGLOBAL((const void *)lpVtbl_low, &v15);
  }
  return (unsigned int)v8;
}
