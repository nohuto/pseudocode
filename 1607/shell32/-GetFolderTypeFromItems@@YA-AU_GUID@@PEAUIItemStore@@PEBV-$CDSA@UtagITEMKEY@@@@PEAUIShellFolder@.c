/*
 * XREFs of ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x1802967B8
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x18046A444 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     SHGetNameFromIDList @ 0x1800FF280 (SHGetNameFromIDList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18010C170 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     ?ShouldUseStorageProviderViews@@YA_NPEBG@Z @ 0x18014C880 (-ShouldUseStorageProviderViews@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180296CD0 (-GetPerceivedType@@YA-AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

GUID *__fastcall GetFolderTypeFromItems(GUID *a1, __int64 a2, HDSA *a3, IUnknown *a4)
{
  GUID *v4; // r12
  bool v7; // r14
  const GUID *v8; // rcx
  GUID v9; // xmm6
  int v10; // edi
  unsigned int v11; // ebx
  int v12; // esi
  __int64 *v13; // r12
  PVOID ItemPtr; // rax
  __int64 v15; // rcx
  const struct _ITEMIDLIST_RELATIVE *v16; // rax
  struct IBindCtx *v17; // r8
  const struct _ITEMID_CHILD *v18; // rax
  enum tagPERCEIVED PerceivedType; // eax
  int v20; // r9d
  _DWORD *v21; // r8
  __int64 v22; // rdx
  unsigned int v23; // eax
  int v24; // edx
  PWSTR *p_ppszName; // r8
  GUID *v26; // rax
  LPITEMIDLIST v27; // rcx
  __int64 *v30; // [rsp+50h] [rbp-21h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-19h] BYREF
  PWSTR ppszName; // [rsp+60h] [rbp-11h] BYREF
  __int64 v33; // [rsp+68h] [rbp-9h]
  __int64 v34; // [rsp+70h] [rbp-1h]

  ppidl = 0LL;
  v4 = a1;
  v30 = (__int64 *)a2;
  v7 = 0;
  if ( SHGetIDListFromObject(a4, &ppidl) < 0 )
    goto LABEL_5;
  ppszName = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszName);
  v33 = -1LL;
  v34 = -1LL;
  if ( SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, &ppszName) >= 0 )
    v7 = ShouldUseStorageProviderViews(ppszName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszName);
  v8 = &FOLDERTYPEID_StorageProviderGeneric;
  if ( !v7 )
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
      v33 = 0LL;
      v13 = v30;
      do
      {
        if ( v11 >= 0x64 )
          break;
        ItemPtr = g_pfn_DSA_GetItemPtr(*a3, v12);
        v15 = *v13;
        v30 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, PVOID, IUnknown *, _QWORD, GUID *, __int64 **))(v15 + 64))(
               v13,
               ItemPtr,
               a4,
               0LL,
               &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
               &v30) >= 0 )
        {
          v16 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64 *))(*v30 + 24))(v30);
          if ( !(unsigned int)SHGetAttributesWithBindCtx((IShellFolder *)a4, v16, v17, 0x20000000) )
          {
            v18 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64 *))(*v30 + 24))(v30);
            PerceivedType = GetPerceivedType((struct IShellFolder *)a4, v18);
            v20 = 0;
            v21 = &unk_1805D54F0;
            v22 = 0LL;
            while ( *v21 != PerceivedType )
            {
              ++v20;
              ++v22;
              v21 += 6;
              if ( (unsigned __int64)v20 >= 4 )
                goto LABEL_22;
            }
            ++*((_DWORD *)&ppszName + v22);
          }
LABEL_22:
          ++v11;
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v30);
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
          if ( (unsigned __int64)v24 >= 4 )
            goto LABEL_33;
        }
        if ( v7 )
          v26 = (GUID *)*((_QWORD *)&unk_1805D54F0 + 3 * v24 + 2);
        else
          v26 = (GUID *)*((_QWORD *)&unk_1805D54F0 + 3 * v24 + 1);
        v9 = *v26;
      }
    }
  }
LABEL_33:
  v27 = ppidl;
  ppidl = 0LL;
  *v4 = v9;
  CoTaskMemFree(v27);
  return v4;
}
