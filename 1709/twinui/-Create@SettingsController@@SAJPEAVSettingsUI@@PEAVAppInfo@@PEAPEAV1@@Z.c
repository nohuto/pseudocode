/*
 * XREFs of ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1803AC5E4
 * Callers:
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1803AB0A8 (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802BD83C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??0SettingsController@@IEAA@XZ @ 0x1803ABFB8 (--0SettingsController@@IEAA@XZ.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1803AC774 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 */

__int64 __fastcall SettingsController::Create(SettingsUI *pUI, AppInfo *pAppInfo, SettingsController **ppController)
{
  SettingsController *v6; // rax
  SettingsController *v7; // rax
  SettingsController *v8; // rdi
  signed int v9; // ebx

  *ppController = 0LL;
  v6 = (SettingsController *)operator new(0x100uLL, &std::nothrow);
  if ( v6 )
  {
    SettingsController::SettingsController(v6);
    v8 = v7;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    v9 = SettingsController::Initialize(v8, pUI, pAppInfo);
    if ( v9 >= 0 )
    {
LABEL_8:
      *ppController = v8;
      return (unsigned int)v9;
    }
    CSafeElementProxy::Detach(v8);
    CSafeElementProxy::Release(v8);
  }
  if ( v9 >= 0 )
    goto LABEL_8;
  return (unsigned int)v9;
}
