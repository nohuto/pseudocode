/*
 * XREFs of ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1804C979C
 * Callers:
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1804C82DC (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803F705C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??0SettingsController@@IEAA@XZ @ 0x1804C9268 (--0SettingsController@@IEAA@XZ.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1804C9954 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 */

__int64 __fastcall SettingsController::Create(
        struct SettingsUI *a1,
        struct AppInfo *a2,
        struct SettingsController **a3)
{
  SettingsController *v6; // rax
  SettingsController *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (SettingsController *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = SettingsController::SettingsController(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = SettingsController::Initialize(v7, a1, a2);
    if ( v8 >= 0 )
    {
      *a3 = v7;
    }
    else
    {
      CSafeElementProxy::Detach(v7);
      CSafeElementProxy::Release(v7);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
