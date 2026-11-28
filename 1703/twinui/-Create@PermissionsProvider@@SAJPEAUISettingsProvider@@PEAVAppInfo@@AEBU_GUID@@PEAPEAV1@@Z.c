/*
 * XREFs of ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1804EDD38
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1804ED6B0 (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x1804EDCE4 (--_GPermissionsProvider@@IEAAPEAXI@Z.c)
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x1804EDE9C (-Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall PermissionsProvider::Create(
        ISettingsProvider *pProvider,
        AppInfo *pAppInfo,
        const _GUID *clsid,
        PermissionsProvider **ppPermissionsProvider)
{
  PermissionsProvider *v8; // rax
  PermissionsProvider *v9; // rbx
  signed int v10; // edi

  *ppPermissionsProvider = 0LL;
  v8 = (PermissionsProvider *)operator new(0x38uLL, &std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v8->_spAgileProvider.ptr_ = 0LL;
    v8->_spAgileCollection.ptr_ = 0LL;
    v8->_dwLocalThreadId = 0;
    v8->_pszTitle = 0LL;
    v8->_pszDescription = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v10 = PermissionsProvider::Initialize(v9, pProvider, pAppInfo, clsid);
    if ( v10 >= 0 )
    {
LABEL_8:
      *ppPermissionsProvider = v9;
      return (unsigned int)v10;
    }
    PermissionsProvider::`scalar deleting destructor'(v9);
  }
  if ( v10 >= 0 )
    goto LABEL_8;
  return (unsigned int)v10;
}
