/*
 * XREFs of ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x1800B7DCC
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x1800B33A4 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x18027F100 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x180287AE0 (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007C33C (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x1800B7E9C (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetEnumFlags(CDefView *this)
{
  unsigned int v1; // ebx
  CBaseShellFolderViewCB *v3; // rcx
  __int64 (__fastcall *v4)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v1 = 64;
  if ( (*((_BYTE *)this + 800) & 0x10) != 0 )
    v1 = 192;
  if ( (v1 & 0x80u) == 0 && (CDefView::_GetCommonDialogViewFlags(this) & 1) != 0 )
    v1 |= 0x80u;
  if ( (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 0x80u) == 0LL )
    v1 |= 0x20u;
  LODWORD(v7) = 0;
  v3 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  LODWORD(v8) = 128;
  HIDWORD(v8) = v1;
  if ( v3 )
  {
    v4 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v3 + 24LL);
    if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
      v5 = CBaseShellFolderViewCB::MessageSFVCB(v3, 0x68u, (unsigned __int64)&v8, (__int64)&v7);
    else
      v5 = v4(v3, 104u, (unsigned __int64)&v8, (__int64)&v7);
  }
  else
  {
    v5 = -2147467263;
  }
  if ( !v5 )
    v1 ^= ((unsigned __int8)v1 ^ (unsigned __int8)v7) & 0x80;
  return v1;
}
