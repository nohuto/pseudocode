/*
 * XREFs of ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016F330
 * Callers:
 *     SHBindToFolderIDListParentEx @ 0x18005BF50 (SHBindToFolderIDListParentEx.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800EAED0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ILCompareRelIDs @ 0x18010020C (ILCompareRelIDs.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016B810 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DCDD0 (-BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CBriefcasePropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803DD5CC (-Initialize@CBriefcasePropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18007D36C (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z @ 0x18009377C (-UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     IDListContainerIsConsistent @ 0x18010070C (IDListContainerIsConsistent.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_NeverProvided@@YA_NAEBU_GUID@@@Z @ 0x18016D07C (-_NeverProvided@@YA_NAEBU_GUID@@@Z.c)
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x180174770 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x18027D764 (-UShortAdd@@YAJGGPEAG@Z.c)
 */

__int64 __fastcall CFSFolder::BindToObject(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  CFSFolder *v5; // r15
  const struct _HIDDENITEMID *v8; // r8
  struct _ITEMIDLIST_RELATIVE *v9; // r12
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  _WORD *v19; // r14
  unsigned __int16 v20; // bx
  const struct _ITEMIDLIST_RELATIVE *v21; // rsi
  unsigned __int16 v22; // r10
  unsigned __int16 v23; // cx
  const struct _ITEMIDLIST_RELATIVE *v24; // r11
  unsigned __int16 v25; // dx
  _BYTE *v26; // rcx
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  _WORD *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  const struct _ITEMIDLIST_RELATIVE *v37; // r14
  int v38; // ebp
  const struct _ITEMIDLIST_RELATIVE *v39; // rsi
  unsigned __int16 v40; // bx
  const struct _ITEMIDLIST_RELATIVE *v41; // r15
  unsigned __int16 v42; // r10
  const struct _HIDDENITEMID *v43; // r8
  unsigned __int16 v44; // dx
  const struct _ITEMIDLIST_RELATIVE *v45; // r11
  _BYTE *v46; // rax
  int v47; // ecx
  __int64 v48; // rdx
  int v49; // r8d
  char v50; // al
  CFSFolder *v51; // rcx
  struct IBindCtx *v53; // rsi
  int v54; // ebx
  unsigned __int64 v55; // rbp
  unsigned __int64 v56; // rsi
  void *v57; // rbx
  int v58; // eax
  int v59; // eax
  unsigned __int16 v60[2]; // [rsp+30h] [rbp-538h] BYREF
  int v61; // [rsp+34h] [rbp-534h]
  CFSFolder *v62; // [rsp+38h] [rbp-530h]
  const struct _ITEMIDLIST_RELATIVE *v63; // [rsp+40h] [rbp-528h]
  _WORD *v64; // [rsp+48h] [rbp-520h]
  void **v65; // [rsp+50h] [rbp-518h]
  struct IBindCtx *v66; // [rsp+58h] [rbp-510h]
  LPVOID pv; // [rsp+60h] [rbp-508h] BYREF
  struct _ITEMIDLIST_RELATIVE *v68; // [rsp+68h] [rbp-500h] BYREF
  _BYTE v69[1184]; // [rsp+70h] [rbp-4F8h] BYREF

  v5 = this;
  v62 = this;
  v65 = a5;
  v66 = a3;
  v9 = 0LL;
  if ( !(unsigned int)IsAppCompatModeEnabled(14LL) )
    *a5 = 0LL;
  v10 = *(_QWORD *)&IID_IPropertyStoreCache.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IPropertyStoreCache.Data1 == *(_QWORD *)&a4->Data1 )
    v10 = *(_QWORD *)IID_IPropertyStoreCache.Data4 - *(_QWORD *)a4->Data4;
  if ( !v10 )
    return 2147500034LL;
  v11 = *(_QWORD *)&IID_IUri.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IUri.Data1 == *(_QWORD *)&a4->Data1 )
    v11 = *(_QWORD *)IID_IUri.Data4 - *(_QWORD *)a4->Data4;
  if ( !v11 )
    return 2147500034LL;
  v12 = *(_QWORD *)&IID_IBrowserFrameOptions.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IBrowserFrameOptions.Data1 == *(_QWORD *)&a4->Data1 )
    v12 = *(_QWORD *)IID_IBrowserFrameOptions.Data4 - *(_QWORD *)a4->Data4;
  if ( !v12 )
    return 2147500034LL;
  v13 = *(_QWORD *)&IID_IViewStateIdentityItem.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IViewStateIdentityItem.Data1 == *(_QWORD *)&a4->Data1 )
    v13 = *(_QWORD *)IID_IViewStateIdentityItem.Data4 - *(_QWORD *)a4->Data4;
  if ( !v13 )
    return 2147500034LL;
  v14 = *(_QWORD *)&IID_IInterruptItem.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IInterruptItem.Data1 == *(_QWORD *)&a4->Data1 )
    v14 = *(_QWORD *)IID_IInterruptItem.Data4 - *(_QWORD *)a4->Data4;
  if ( !v14 )
    return 2147500034LL;
  v15 = *(_QWORD *)&IID_IPreviewItem.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IPreviewItem.Data1 == *(_QWORD *)&a4->Data1 )
    v15 = *(_QWORD *)IID_IPreviewItem.Data4 - *(_QWORD *)a4->Data4;
  if ( !v15 )
    return 2147500034LL;
  v16 = *(_QWORD *)&IID_IEnumAssocHandlers.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IEnumAssocHandlers.Data1 == *(_QWORD *)&a4->Data1 )
    v16 = *(_QWORD *)IID_IEnumAssocHandlers.Data4 - *(_QWORD *)a4->Data4;
  if ( !v16 )
    return 2147500034LL;
  if ( !*((_BYTE *)v5 + 492) )
  {
    v17 = *(_QWORD *)&IID_IIdentityName.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IIdentityName.Data1 == *(_QWORD *)&a4->Data1 )
      v17 = *(_QWORD *)IID_IIdentityName.Data4 - *(_QWORD *)a4->Data4;
    if ( !v17 )
      return 2147500034LL;
    v18 = *(_QWORD *)&IID_IDelegateItem.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IDelegateItem.Data1 == *(_QWORD *)&a4->Data1 )
      v18 = *(_QWORD *)IID_IDelegateItem.Data4 - *(_QWORD *)a4->Data4;
    if ( !v18 )
      return 2147500034LL;
  }
  v19 = 0LL;
  v68 = 0LL;
  if ( !a2 )
    goto LABEL_114;
  v20 = *(_WORD *)a2;
  if ( *(_WORD *)a2 <= 0xBu )
    goto LABEL_114;
  if ( (*((_BYTE *)a2 + 2) & 0x70) == 0x30 )
  {
    v21 = a2;
  }
  else
  {
    if ( *(_DWORD *)((char *)a2 + 6) != 1179862595 )
      goto LABEL_114;
    v55 = *((unsigned __int16 *)a2 + 2);
    v21 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + 10);
    if ( v55 > (unsigned __int64)v20 - 4
      || !IDListContainerIsConsistent((LPCITEMIDLIST)((char *)a2 + 10), *((unsigned __int16 *)a2 + 2))
      || (int)UShortAdd(*(_WORD *)v21, 6u, v60) < 0
      || (_WORD)v55 != v60[0] )
    {
      goto LABEL_114;
    }
  }
  if ( !v21 || (v22 = *(_WORD *)v21, *(_WORD *)v21 < 0xEu) )
  {
LABEL_114:
    v38 = -2147024809;
    goto LABEL_110;
  }
  if ( !v20 )
    goto LABEL_126;
  v8 = 0LL;
  v23 = *(_WORD *)((char *)a2 + v20 - 2);
  v24 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + v20);
  if ( v23 )
  {
    if ( (unsigned __int64)v23 + 8 < v20 )
    {
      v25 = *(_WORD *)((char *)a2 + v23);
      v8 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + v23);
      if ( v25 < 8u || HIWORD(*((_DWORD *)v8 + 1)) != 0xBEEF || v25 + v23 > v20 )
        v8 = 0LL;
    }
  }
  if ( v8 )
  {
    while ( *((_DWORD *)v8 + 1) != -1091633148 )
    {
      v8 = ILNextHidden(v8, v24);
      if ( !v8 )
        goto LABEL_126;
    }
  }
  else
  {
LABEL_126:
    if ( (*((_BYTE *)v21 + 2) & 0x34) == 0x34 )
    {
      v29 = UnalignedStringCbLengthW((const unsigned __int16 *)v21 + 7, v22 - 14, (unsigned __int64 *)v8);
      goto LABEL_51;
    }
  }
  v26 = (char *)v21 + 14;
  v27 = v22 - 14;
  v28 = v27;
  if ( v21 == (const struct _ITEMIDLIST_RELATIVE *)-14LL || (unsigned __int64)v27 > 0x7FFFFFFF || (v29 = 0, !v28) )
  {
LABEL_128:
    v29 = -2147024809;
  }
  else
  {
    while ( *v26 )
    {
      ++v26;
      if ( !--v28 )
        goto LABEL_128;
    }
  }
