/*
 * XREFs of ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x1802EE9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InitVariantFromIDList @ 0x1800DD420 (InitVariantFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150FF4 (-_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802ED304 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_1802ED304.c)
 *     ?IsPrimaryTray@TrayHelpers@@YA_NPEAUHWND__@@@Z @ 0x1802EE928 (-IsPrimaryTray@TrayHelpers@@YA_NPEAUHWND__@@@Z.c)
 *     ?_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z @ 0x1802EECF4 (-_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CBandProxy::NavigateToPIDL(CBandProxy *this, const ITEMIDLIST *a2, struct tagVARIANT *a3)
{
  CBandProxy *v6; // rcx
  int Browser; // esi
  void *v8; // rdi
  HWND v9; // rdx
  int v11; // [rsp+40h] [rbp-59h] BYREF
  int v12; // [rsp+44h] [rbp-55h] BYREF
  struct IUnknown *v13; // [rsp+48h] [rbp-51h] BYREF
  __int64 v14; // [rsp+50h] [rbp-49h] BYREF
  void *ppv; // [rsp+58h] [rbp-41h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp-39h] BYREF
  TrayHelpers *v17; // [rsp+68h] [rbp-31h] BYREF
  __int64 v18; // [rsp+70h] [rbp-29h] BYREF
  CSafeServiceSite *v19; // [rsp+78h] [rbp-21h] BYREF
  __int16 v20; // [rsp+80h] [rbp-19h] BYREF
  __int64 v21; // [rsp+82h] [rbp-17h]
  __int64 v22; // [rsp+8Ah] [rbp-Fh]
  int v23; // [rsp+92h] [rbp-7h]
  __int16 v24; // [rsp+96h] [rbp-3h]
  VARIANTARG pvarg; // [rsp+98h] [rbp-1h] BYREF

  Browser = CBandProxy::_GetBrowser(this, &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, (void **)&v13);
  if ( Browser >= 0 )
  {
    CBandProxy::_MakeBrowserVisible(v6, v13);
    Browser = InitVariantFromIDList(a2, &pvarg);
    if ( Browser >= 0 )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0;
      v24 = 0;
      v20 = 0;
      Browser = ((__int64 (__fastcall *)(struct IUnknown *, VARIANTARG *, struct tagVARIANT *, __int16 *, __int16 *, __int16 *))v13->lpVtbl[17].AddRef)(
                  v13,
                  &pvarg,
                  a3,
                  &v20,
                  &v20,
                  &v20);
      VariantClear(&pvarg);
    }
    v8 = v13;
LABEL_13:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    return (unsigned int)Browser;
  }
  if ( SHBindToParent(a2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
  {
    Browser = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL))(
                ppv,
                0LL,
                1LL,
                &ppidlLast,
                &GUID_000214e4_0000_0000_c000_000000000046,
                0LL,
                &v14);
    if ( Browser >= 0 )
    {
      v19 = 0LL;
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2))(
             *((_QWORD *)this + 2),
             &GUID_00000114_0000_0000_c000_000000000046,
             &v18) >= 0
        && (*(int (__fastcall **)(__int64, TrayHelpers **))(*(_QWORD *)v18 + 24LL))(v18, &v17) >= 0
        && TrayHelpers::IsPrimaryTray(v17, v9) )
      {
        v12 = 64;
        v11 = 0;
        Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
          &v19,
          &v11,
          &v12);
      }
      Browser = SHInvokeCommandOnContextMenu(0LL, v19, v14, 1024LL, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
    }
    v8 = ppv;
    goto LABEL_13;
  }
  return (unsigned int)Browser;
}
