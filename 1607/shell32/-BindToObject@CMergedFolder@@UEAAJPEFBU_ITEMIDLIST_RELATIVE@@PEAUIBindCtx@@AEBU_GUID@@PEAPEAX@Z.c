/*
 * XREFs of ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803864C0
 * Callers:
 *     ?BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B7F10 (-BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803819C0 (-BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x180381FB4 (-Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E103C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     IUnknown_GetFolderTargetIDList @ 0x18018BD58 (IUnknown_GetFolderTargetIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHCreateRelatedItemFromIDList @ 0x1803091E0 (SHCreateRelatedItemFromIDList.c)
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x180386304 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x18038770C (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x180388DA4 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x180389BF8 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x18038B400 (-_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBB0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBE8 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z @ 0x18038BD68 (-_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x18038C0C8 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::BindToObject(
        CMergedFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  void **v5; // r12
  struct _ITEMIDLIST_ABSOLUTE *v8; // r13
  int FolderTargetIDList; // ebx
  struct CMergedFldrNamespace *v10; // rsi
  struct _ITEMIDLIST_RELATIVE *v11; // rdi
  __int64 v12; // rax
  struct IShellFolder *v13; // r15
  struct _ITEMIDLIST_RELATIVE *v14; // rcx
  int v15; // esi
  unsigned int v16; // r13d
  struct CMergedFldrNamespace *v17; // r12
  _QWORD *v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rdi
  bool v21; // zf
  char *DropFolder; // rax
  int v23; // eax
  struct _ITEMIDLIST_RELATIVE *v25; // [rsp+40h] [rbp-31h] BYREF
  struct _ITEMID_CHILD *v26; // [rsp+48h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-21h] BYREF
  struct CMergedFldrNamespace *v28; // [rsp+58h] [rbp-19h] BYREF
  struct IShellFolder *v29; // [rsp+60h] [rbp-11h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+68h] [rbp-9h] BYREF
  struct IShellFolder2 *v31; // [rsp+70h] [rbp-1h] BYREF

  v5 = a5;
  v25 = (struct _ITEMIDLIST_RELATIVE *)a4;
  Src = (struct _ITEMIDLIST_ABSOLUTE *)a3;
  pv = a5;
  *a5 = 0LL;
  v8 = (struct _ITEMIDLIST_ABSOLUTE *)a3;
  FolderTargetIDList = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)&v29);
  if ( FolderTargetIDList >= 0 )
  {
    CMergedFolder::_AddAllOtherNameSpacesIfNeeded(this, (struct _ITEMID_CHILD **)&v29);
    v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + *(unsigned __int16 *)a2);
    v11 = v25;
    v28 = v10;
    v12 = *(_QWORD *)v25 - *(_QWORD *)&IID_IIdentityName.Data1;
    if ( *(_QWORD *)v25 == *(_QWORD *)&IID_IIdentityName.Data1 )
      v12 = *((_QWORD *)v25 + 1) - *(_QWORD *)IID_IIdentityName.Data4;
    if ( !v12 && (!v10 || !*(_WORD *)v10) )
    {
      v13 = v29;
      FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                             this,
                             (const struct _ITEMID_CHILD *)v29,
                             0x100u,
                             0x100u,
                             0LL,
                             &v25,
                             &v26,
                             0);
      if ( FolderTargetIDList >= 0 )
      {
        FolderTargetIDList = IUnknown_GetFolderTargetIDList(*(IUnknown **)v26, (LPITEMIDLIST *)&Src);
        if ( FolderTargetIDList >= 0 )
        {
          FolderTargetIDList = SHILCombine(
                                 (const ITEMIDLIST *)Src,
                                 (const ITEMIDLIST *)v25,
                                 (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          if ( FolderTargetIDList >= 0 )
          {
            FolderTargetIDList = SHCreateRelatedItemFromIDList((__int64)pv, (const struct _GUID *)v11, a5);
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(Src);
        }
        v14 = v25;
LABEL_44:
        CoTaskMemFree(v14);
      }
LABEL_45:
      CoTaskMemFree(v13);
      return (unsigned int)FolderTargetIDList;
    }
    v13 = v29;
    FolderTargetIDList = CMergedFolder::_New(this, (const struct _ITEMID_CHILD *)v29, (struct CMergedFolder **)&v31);
    if ( FolderTargetIDList < 0 )
    {
LABEL_40:
      if ( v10 && *(_WORD *)v10 )
        goto LABEL_45;
      FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                             this,
                             (const struct _ITEMID_CHILD *)v13,
                             0x100u,
                             0x100u,
                             0LL,
                             &v26,
                             &v28,
                             0);
      if ( FolderTargetIDList < 0 )
        goto LABEL_45;
      v23 = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, struct _ITEMIDLIST_ABSOLUTE *, struct _ITEMIDLIST_RELATIVE *, void **))(**(_QWORD **)v28 + 40LL))(
              *(_QWORD *)v28,
              v26,
              v8,
              v11,
              v5);
      v14 = v26;
      FolderTargetIDList = v23;
      goto LABEL_44;
    }
    v15 = 0;
    v16 = 0;
    do
    {
      v17 = CMergedFolder::_Namespace(this, v16);
      if ( !v17 )
        break;
      if ( (int)CMergedFolder::_GetSubPidlForNamespace(this, (const struct _ITEMID_CHILD *)v13, v16, &v26) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, struct _ITEMIDLIST_ABSOLUTE *, GUID *, struct IShellFolder **))(**(_QWORD **)v17 + 40LL))(
               *(_QWORD *)v17,
               v26,
               Src,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v29) >= 0 )
        {
          v18 = DirectUI::HAllocAndZero((DirectUI *)0x450);
          v19 = 0LL;
          v20 = v18;
          if ( v18 )
          {
            v21 = *((_DWORD *)this + 40) == 0;
            *v18 = 0LL;
            v18[3] = 0LL;
            *((_DWORD *)v18 + 272) = -1;
            *((_DWORD *)v18 + 10) = v21;
          }
          else
          {
            v20 = 0LL;
          }
          if ( v20 )
          {
            FolderTargetIDList = CMergedFldrNamespace::SetNamespace(
                                   (void **)v20,
                                   v31,
                                   (const struct _GUID *)((char *)v17 + 8),
                                   v29,
                                   0LL,
                                   *((_DWORD *)v17 + 8),
                                   *((_DWORD *)v17 + 9));
            if ( FolderTargetIDList >= 0 )
            {
              DropFolder = (char *)CMergedFldrNamespace::GetDropFolder(v17);
              FolderTargetIDList = StringCchCopyW((char *)v20 + 564, 260LL, DropFolder);
              if ( FolderTargetIDList >= 0 )
              {
                FolderTargetIDList = CMergedFolder::_SimpleAddNamespace(
                                       (CMergedFolder *)v31,
                                       (struct CMergedFldrNamespace *)v20);
                if ( FolderTargetIDList >= 0 )
                {
                  v15 = 1;
                  v20 = 0LL;
                }
              }
            }
            if ( v20 )
              CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v20);
          }
          else
          {
            FolderTargetIDList = -2147024882;
          }
          ((void (__fastcall *)(struct IShellFolder *, __int64))v29->lpVtbl->Release)(v29, v19);
        }
        CoTaskMemFree(v26);
      }
      ++v16;
    }
    while ( FolderTargetIDList >= 0 );
    v21 = v15 == 0;
    v10 = v28;
    if ( v21 )
    {
      v11 = v25;
      FolderTargetIDList = -2147467259;
      v5 = (void **)pv;
    }
    else
    {
      if ( v28 && *(_WORD *)v28 )
      {
        v11 = v25;
        v8 = Src;
        v5 = (void **)pv;
        FolderTargetIDList = ((__int64 (__fastcall *)(struct IShellFolder2 *, struct CMergedFldrNamespace *, struct _ITEMIDLIST_ABSOLUTE *, struct _ITEMIDLIST_RELATIVE *, LPVOID))v31->lpVtbl->BindToObject)(
                               v31,
                               v28,
                               Src,
                               v25,
                               pv);
        goto LABEL_39;
      }
      v5 = (void **)pv;
      v11 = v25;
      FolderTargetIDList = ((__int64 (__fastcall *)(struct IShellFolder2 *, struct _ITEMIDLIST_RELATIVE *, LPVOID))v31->lpVtbl->QueryInterface)(
                             v31,
                             v25,
                             pv);
    }
    v8 = Src;
LABEL_39:
    ((void (__fastcall *)(struct IShellFolder2 *))v31->lpVtbl->Release)(v31);
    if ( FolderTargetIDList >= 0 )
      goto LABEL_45;
    goto LABEL_40;
  }
  return (unsigned int)FolderTargetIDList;
}