LABEL_51:
  if ( v29 < 0 )
    goto LABEL_114;
  if ( !*(_WORD *)a2 || (v30 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2)) == 0LL || !*v30 )
  {
    if ( (unsigned __int8)_NeverProvided(a4) )
      goto LABEL_109;
    v31 = *(_QWORD *)&IID_IPropertyStore.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IPropertyStore.Data1 == *(_QWORD *)&a4->Data1 )
      v31 = *(_QWORD *)IID_IPropertyStore.Data4 - *(_QWORD *)a4->Data4;
    if ( !v31 )
      goto LABEL_109;
    v32 = *(_QWORD *)&IID_IPropertyStoreFactory.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *(_QWORD *)&a4->Data1 )
      v32 = *(_QWORD *)IID_IPropertyStoreFactory.Data4 - *(_QWORD *)a4->Data4;
    if ( !v32 )
      goto LABEL_109;
    v33 = *(_QWORD *)&IID_IStream.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IStream.Data1 == *(_QWORD *)&a4->Data1 )
      v33 = *(_QWORD *)IID_IStream.Data4 - *(_QWORD *)a4->Data4;
    if ( !v33 )
      goto LABEL_109;
    v34 = *(_QWORD *)&IID_ILibraryDescription.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_ILibraryDescription.Data1 == *(_QWORD *)&a4->Data1 )
      v34 = *(_QWORD *)IID_ILibraryDescription.Data4 - *(_QWORD *)a4->Data4;
    if ( !v34 )
      goto LABEL_109;
    v35 = *(_QWORD *)&IID_ISharingHandler.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_ISharingHandler.Data1 == *(_QWORD *)&a4->Data1 )
      v35 = *(_QWORD *)IID_ISharingHandler.Data4 - *(_QWORD *)a4->Data4;
    if ( !v35 )
      goto LABEL_109;
    v36 = *(_QWORD *)&IID_ILocallyCachedItem.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_ILocallyCachedItem.Data1 == *(_QWORD *)&a4->Data1 )
      v36 = *(_QWORD *)IID_ILocallyCachedItem.Data4 - *(_QWORD *)a4->Data4;
    if ( !v36 )
    {
LABEL_109:
      v9 = a2;
      v38 = 1;
      goto LABEL_110;
    }
  }
  v64 = 0LL;
  v37 = a2;
  v61 = 1;
  v38 = 0;
  v39 = 0LL;
  v63 = 0LL;
  while ( !v39 )
  {
    if ( !v37 )
      break;
    v40 = *(_WORD *)v37;
    if ( !*(_WORD *)v37 )
      break;
    v41 = 0LL;
    if ( v40 > 0xBu )
    {
      if ( (*((_BYTE *)v37 + 2) & 0x70) == 0x30 )
      {
        v41 = v37;
      }
      else if ( *(_DWORD *)((char *)v37 + 6) == 1179862595 )
      {
        v56 = *((unsigned __int16 *)v37 + 2);
        v41 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v37 + 10);
        if ( v56 > (unsigned __int64)v40 - 4
          || !IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v37 + 10), *((unsigned __int16 *)v37 + 2))
          || (int)UShortAdd(*(_WORD *)v41, 6u, v60) < 0
          || (_WORD)v56 != v60[0] )
        {
          v41 = 0LL;
        }
        v39 = v63;
      }
    }
    if ( !v41 )
      goto LABEL_100;
    v42 = *(_WORD *)v41;
    if ( *(_WORD *)v41 < 0xEu )
      goto LABEL_100;
    v43 = 0LL;
    v44 = *(_WORD *)((char *)v37 + v40 - 2);
    v45 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v37 + v40);
    if ( v44 )
    {
      if ( (unsigned __int64)v44 + 8 < v40 )
      {
        v43 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v37 + v44);
        if ( *(_WORD *)v43 < 8u || HIWORD(*((_DWORD *)v43 + 1)) != 0xBEEF || *(unsigned __int16 *)v43 + v44 > v40 )
          v43 = 0LL;
      }
    }
    if ( v43 )
    {
      while ( *((_DWORD *)v43 + 1) != -1091633148 )
      {
        v43 = ILNextHidden(v43, v45);
        if ( !v43 )
          goto LABEL_138;
      }
LABEL_90:
      v46 = (char *)v41 + 14;
      v47 = v42 - 14;
      v48 = v47;
      if ( v41 == (const struct _ITEMIDLIST_RELATIVE *)-14LL )
        goto LABEL_140;
      if ( (unsigned __int64)v47 > 0x7FFFFFFF )
        goto LABEL_140;
      v49 = 0;
      if ( v42 == 14 )
        goto LABEL_140;
      while ( *v46 )
      {
        ++v46;
        if ( !--v48 )
          goto LABEL_140;
      }
      if ( !v48 )
LABEL_140:
        v49 = -2147024809;
      goto LABEL_97;
    }
