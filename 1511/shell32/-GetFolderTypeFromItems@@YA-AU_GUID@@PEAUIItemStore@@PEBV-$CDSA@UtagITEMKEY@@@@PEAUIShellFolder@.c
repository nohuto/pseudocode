/*
 * XREFs of ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x18023E5D8
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x18048F0C4 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetNameFromIDList @ 0x1800B85F0 (SHGetNameFromIDList.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     GetPerceivedType @ 0x18014FC68 (GetPerceivedType.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18023F2C8 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     ?ShouldUseStorageProviderViews@@YA_NPEBG@Z @ 0x18023F8A0 (-ShouldUseStorageProviderViews@@YA_NPEBG@Z.c)
 */

GUID *__fastcall GetFolderTypeFromItems(GUID *a1, __int64 a2, HDSA *a3, IUnknown *a4)
{
  GUID *v4; // rbx
  bool v5; // r12
  const GUID *v8; // rcx
  GUID v9; // xmm6
  int v10; // r14d
  unsigned int v11; // esi
  int v12; // r15d
  PVOID ItemPtr; // rax
  const ITEMIDLIST *v14; // rax
  struct IBindCtx *v15; // r8
  __int64 v16; // rax
  int PerceivedType; // eax
  int v18; // r9d
  _DWORD *v19; // r8
  __int64 v20; // rdx
  unsigned int v21; // eax
  int v22; // edx
  PWSTR *p_ppszName; // r8
  GUID *v24; // rax
  LPITEMIDLIST v25; // rcx
  bool v27; // [rsp+38h] [rbp-39h]
  BOOL v28; // [rsp+3Ch] [rbp-35h] BYREF
  GUID *v29; // [rsp+40h] [rbp-31h]
  __int64 v30; // [rsp+48h] [rbp-29h]
  __int64 v31; // [rsp+50h] [rbp-21h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-19h] BYREF
  PWSTR ppszName; // [rsp+60h] [rbp-11h] BYREF
  __int64 v34; // [rsp+68h] [rbp-9h]
  __int64 v35; // [rsp+70h] [rbp-1h]

  ppidl = 0LL;
  v4 = a1;
  v30 = a2;
  v5 = 0;
  v29 = a1;
  v27 = 0;
  if ( SHGetIDListFromObject(a4, &ppidl) < 0 )
    goto LABEL_5;
  ppszName = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszName);
  v34 = -1LL;
  v35 = -1LL;
  if ( SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, &ppszName) >= 0 )
  {
    v5 = ShouldUseStorageProviderViews(ppszName);
    v27 = v5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszName);
  v8 = &FOLDERTYPEID_StorageProviderGeneric;
  if ( !v5 )
LABEL_5:
    v8 = &FOLDERTYPEID_Generic;
  v9 = *v8;
  if ( *a3 )
    v10 = *(_DWORD *)*a3;
  else
    v10 = 0;
  if ( v10 > 0 )
  {
    if ( (unsigned int)IsOS_OS_SERVERADMINUI() )
    {
      v9 = FOLDERTYPEID_Documents;
    }
    else
    {
      v11 = 0;
      v12 = 0;
      ppszName = 0LL;
      v34 = 0LL;
      do
      {
        if ( v11 >= 0x64 )
          break;
        ItemPtr = g_pfn_DSA_GetItemPtr(*a3, v12);
        v31 = 0LL;
        if ( (*(int (__fastcall **)(__int64, PVOID, IUnknown *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v30 + 64LL))(
               v30,
               ItemPtr,
               a4,
               0LL,
               &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
               &v31) >= 0 )
        {
          v14 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 24LL))(v31);
          v28 = 0;
          _GetAttributesFromFolderAndIDList((struct IShellFolder *)a4, v14, v15, 0x20000000, (unsigned int *)&v28);
          if ( !v28 )
          {
            v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 24LL))(v31);
            PerceivedType = GetPerceivedType(a4, v16);
            v18 = 0;
            v19 = &unk_18067B7C0;
            v20 = 0LL;
            while ( *v19 != PerceivedType )
            {
              ++v18;
              ++v20;
              v19 += 6;
              if ( (unsigned __int64)v18 >= 4 )
                goto LABEL_21;
            }
            ++*((_DWORD *)&ppszName + v20);
          }
LABEL_21:
          ++v11;
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v31);
        ++v12;
      }
      while ( v12 < v10 );
      if ( v11 )
      {
        v21 = MulDiv(v11, 3, 5);
        v22 = 0;
        p_ppszName = &ppszName;
        while ( *(_DWORD *)p_ppszName < v21 )
        {
          ++v22;
          p_ppszName = (PWSTR *)((char *)p_ppszName + 4);
          if ( (unsigned __int64)v22 >= 4 )
            goto LABEL_32;
        }
        if ( v27 )
          v24 = (GUID *)*((_QWORD *)&unk_18067B7C0 + 3 * v22 + 2);
        else
          v24 = (GUID *)*((_QWORD *)&unk_18067B7C0 + 3 * v22 + 1);
        v9 = *v24;
      }
LABEL_32:
      v4 = v29;
    }
  }
  v25 = ppidl;
  ppidl = 0LL;
  *v4 = v9;
  CoTaskMemFree(v25);
  return v4;
}
