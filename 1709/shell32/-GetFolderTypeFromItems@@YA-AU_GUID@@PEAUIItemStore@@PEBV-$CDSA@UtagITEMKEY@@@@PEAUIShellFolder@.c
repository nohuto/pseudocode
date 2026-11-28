/*
 * XREFs of ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x1801DF8A0
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x1803DDA90 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18001A200 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     SHGetNameFromIDList @ 0x1800313A0 (SHGetNameFromIDList.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800ED53C (-GetPerceivedType@@YA-AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ShouldUseStorageProviderViews @ 0x1801E176C (ShouldUseStorageProviderViews.c)
 */

GUID *__fastcall GetFolderTypeFromItems(GUID *a1, __int64 a2, HDSA *a3, IUnknown *a4)
{
  GUID *v4; // r12
  char v7; // r14
  const GUID *v8; // rcx
  GUID v9; // xmm6
  int v10; // edi
  unsigned int v11; // ebx
  int v12; // esi
  __int64 *v13; // r12
  PVOID ItemPtr; // rax
  __int64 v15; // rcx
  const ITEMIDLIST *v16; // rax
  struct IBindCtx *v17; // r8
  const struct _ITEMID_CHILD *v18; // rax
  int PerceivedType; // eax
  unsigned int v20; // r8d
  _DWORD *v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  PWSTR *p_ppszName; // rdx
  __int64 v26; // rcx
  GUID *v27; // rax
  LPITEMIDLIST v28; // rcx
  unsigned int v30; // [rsp+48h] [rbp-29h] BYREF
  GUID *v31; // [rsp+50h] [rbp-21h]
  __int64 *v32; // [rsp+58h] [rbp-19h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-11h] BYREF
  PWSTR ppszName; // [rsp+68h] [rbp-9h] BYREF
  __int64 v35; // [rsp+70h] [rbp-1h]
  __int64 v36; // [rsp+78h] [rbp+7h]

  ppidl = 0LL;
  v4 = a1;
  v32 = (__int64 *)a2;
  v31 = a1;
  v7 = 0;
  if ( SHGetIDListFromObject(a4, &ppidl) >= 0 )
  {
    ppszName = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszName);
    v35 = -1LL;
    v36 = -1LL;
    if ( SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, &ppszName) >= 0 )
      v7 = ShouldUseStorageProviderViews(ppszName);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszName);
  }
  v8 = &FOLDERTYPEID_StorageProviderGeneric;
  if ( !v7 )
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
      v35 = 0LL;
      v13 = v32;
      do
      {
        if ( v11 >= 0x64 )
          break;
        ItemPtr = g_pfn_DSA_GetItemPtr(*a3, v12);
        v15 = *v13;
        v32 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, PVOID, IUnknown *, _QWORD, GUID *, __int64 **))(v15 + 64))(
               v13,
               ItemPtr,
               a4,
               0LL,
               &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
               &v32) >= 0 )
        {
          v16 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64 *))(*v32 + 24))(v32);
          v30 = 0;
          _GetAttributesFromFolderAndIDList((struct IShellFolder *)a4, v16, v17, 0x20000000, &v30);
          if ( !v30 )
          {
            v18 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64 *))(*v32 + 24))(v32);
            PerceivedType = GetPerceivedType((struct IShellFolder *)a4, v18);
            v20 = 0;
            v21 = &unk_180527190;
            v22 = 0LL;
            while ( *v21 != PerceivedType )
            {
              ++v20;
              ++v22;
              v21 += 6;
              if ( v20 >= 4 )
                goto LABEL_23;
            }
            ++*((_DWORD *)&ppszName + v22);
          }
LABEL_23:
          ++v11;
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v32);
        ++v12;
      }
      while ( v12 < v10 );
      v4 = v31;
      if ( v11 )
      {
        v23 = MulDiv(v11, 3, 5);
        v24 = 0;
        p_ppszName = &ppszName;
        while ( *(_DWORD *)p_ppszName < v23 )
        {
          ++v24;
          p_ppszName = (PWSTR *)((char *)p_ppszName + 4);
          if ( v24 >= 4 )
            goto LABEL_34;
        }
        v26 = 3LL * (int)v24;
        if ( v7 )
          v27 = (GUID *)*((_QWORD *)&unk_180527190 + v26 + 2);
        else
          v27 = (GUID *)*((_QWORD *)&unk_180527190 + v26 + 1);
        v9 = *v27;
      }
    }
  }
LABEL_34:
  v28 = ppidl;
  ppidl = 0LL;
  *v4 = v9;
  CoTaskMemFree(v28);
  return v4;
}
