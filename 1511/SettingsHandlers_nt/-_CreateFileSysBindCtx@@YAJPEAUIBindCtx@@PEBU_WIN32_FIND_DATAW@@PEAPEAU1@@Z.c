/*
 * XREFs of ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18020CC58
 * Callers:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x180209308 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     SHCreateOriginalItemBindCtx @ 0x1802097E8 (SHCreateOriginalItemBindCtx.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     BindCtx_SetMode @ 0x18020CD18 (BindCtx_SetMode.c)
 *     CreateFileSystemBindData @ 0x18020CDF8 (CreateFileSystemBindData.c)
 */

__int64 __fastcall _CreateFileSysBindCtx(struct IBindCtx *a1, const struct _WIN32_FIND_DATAW *a2, struct IBindCtx **a3)
{
  int v5; // esi
  struct IBindCtx *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  *a3 = 0LL;
  v5 = CreateFileSystemBindData(a1, &v7);
  if ( v5 >= 0 )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IBindCtx *, const struct _WIN32_FIND_DATAW *))v7->RegisterObjectBound)(v7, a2);
    v5 = BindCtx_SetMode(0LL, 4096LL, a3);
    if ( v5 >= 0 )
      ((void (__fastcall *)(_QWORD, const wchar_t *, struct IBindCtx *))(*a3)->RegisterObjectParam)(
        *a3,
        L"File System Bind Data",
        v7);
    ((void (__fastcall *)(struct IBindCtx *))v7->Release)(v7);
  }
  return (unsigned int)v5;
}
