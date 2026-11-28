/*
 * XREFs of ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x18029BB5C
 * Callers:
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18029B214 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18029B700 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x1800B936C (SHGetItemArrayFromDataObj.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHBindToFolderIDListParent @ 0x180111700 (SHBindToFolderIDListParent.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z @ 0x18029AD30 (-FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z.c)
 *     IDA_GetIDListPtr @ 0x1804F793C (IDA_GetIDListPtr.c)
 */

__int64 __fastcall PropVariantArrayFromDataObject(
        struct IDataObject *a1,
        struct _tagpropertykey *a2,
        struct tagVARIANT **a3,
        unsigned int *a4)
{
  unsigned __int64 lpVtbl_low; // rcx
  int v6; // esi
  unsigned int *v7; // r14
  void *v8; // r13
  __int64 v9; // r15
  const ITEMIDLIST *IDListPtr; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-48h] BYREF
  unsigned int *v13; // [rsp+38h] [rbp-40h]
  void *v14; // [rsp+40h] [rbp-38h] BYREF
  IShellFolder *psfRoot; // [rsp+48h] [rbp-30h] BYREF
  STGMEDIUM v16; // [rsp+50h] [rbp-28h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  v14 = a2;
  v13 = a4;
  v6 = SHGetItemArrayFromDataObj((__int64)a1, (__int64)&v16, (__int64)&psfRoot);
  if ( v6 >= 0 )
  {
    v7 = (unsigned int *)psfRoot;
    if ( LODWORD(psfRoot->lpVtbl) )
    {
      lpVtbl_low = LODWORD(psfRoot->lpVtbl);
      *a3 = 0LL;
      if ( is_mul_ok(lpVtbl_low, 0x18uLL) )
      {
        v6 = CTLocalAllocPolicy::Alloc((void *)lpVtbl_low, 64, 24 * lpVtbl_low, (void **)a3);
        if ( v6 >= 0 )
        {
          v6 = SHBindToObject(
                 0LL,
                 (LPCITEMIDLIST)((char *)v7 + v7[1]),
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 (void **)&psfRoot);
          if ( v6 < 0 )
            goto LABEL_15;
          v8 = v14;
          v9 = 0LL;
          do
          {
            if ( (unsigned int)v9 >= *v7 )
              break;
            IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v7, (unsigned int)v9);
            v6 = SHBindToFolderIDListParent(
                   psfRoot,
                   IDListPtr,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v14,
                   &ppidlLast);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, void *, struct tagVARIANT *))(*(_QWORD *)v14 + 136LL))(
                     v14,
                     ppidlLast,
                     v8,
                     &(*a3)[v9]);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
            }
            v9 = (unsigned int)(v9 + 1);
          }
          while ( v6 >= 0 );
          ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
          if ( v6 < 0 )
          {
LABEL_15:
            FreeVariantArray((HLOCAL *)a3, *v7);
            *a3 = 0LL;
          }
          else
          {
            *v13 = *v7;
          }
        }
      }
      else
      {
        v6 = -2147024362;
      }
    }
    else
    {
      v6 = -2147467259;
    }
    ReleaseStgMediumHGLOBAL(lpVtbl_low, &v16);
  }
  return (unsigned int)v6;
}
