/*
 * XREFs of ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x180498EE0
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x180497F20 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x180498920 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x180498A10 (-PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1804994A4 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CRecycleBinBase::_AddPurgeItem(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        struct IFileOperation *a3)
{
  int ShellItem; // eax
  char *v6; // r8
  unsigned int v7; // edi
  struct IShellItem *v9; // [rsp+20h] [rbp-28h] BYREF

  ShellItem = CRecycleBinBase::_GetShellItem(this, a2, &v9);
  v6 = 0LL;
  v7 = ShellItem;
  if ( ShellItem >= 0 )
  {
    if ( this )
      v6 = (char *)this + 8;
    v7 = ((__int64 (__fastcall *)(struct IFileOperation *, struct IShellItem *, char *))a3->lpVtbl->DeleteItem)(
           a3,
           v9,
           v6);
    ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
  }
  return v7;
}
