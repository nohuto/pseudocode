/*
 * XREFs of ?_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180064A74
 * Callers:
 *     ?GetThumbnailHandler@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180064BC0 (-GetThumbnailHandler@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CAppsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180081A50 (-GetUIObjectOf@CAppsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@CAppsFolderThumbnailProvider@@UEAAJPEAUIShellItem@@K@Z @ 0x180062690 (-Initialize@CAppsFolderThumbnailProvider@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?CAppsFolderThumbnailProvider_CreateInstance@@YAJW4ThumbnailOptions@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006453C (-CAppsFolderThumbnailProvider_CreateInstance@@YAJW4ThumbnailOptions@@PEAUIUnknown@@AEBU_GUID@@PE.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180064BF4 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@CLauncherTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1801A2EF0 (-WatchCurrentThread@CLauncherTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppsFolder::_GetThumbnailAndIconExtractor(
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  int Instance; // eax
  int v12; // ebx
  HRESULT v13; // eax
  __int64 (__fastcall *v14)(CAppsFolderThumbnailProvider *, struct IShellItem *); // rax
  int v15; // eax
  int v16; // eax
  int ppvItem; // [rsp+28h] [rbp-21h]
  int ppvItema; // [rsp+28h] [rbp-21h]
  struct IShellItem *v20; // [rsp+38h] [rbp-11h] BYREF
  CAppsFolderThumbnailProvider *v21; // [rsp+40h] [rbp-9h] BYREF
  _BYTE v22[80]; // [rsp+48h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+57h]

  CLauncherTelemetry::WatchCurrentThread(v22, "AppsFolder_GetThumbnailAndIconExtractor");
  LODWORD(a3) = BindCtx_ContainsObject(a3, L"No transparent thumbnail") != 0;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  Instance = CAppsFolderThumbnailProvider_CreateInstance((int)a3, v9, v10, (__int64 *)&v21);
  v12 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x189,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)Instance,
      ppvItem);
  if ( v12 >= 0 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    v13 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v20);
    v12 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18D,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v13,
        ppvItema);
    if ( v12 >= 0 )
    {
      v14 = *(__int64 (__fastcall **)(CAppsFolderThumbnailProvider *, struct IShellItem *))(*(_QWORD *)v21 + 24LL);
      if ( v14 == CAppsFolderThumbnailProvider::Initialize )
        v15 = CAppsFolderThumbnailProvider::Initialize(v21, v20);
      else
        v15 = ((__int64 (__fastcall *)(CAppsFolderThumbnailProvider *, struct IShellItem *, _QWORD))v14)(v21, v20, 0LL);
      v12 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x190,
          (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v15,
          ppvItema);
      }
      else
      {
        v16 = (**(__int64 (__fastcall ***)(CAppsFolderThumbnailProvider *, const struct _GUID *, void **))v21)(
                v21,
                a4,
                a5);
        v12 = v16;
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x193,
            (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v16,
            ppvItema);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v22);
  return (unsigned int)v12;
}
