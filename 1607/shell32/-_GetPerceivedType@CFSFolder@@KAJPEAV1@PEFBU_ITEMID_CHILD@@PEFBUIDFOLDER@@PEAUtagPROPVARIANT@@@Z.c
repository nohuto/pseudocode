/*
 * XREFs of ?_GetPerceivedType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018F070
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?GetUIObjectOf@CFSFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801701D0 (-GetUIObjectOf@CFSFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?PerceivedType@CFileSysItemString@@QEAA?AW4tagPERCEIVED@@XZ @ 0x180175788 (-PerceivedType@CFileSysItemString@@QEAA-AW4tagPERCEIVED@@XZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetPerceivedTypeFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagPERCEIVED@@@Z @ 0x18043BBE8 (-GetPerceivedTypeFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagPERCEIVED@@@Z.c)
 *     ?LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18043C5E0 (-LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetPerceivedType(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  CFSFolder *v5; // rcx
  int (__fastcall *v8)(CFSFolder *, HWND, unsigned int, const struct _ITEMID_CHILD *const *, const struct _GUID *, unsigned int *, void **); // r10
  int UIObjectOf; // eax
  LONG v10; // eax
  int IDList; // ebx
  __int64 v13; // rax
  enum tagPERCEIVED v14; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellLinkW *v15; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+58h] [rbp-A8h] BYREF
  GUID v18; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[1184]; // [rsp+70h] [rbp-90h] BYREF

  v17 = a2;
  *(_OWORD *)&a4->vt = 0uLL;
  a4->bstrblobVal.pData = 0LL;
  v5 = (struct CFSFolder *)((char *)a1 + 48);
  v8 = *(int (__fastcall **)(CFSFolder *, HWND, unsigned int, const struct _ITEMID_CHILD *const *, const struct _GUID *, unsigned int *, void **))(*(_QWORD *)v5 + 80LL);
  if ( v8 == CFSFolder::GetUIObjectOf )
    UIObjectOf = CFSFolder::GetUIObjectOf(
                   v5,
                   0LL,
                   1u,
                   &v17,
                   &GUID_000214f9_0000_0000_c000_000000000046,
                   0LL,
                   (void **)&v15);
  else
    UIObjectOf = v8(v5, 0LL, 1u, &v17, &GUID_000214f9_0000_0000_c000_000000000046, 0LL, (void **)&v15);
  if ( UIObjectOf < 0 )
    goto LABEL_4;
  v18 = GUID_NULL;
  IUnknown_GetClassID(v15, &v18);
  v13 = *(_QWORD *)&CLSID_InternetShortcut.Data1 - *(_QWORD *)&v18.Data1;
  if ( *(_QWORD *)&CLSID_InternetShortcut.Data1 == *(_QWORD *)&v18.Data1 )
    v13 = *(_QWORD *)CLSID_InternetShortcut.Data4 - *(_QWORD *)v18.Data4;
  if ( v13 )
  {
    IDList = LinkGetIDList(v15, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( IDList >= 0 )
    {
      if ( (unsigned int)SHGetAttributesWithBindCtx(0LL, (const struct _ITEMIDLIST_RELATIVE *)pv, 0LL, 0x20000000) )
      {
        IDList = -2147467259;
      }
      else
      {
        IDList = GetPerceivedTypeFromIDList((const struct _ITEMIDLIST_ABSOLUTE *)pv, &v14);
        if ( IDList >= 0 )
        {
          IDList = 0;
          a4->lVal = v14;
          a4->vt = 3;
        }
      }
      CoTaskMemFree(pv);
    }
  }
  else
  {
    IDList = -2147467259;
  }
  ((void (__fastcall *)(struct IShellLinkW *))v15->lpVtbl->Release)(v15);
  if ( IDList < 0 )
  {
LABEL_4:
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v19, a1, v17, a3);
    v10 = CFileSysItemString::PerceivedType((CFileSysItemString *)v19);
    a4->vt = 3;
    IDList = 0;
    a4->lVal = v10;
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v19);
  }
  return (unsigned int)IDList;
}
