/*
 * XREFs of ?_GetSharingStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018B150
 * Callers:
 *     ?_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018B030 (-_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?CreateChildItem@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180171FC0 (-CreateChildItem@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetSharingStatus@CFSFolder@@IEAAJPEAV1@PEAUIShellItem@@PEAW4SHARING_STATUS@@@Z @ 0x180173B88 (-_GetSharingStatus@CFSFolder@@IEAAJPEAV1@PEAUIShellItem@@PEAW4SHARING_STATUS@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_GetSharingStatus(
        struct CFSFolder *a1,
        const ITEMIDLIST *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  CFSFolder *v5; // rcx
  __int64 (__fastcall *v7)(CFSFolder *, const ITEMIDLIST *, const struct _GUID *, void **); // rax
  int ChildItem; // eax
  CFSFolder *v9; // rcx
  int SharingStatus; // ebx
  struct IShellItem *v12; // [rsp+30h] [rbp-38h] BYREF
  LONG v13; // [rsp+38h] [rbp-30h] BYREF

  v13 = 0;
  *(_QWORD *)&a4->vt = 0LL;
  v5 = (struct CFSFolder *)((char *)a1 + 248);
  a4->hVal.QuadPart = 0LL;
  a4->bstrblobVal.pData = 0LL;
  v7 = *(__int64 (__fastcall **)(CFSFolder *, const ITEMIDLIST *, const struct _GUID *, void **))(*(_QWORD *)v5 + 24LL);
  if ( v7 == CFSFolder::CreateChildItem )
    ChildItem = CFSFolder::CreateChildItem(v5, a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v12);
  else
    ChildItem = v7(v5, a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v12);
  SharingStatus = ChildItem;
  if ( ChildItem >= 0 )
  {
    SharingStatus = CFSFolder::_GetSharingStatus(v9, a1, v12, (enum SHARING_STATUS *)&v13);
    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
    if ( SharingStatus >= 0 )
    {
      SharingStatus = 0;
      a4->vt = 19;
      a4->lVal = v13;
    }
  }
  return (unsigned int)SharingStatus;
}
