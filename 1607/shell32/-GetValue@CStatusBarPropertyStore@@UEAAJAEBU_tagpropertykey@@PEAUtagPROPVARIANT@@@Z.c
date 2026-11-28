/*
 * XREFs of ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18011CB20
 * Callers:
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x18011BF54 (-_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z.c)
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18011C2DC (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 * Callees:
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18011C850 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18011C938 (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18011CD10 (-_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18042ECA4 (-_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CStatusBarPropertyStore::GetValue(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  unsigned int v3; // r10d
  DWORD pid; // r9d
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  v3 = -2147467259;
  *(_OWORD *)&a3->vt = 0uLL;
  a3->bstrblobVal.pData = 0LL;
  pid = a2->pid;
  if ( pid == 2 )
  {
    v7 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_StatusBarViewItemCount.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_StatusBarViewItemCount.fmtid.Data1 )
      v7 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_StatusBarViewItemCount.fmtid.Data4;
    if ( !v7 )
      return (unsigned int)CStatusBarPropertyStore::_GetViewItemCount(this, a3);
  }
  if ( pid == 3 )
  {
    v8 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_StatusBarSelectedItemCount.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_StatusBarSelectedItemCount.fmtid.Data1 )
      v8 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_StatusBarSelectedItemCount.fmtid.Data4;
    if ( !v8 )
      return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemCountAndSize(this, a3);
  }
  if ( pid == 5 )
  {
    v10 = *(_QWORD *)&a2->fmtid.Data1 - PKEY_StatusBarItemAvailability;
    if ( *(_QWORD *)&a2->fmtid.Data1 == PKEY_StatusBarItemAvailability )
      v10 = *(_QWORD *)a2->fmtid.Data4 - 0x6D342EBA266AB0B2LL;
    if ( !v10 )
      return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemsAvailability(this, a3);
  }
  if ( pid == 6 )
  {
    v9 = *(_QWORD *)&a2->fmtid.Data1 - PKEY_StatusBarStorageProviderError;
    if ( *(_QWORD *)&a2->fmtid.Data1 == PKEY_StatusBarStorageProviderError )
      v9 = *(_QWORD *)a2->fmtid.Data4 - 0x6D342EBA266AB0B2LL;
    if ( !v9 )
      return (unsigned int)CStatusBarPropertyStore::_GetFolderStorageProviderError(this, a3);
  }
  if ( pid != PKEY_Sync_LastSyncedMessage.pid )
    goto LABEL_32;
  v11 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Sync_LastSyncedMessage.fmtid.Data1;
  if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Sync_LastSyncedMessage.fmtid.Data1 )
    v11 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Sync_LastSyncedMessage.fmtid.Data4;
  if ( v11 )
  {
LABEL_32:
    if ( pid != PKEY_Sync_GlobalActivityMessage.pid )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3));
    v12 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Sync_GlobalActivityMessage.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Sync_GlobalActivityMessage.fmtid.Data1 )
      v12 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Sync_GlobalActivityMessage.fmtid.Data4;
    if ( v12 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3));
  }
  if ( !*((_QWORD *)this + 6) || !*((_DWORD *)this + 14) )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3));
  return v3;
}