LABEL_138:
    if ( (*((_BYTE *)v41 + 2) & 0x34) != 0x34 )
      goto LABEL_90;
    v49 = UnalignedStringCbLengthW((const unsigned __int16 *)v41 + 7, v42 - 14, (unsigned __int64 *)v43);
LABEL_97:
    if ( v49 >= 0 )
    {
      v50 = *((_BYTE *)v41 + 2);
      if ( v50 < 0 )
      {
        v39 = v37;
        v63 = v37;
      }
      else if ( (((v50 & 0x37) - 50) & 0xFB) == 0 )
      {
        v38 = SHILCloneFirst(v37, (struct _ITEMID_CHILD **)&pv);
        if ( v38 >= 0 )
        {
          v57 = pv;
          CFileSysItemString::CFileSysItemString(
            (CFileSysItemString *)v69,
            (CFSFolder *)((char *)v62 - 48),
            (const struct _ITEMIDLIST_RELATIVE *)pv,
            0LL);
          if ( (CFileSysItemString::ClassFlags((CFileSysItemString *)v69) & 0x500000) != 0 )
            v39 = v37;
          v63 = v39;
          CoTaskMemFree(v57);
          CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v69);
        }
      }
    }
LABEL_100:
    v37 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v37 + *(unsigned __int16 *)v37);
    if ( v38 < 0 )
    {
      v58 = v61;
LABEL_105:
      v19 = v64;
      goto LABEL_106;
    }
  }
  if ( v39 )
    v58 = v61;
  else
    v58 = 0;
  if ( !v58 )
    goto LABEL_105;
  v19 = (_WORD *)((char *)v39 + *(unsigned __int16 *)v39);
  if ( !v19 || !*v19 )
  {
    v19 = 0LL;
    v58 = 0;
  }
LABEL_106:
  if ( v38 < 0 )
  {
    v5 = v62;
  }
  else
  {
    if ( !v58 )
    {
      v5 = v62;
      goto LABEL_109;
    }
    v59 = SHILClone(a2, &v68);
    v5 = v62;
    v38 = v59;
    v9 = v68;
    if ( v59 >= 0 )
      *(_WORD *)((char *)v68 + (unsigned int)((_DWORD)v19 - (_DWORD)a2)) = 0;
  }
LABEL_110:
  if ( v38 < 0 )
    return (unsigned int)v38;
  v51 = (CFSFolder *)((char *)v5 - 48);
  if ( v38 )
    return CFSFolder::_Bind(v51, v66, v9, a4, v65);
  v53 = v66;
  v54 = CFSFolder::_Bind(v51, v66, v9, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v68);
  if ( v54 >= 0 )
  {
    v54 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE *, _WORD *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v68 + 40LL))(
            v68,
            v19,
            v53,
            a4,
            v65);
    (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v68 + 16LL))(v68);
  }
  CoTaskMemFree(v9);
  return (unsigned int)v54;
}
