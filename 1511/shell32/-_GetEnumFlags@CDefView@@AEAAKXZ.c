/*
 * XREFs of ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x180088110
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180083510 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1802A93C0 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1802B1CCC (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 * Callees:
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x180088040 (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetEnumFlags(CDefView *this)
{
  unsigned int v2; // ebx
  CBaseShellFolderViewCB *v3; // rdi
  int (*v4)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rsi
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = 64;
  if ( (*((_BYTE *)this + 800) & 0x10) != 0 )
    v2 = 192;
  if ( (v2 & 0x80u) == 0 && (CDefView::_GetCommonDialogViewFlags(this) & 1) != 0 )
    v2 |= 0x80u;
  if ( (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 0x80u) == 0 )
    v2 |= 0x20u;
  LODWORD(v7) = 0;
  v3 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  LODWORD(v8) = 128;
  HIDWORD(v8) = v2;
  if ( v3 )
  {
    v4 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v3 + 24LL);
    if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
      v5 = CBaseShellFolderViewCB::MessageSFVCB(v3, 0x68u, (unsigned __int64)&v8, (__int64)&v7);
    else
      v5 = ((__int64 (__fastcall *)(CBaseShellFolderViewCB *, __int64, unsigned __int64 *, __int64 *))v4)(
             v3,
             104LL,
             &v8,
             &v7);
  }
  else
  {
    v5 = -2147467263;
  }
  if ( !v5 )
    v2 ^= ((unsigned __int8)v2 ^ (unsigned __int8)v7) & 0x80;
  return v2;
}
