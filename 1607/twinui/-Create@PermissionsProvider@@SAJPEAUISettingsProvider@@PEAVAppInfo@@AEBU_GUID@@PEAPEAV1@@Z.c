/*
 * XREFs of ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1805B5CB0
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1805B556C (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Destroy@PermissionsProvider@@QEAAXXZ @ 0x1805B5D60 (-Destroy@PermissionsProvider@@QEAAXXZ.c)
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x1805B5E38 (-Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall PermissionsProvider::Create(
        struct ISettingsProvider *a1,
        struct AppInfo *a2,
        const struct _GUID *a3,
        struct PermissionsProvider **a4)
{
  PermissionsProvider *v8; // rax
  PermissionsProvider *v9; // rbx
  int v10; // edi

  *a4 = 0LL;
  v8 = (PermissionsProvider *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_DWORD *)v8 + 4) = 0;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = PermissionsProvider::Initialize(v9, a1, a2, a3);
    if ( v10 >= 0 )
      *a4 = v9;
    else
      PermissionsProvider::Destroy(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
