/*
 * XREFs of ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x1803E5870
 * Callers:
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x1803E3C80 (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802E9A74 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??0AccountsSettingsController@@IEAA@XZ @ 0x1803E55F0 (--0AccountsSettingsController@@IEAA@XZ.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1803E59D0 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 */

__int64 __fastcall AccountsSettingsController::Create(
        AccountsSettingsUI *pUI,
        AppInfo *pAppInfo,
        bool fAddAccountMode,
        AccountsSettingsController **ppController)
{
  AccountsSettingsController *v8; // rax
  AccountsSettingsController *v9; // rax
  AccountsSettingsController *v10; // rdi
  signed int v11; // ebx

  *ppController = 0LL;
  v8 = (AccountsSettingsController *)operator new(0xF0uLL, &std::nothrow);
  if ( v8 )
  {
    AccountsSettingsController::AccountsSettingsController(v8);
    v10 = v9;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = v10 == 0LL ? 0x8007000E : 0;
  if ( v10 )
  {
    v11 = AccountsSettingsController::Initialize(v10, pUI, pAppInfo, fAddAccountMode);
    if ( v11 >= 0 )
    {
LABEL_8:
      *ppController = v10;
      return (unsigned int)v11;
    }
    CSafeElementProxy::Detach(v10);
    CSafeElementProxy::Release(v10);
  }
  if ( v11 >= 0 )
    goto LABEL_8;
  return (unsigned int)v11;
}
