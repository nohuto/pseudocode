/*
 * XREFs of ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802F2280
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180179280 (-GetUIObjectOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCreateFileDataObject @ 0x18029C4F0 (SHCreateFileDataObject.c)
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F57FC (-_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x1802F66B8 (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802F6908 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     CFolderExtractImage_Create @ 0x180467590 (CFolderExtractImage_Create.c)
 */

__int64 __fastcall CMergedFolder::GetUIObjectOf(
        struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        unsigned int a3,
        struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  struct _ITEMIDLIST_RELATIVE **v7; // r14
  unsigned __int64 v9; // rbx
  bool v11; // zf
  __int64 v12; // rax
  __int64 v14; // rax
  unsigned int v15; // ebp
  unsigned int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // r13
  LPVOID *v22; // r12
  __int64 v23; // rdi
  __int64 v24; // rax
  LPVOID *v25; // rbx
  BOOL v27[2]; // [rsp+40h] [rbp-78h] BYREF
  struct _ITEMID_CHILD *v28; // [rsp+48h] [rbp-70h] BYREF
  HWND v29; // [rsp+50h] [rbp-68h]
  void **v30; // [rsp+58h] [rbp-60h]
  BOOL v31[2]; // [rsp+60h] [rbp-58h] BYREF

  v7 = a4;
  v9 = a3;
  v29 = a2;
  *ppv = 0LL;
  v12 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  v11 = *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1;
  v30 = ppv;
  if ( v11 )
    v12 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v12 )
    return (unsigned int)CMergedFolder::_GetContextMenu((CMergedFolder *)this, a2, a3, a4, riid, ppv);
  v14 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v14 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( !v14 && CMergedFolder::_IsFolder((CMergedFolder *)this, *a4) )
  {
    v15 = (*((__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE **, struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, BOOL *))*this
           + 5))(
            this,
            *v7,
            0LL,
            &GUID_000214e6_0000_0000_c000_000000000046,
            v31);
    if ( (v15 & 0x80000000) == 0 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, HWND, struct _GUID *, void **))(**(_QWORD **)v31 + 64LL))(
              *(_QWORD *)v31,
              a2,
              riid,
              ppv);
LABEL_23:
      v15 = v16;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v31 + 16LL))(*(_QWORD *)v31);
      return v15;
    }
    return v15;
  }
  v17 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractImage.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractImage.Data1 )
    v17 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractImage.Data4;
  if ( v17 )
  {
    v18 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractLogo.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractLogo.Data1 )
      v18 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractLogo.Data4;
    if ( v18 )
    {
      v19 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IThumbnailProvider.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IThumbnailProvider.Data1 )
        v19 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IThumbnailProvider.Data4;
      if ( v19 )
        goto LABEL_24;
    }
  }
  if ( !CMergedFolder::_IsFolder((CMergedFolder *)this, *v7) )
  {
LABEL_24:
    v20 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
      v20 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
    if ( !v20 )
      return (unsigned int)SHCreateFileDataObject(this[11], v9, v7, 0LL, (CFSIDLData **)ppv);
    v15 = -2147024882;
    v21 = v9;
    v22 = (LPVOID *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v9, 8uLL));
    if ( !v22 )
      return v15;
    v23 = 0LL;
    *(_QWORD *)v31 = 0LL;
    v15 = -2147467259;
    if ( (_DWORD)v9 )
    {
      do
      {
        if ( (int)CMergedFolder::_NamespaceForItem(
                    (CMergedFolder *)this,
                    *v7,
                    0x2000u,
                    0x2000u,
                    (struct IShellFolder **)v27,
                    &v28,
                    0LL,
                    0) < 0 )
        {
          v24 = *(_QWORD *)v31;
        }
        else
        {
          v22[v23] = v28;
          v23 = (unsigned int)(v23 + 1);
          v24 = *(_QWORD *)v27;
          *(_QWORD *)v31 = *(_QWORD *)v27;
        }
        ++v7;
        --v21;
      }
      while ( v21 );
      if ( !(_DWORD)v23 )
        goto LABEL_40;
      v15 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, LPVOID *, struct _GUID *, _QWORD, void **))(*(_QWORD *)v24 + 80LL))(
              *(_QWORD *)v31,
              v29,
              (unsigned int)v23,
              v22,
              riid,
              0LL,
              v30);
    }
    if ( (_DWORD)v23 )
    {
      v25 = v22;
      do
      {
        CoTaskMemFree(*v25++);
        --v23;
      }
      while ( v23 );
    }
LABEL_40:
    CZeroInitNew::operator delete(v22);
    return v15;
  }
  v15 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE **, GUID *, BOOL *))*this)(
          this,
          &GUID_000214e6_0000_0000_c000_000000000046,
          v31);
  if ( (v15 & 0x80000000) == 0 )
  {
    v16 = CFolderExtractImage_Create(*(IShellFolder **)v31, (LPCITEMIDLIST)*v7, riid, ppv);
    goto LABEL_23;
  }
  return v15;
}
