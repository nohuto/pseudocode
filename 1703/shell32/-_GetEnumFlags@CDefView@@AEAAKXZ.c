/*
 * XREFs of ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x18003D464
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180040FE8 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1801BF920 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1801CA8DC (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 * Callees:
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x18003D538 (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180045930 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B6718 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetEnumFlags(CDefView *this)
{
  int v2; // edi
  char FolderFlags; // al
  CBaseShellFolderViewCB *v4; // rcx
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  v2 = 8 * (*((_DWORD *)this + 200) & 0x10 | 8);
  if ( (*((_BYTE *)this + 800) & 0x10) == 0 && (CDefView::_GetCommonDialogViewFlags(this) & 1) != 0 )
    v2 |= 0x80u;
  FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163));
  v4 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  v5 = v2 | 0x20;
  LODWORD(v10) = 128;
  if ( FolderFlags < 0 )
    v5 = v2;
  LODWORD(v9) = 0;
  HIDWORD(v10) = v5;
  if ( v4 )
  {
    v6 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v4 + 24LL);
    if ( v6 == CBaseShellFolderViewCB::MessageSFVCB )
      v7 = CBaseShellFolderViewCB::MessageSFVCB(v4, 0x68u, (unsigned __int64)&v10, (__int64)&v9);
    else
      v7 = v6(v4, 104u, (unsigned __int64)&v10, (__int64)&v9);
  }
  else
  {
    v7 = -2147467263;
  }
  if ( !v7 )
    v5 ^= ((unsigned __int8)v9 ^ (unsigned __int8)v5) & 0x80;
  return v5;
}
