/*
 * XREFs of GetExtractIconW @ 0x1800B62E0
 * Callers:
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x180012E5C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800B5E18 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800B67E8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_SetMode @ 0x1800D9250 (BindCtx_SetMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     BindCtx_AddObjectParam @ 0x1801075C0 (BindCtx_AddObjectParam.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CExtractIconWForA@@QEAA@PEAUIExtractIconA@@@Z @ 0x18050A558 (--0CExtractIconWForA@@QEAA@PEAUIExtractIconA@@@Z.c)
 */

__int64 GetExtractIconW(IShellFolder *psfParent, LPCITEMIDLIST pidl, char a3, ...)
{
  char *v3; // r14
  struct IExtractIconA *v4; // r15
  HRESULT v7; // esi
  CThreadBindCtx *v8; // r15
  HRESULT v10; // eax
  CExtractIconWForA *v11; // rax
  CExtractIconWForA *v12; // rax
  BOOL v13[2]; // [rsp+40h] [rbp-20h] BYREF
  CThreadBindCtx *v14; // [rsp+48h] [rbp-18h] BYREF
  void *v15; // [rsp+50h] [rbp-10h] BYREF
  LPCITEMIDLIST v16; // [rsp+A8h] [rbp+48h] BYREF
  struct IExtractIconA *v17; // [rsp+B8h] [rbp+58h] BYREF
  va_list va; // [rsp+B8h] [rbp+58h]
  va_list va1; // [rsp+C0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, struct IExtractIconA *);
  v16 = pidl;
  v3 = 0LL;
  v4 = v17;
  *(_QWORD *)v13 = 0LL;
  if ( !pidl )
  {
    v7 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, _QWORD, GUID *, _QWORD, BOOL *))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           0LL,
           0LL,
           &GUID_000214fa_0000_0000_c000_000000000046,
           0LL,
           v13);
    goto LABEL_7;
  }
  v7 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15);
  if ( v7 >= 0 )
  {
    v14 = 0LL;
    v8 = 0LL;
    if ( (a3 & 0x20) != 0 )
    {
      v7 = BindCtx_SetMode(0LL, 0LL, &v14);
      if ( v7 < 0 )
      {
LABEL_6:
        SafeRelease<IBindCtx>(&v14);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        v4 = v17;
LABEL_7:
        if ( v7 >= 0 && *(_QWORD *)v13 )
          goto LABEL_9;
        goto LABEL_13;
      }
      v10 = BindCtx_AddObjectParam(v14, L"GetAsyncHandler", 0LL);
      v8 = v14;
      v7 = v10;
    }
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(void *, CThreadBindCtx *, const GUID *, GUID *, BOOL *))(*(_QWORD *)v15 + 24LL))(
             v15,
             v8,
             &BHID_ThumbnailHandler,
             &GUID_000214fa_0000_0000_c000_000000000046,
             v13);
    goto LABEL_6;
  }
LABEL_13:
  if ( v16 && (a3 & 0x20) != 0 )
  {
    v7 = -2147483638;
  }
  else
  {
    v17 = 0LL;
    v7 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, bool, unsigned __int64, GUID *, _QWORD, struct IExtractIconA **))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           v16 != 0LL,
           (unsigned __int64)&v16 & -(__int64)(v16 != 0LL),
           &GUID_000214eb_0000_0000_c000_000000000046,
           0LL,
           (struct IExtractIconA **)va);
    if ( v7 >= 0 )
    {
      if ( v17 )
      {
        v11 = (CExtractIconWForA *)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v11 )
          v12 = CExtractIconWForA::CExtractIconWForA(v11, v17);
        else
          v12 = 0LL;
        if ( v12 )
          v3 = (char *)v12 + 8;
        *(_QWORD *)v13 = v3;
        v7 = v3 == 0LL ? 0x8007000E : 0;
        ((void (__fastcall *)(struct IExtractIconA *))v17->lpVtbl[1].GetIconLocation)(v17);
      }
      else
      {
        v7 = -2147467259;
      }
    }
  }
LABEL_9:
  v4->lpVtbl = *(struct IExtractIconAVtbl **)v13;
  return (unsigned int)v7;
}
