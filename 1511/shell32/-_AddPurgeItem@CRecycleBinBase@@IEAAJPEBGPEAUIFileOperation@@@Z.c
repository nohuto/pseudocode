/*
 * XREFs of ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x18047C4C0
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x18047B4A0 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x18047BEE0 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x18047BFD0 (-PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x18047CB40 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CRecycleBinBase::_AddPurgeItem(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        struct IFileOperation *a3)
{
  char *v5; // rdi
  int ShellItem; // esi
  struct IShellItem *v8; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  ShellItem = CRecycleBinBase::_GetShellItem(this, a2, &v8);
  if ( ShellItem >= 0 )
  {
    if ( this )
      v5 = (char *)this + 8;
    ShellItem = ((__int64 (__fastcall *)(struct IFileOperation *, struct IShellItem *, char *))a3->lpVtbl->DeleteItem)(
                  a3,
                  v8,
                  v5);
    ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)ShellItem;
}
