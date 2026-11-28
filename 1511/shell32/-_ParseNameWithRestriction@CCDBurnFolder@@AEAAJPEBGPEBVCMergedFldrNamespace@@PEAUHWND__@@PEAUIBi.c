/*
 * XREFs of ?_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@0PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803C399C
 * Callers:
 *     ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803C3B30 (-_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 * Callees:
 *     BindCtx_RegisterObjectParam @ 0x1800B6948 (BindCtx_RegisterObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F7070 (-_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 */

__int64 __fastcall CCDBurnFolder::_ParseNameWithRestriction(
        CCDBurnFolder *this,
        const unsigned __int16 *a2,
        const struct CMergedFldrNamespace *a3,
        HWND a4,
        struct IBindCtx *a5,
        const unsigned __int16 *a6,
        struct _ITEMID_CHILD **a7)
{
  int v10; // esi
  struct IBindCtx *v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = 0LL;
  *a7 = 0LL;
  v10 = BindCtx_RegisterObjectParam(a5, L"Don't Force Create", 0LL, &v12);
  if ( v10 >= 0 )
  {
    v10 = CMergedFolder::_TryParseNameWithNamespace(this, a3, a4, v12, a6);
    if ( a5 )
      ((void (__fastcall *)(struct IBindCtx *, const wchar_t *))a5->lpVtbl->RevokeObjectParam)(
        a5,
        L"Don't Force Create");
    ((void (__fastcall *)(struct IBindCtx *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)v10;
}
