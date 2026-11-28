/*
 * XREFs of ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x1801DE1F0
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x1803DABE8 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetNameFromIDList @ 0x18001A790 (SHGetNameFromIDList.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x1800C3608 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801DE6D8 (-GetPerceivedType@@YA-AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ShouldUseStorageProviderViews @ 0x1801E012C (ShouldUseStorageProviderViews.c)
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
  enum tagPERCEIVED PerceivedType; // eax
  unsigned int v20; // r8d
  _DWORD *v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  PWSTR *p_ppszName; // rdx
  __int64 v26; // rcx
  GUID *v27; // rax
  LPITEMIDLIST v28; // rcx
  __int64 *v31; // [rsp+50h] [rbp-21h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-19h] BYREF
  PWSTR ppszName; // [rsp+60h] [rbp-11h] BYREF
  __int64 v34; // [rsp+68h] [rbp-9h]
  __int64 v35; // [rsp+70h] [rbp-1h]

  ppidl = 0LL;
  v4 = a1;
  v31 = (__int64 *)a2;
  v7 = 0;
  if ( SHGetIDListFromObject(a4, &ppidl) >= 0 )
  {
    ppszName = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszName);
    v34 = -1LL;
    v35 = -1LL;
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
      v34 = 0LL;
      v13 = v31;
      do
      {
        if ( v11 >= 0x64 )
          break;
        ItemPtr = g_pfn_DSA_GetItemPtr(*a3, v12);
        v15 = *v13;
        v31 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, PVOID, IUnknown *, _QWORD, GUID *, __int64 **))(v15 + 64))(
               v13,
               ItemPtr,
               a4,
               0LL,
               &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
               &v31) >= 0 )
        {
          v16 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64 *))(*v31 + 24))(v31);
          if ( !(unsigned int)SHGetAttributesWithBindCtx((struct IShellFolder *)a4, v16, v17, 0x20000000) )
          {
            v18 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64 *))(*v31 + 24))(v31);
            PerceivedType = GetPerceivedType((struct IShellFolder *)a4, v18);
            v20 = 0;
            v21 = &unk_180527E10;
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
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v31);
        ++v12;
      }
      while ( v12 < v10 );
      v4 = a1;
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
          v27 = (GUID *)*((_QWORD *)&unk_180527E10 + v26 + 2);
        else
          v27 = (GUID *)*((_QWORD *)&unk_180527E10 + v26 + 1);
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
