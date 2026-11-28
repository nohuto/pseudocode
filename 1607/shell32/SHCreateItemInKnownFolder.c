/*
 * XREFs of SHCreateItemInKnownFolder @ 0x1800FBB40
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x180008750 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z @ 0x180029050 (-SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x180044718 (GetPidlsFromTaskbarLayout.c)
 *     ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F16E0 (-GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18027B454 (-CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x1802C2C10 (-OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1803C90B0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     CreateStoreIcon @ 0x1803CD7F8 (CreateStoreIcon.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1804097AC (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertySt.c)
 *     ?IsDualModeBrowser@CWebBrowserUtils@@UEAAJPEBG@Z @ 0x18041C350 (-IsDualModeBrowser@CWebBrowserUtils@@UEAAJPEBG@Z.c)
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18046CE70 (-GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180478FF8 (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x1804F858C (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180100F44 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateItemInKnownFolder(
        const KNOWNFOLDERID *const kfid,
        DWORD dwKFFlags,
        PCWSTR pszItem,
        const IID *const riid,
        void **ppv)
{
  LPITEMIDLIST v7; // rdi
  int v8; // ebx
  __int64 v9; // rcx
  _WORD *v10; // rdi
  _WORD *v11; // r14
  IShellFolder *v12; // rsi
  _WORD *v13; // rax
  void *v14; // rdi
  LPVOID pv; // [rsp+40h] [rbp-31h] BYREF
  void *v17; // [rsp+48h] [rbp-29h] BYREF
  __int64 v18; // [rsp+50h] [rbp-21h] BYREF
  __int64 v19; // [rsp+58h] [rbp-19h] BYREF
  IShellFolder *psf; // [rsp+60h] [rbp-11h] BYREF
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp-9h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-1h] BYREF

  *ppv = 0LL;
  if ( SHGetKnownFolderIDList(kfid, dwKFFlags, 0LL, &ppidl) )
    return -2147467259;
  v7 = ppidl;
  v18 = 0LL;
  v8 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &pv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST))(*(_QWORD *)pv + 32LL))(pv, v7);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))pv)(
             pv,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v18);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
  }
  if ( v8 >= 0 )
  {
    v9 = v18;
    if ( !pszItem )
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v18)(v18, riid, ppv);
      goto LABEL_28;
    }
    *ppv = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v9 + 24LL))(
           v9,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &psf);
    if ( v8 < 0 )
    {
LABEL_28:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      goto LABEL_29;
    }
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, PCWSTR, _QWORD, LPVOID *, _QWORD))psf->lpVtbl->ParseDisplayName)(
           psf,
           0LL,
           0LL,
           pszItem,
           0LL,
           &pv,
           0LL);
    if ( v8 < 0 )
    {
LABEL_27:
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      goto LABEL_28;
    }
    v10 = pv;
    v11 = 0LL;
    v12 = psf;
    v8 = -2147024809;
    v17 = 0LL;
    if ( !pv )
    {
LABEL_20:
      if ( v8 >= 0 )
      {
        v14 = v17;
        *ppv = 0LL;
        v8 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v19);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _WORD *))(*(_QWORD *)v19 + 24LL))(v19, 0LL, v14, v11);
          if ( v8 >= 0 )
            v8 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v19)(v19, riid, ppv);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        v10 = pv;
      }
      CoTaskMemFree(v10);
      goto LABEL_27;
    }
    if ( !psf || *(_WORD *)pv && (v13 = (char *)pv + *(unsigned __int16 *)pv) != 0LL && *v13 )
    {
      v8 = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)pv, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( v8 < 0 )
      {
LABEL_19:
        v10 = pv;
        goto LABEL_20;
      }
      v8 = SHBindToObject(v12, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v17);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
             psf,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v17);
    }
    if ( v8 >= 0 )
    {
      v11 = v10;
      while ( *v10 )
      {
        v11 = v10;
        v10 = (_WORD *)((char *)v10 + (unsigned __int16)*v10);
      }
    }
    goto LABEL_19;
  }
LABEL_29:
  CoTaskMemFree(ppidl);
  return v8;
}
