/*
 * XREFs of ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x1803FE094
 * Callers:
 *     ??1CConfirmItemInfo@ConfirmationUIUtils@@QEAA@XZ @ 0x1803FDAE0 (--1CConfirmItemInfo@ConfirmationUIUtils@@QEAA@XZ.c)
 *     ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z @ 0x1803FF780 (-Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x1804004D8 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x18040109C (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ConfirmationUIUtils::CConfirmItemInfo::Clear(HLOCAL *this)
{
  HLOCAL v2; // rcx
  HLOCAL v3; // rcx
  HLOCAL v4; // rcx
  HLOCAL v5; // rcx

  v2 = *this;
  if ( v2 )
  {
    *this = 0LL;
    (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)v2 + 16LL))(v2);
  }
  LocalFree(this[1]);
  v3 = this[2];
  this[1] = 0LL;
  CoTaskMemFree(v3);
  v4 = this[3];
  this[2] = 0LL;
  CoTaskMemFree(v4);
  v5 = this[4];
  this[3] = 0LL;
  CoTaskMemFree(v5);
  this[4] = 0LL;
}
