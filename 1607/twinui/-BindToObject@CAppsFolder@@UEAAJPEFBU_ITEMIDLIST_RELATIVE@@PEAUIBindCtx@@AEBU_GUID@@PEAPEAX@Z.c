/*
 * XREFs of ?BindToObject@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180081F40
 * Callers:
 *     ?BindToStorage@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E9380 (-BindToStorage@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1Completer@?$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ @ 0x180041E9C (--1Completer@-$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUpdateIDList@@UIThumbnailHandlerFactory@@UIObjectWithBackReferences@@UIFolderWithSearchRoot@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@V?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@U?$InterfaceList@UIFolderWithGrepConfiguration@@U?$InterfaceList@UISetWrapperFolder@@U?$InterfaceList@UIAliasedNamespace@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E920 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemMode@CAppsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAW4APPITEM_MODE@@@Z @ 0x18026F9E8 (-_GetItemMode@CAppsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAW4APPITEM_MODE@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1803EA464 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x18052508C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIWindowManagementJointResizeEvents@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveSettingsCacheNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18053D3CC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_18053D3CC.c)
 */

__int64 __fastcall CAppsFolder::BindToObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  CAppsFolder *Local; // rcx
  _WORD *v12; // rax
  int v13; // esi
  void **v14; // rdi
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  unsigned int v17; // r15d
  struct Microsoft::WRL::Details::ModuleBase *v18; // rcx
  __int64 v19; // rcx
  LPITEMIDLIST v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  int ItemMode; // eax
  int v24; // eax
  const struct tagLOCAL_OBJECT_ENTRY *v25; // rcx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v30; // [rsp+20h] [rbp-81h]
  void *v31; // [rsp+30h] [rbp-71h] BYREF
  int v32; // [rsp+38h] [rbp-69h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v33; // [rsp+40h] [rbp-61h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-59h] BYREF
  int v35; // [rsp+50h] [rbp-51h]
  __int64 v36; // [rsp+58h] [rbp-49h] BYREF
  int v37; // [rsp+60h] [rbp-41h] BYREF
  const char *v38; // [rsp+68h] [rbp-39h]
  __int64 v39; // [rsp+70h] [rbp-31h]
  char v40; // [rsp+78h] [rbp-29h]
  _QWORD v41[2]; // [rsp+80h] [rbp-21h] BYREF
  __int64 v42; // [rsp+90h] [rbp-11h]
  DWORD CurrentThreadId; // [rsp+98h] [rbp-9h]
  int *v44; // [rsp+A0h] [rbp-1h]
  _RTL_RUN_ONCE *v45; // [rsp+B0h] [rbp+Fh] BYREF
  int v46; // [rsp+B8h] [rbp+17h]
  __int64 v47; // [rsp+C0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]
  BOOL fPending; // [rsp+108h] [rbp+67h] BYREF

  if ( (`CLauncherTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CLauncherTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CLauncherTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CLauncherTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  v10 = 0LL;
  if ( fPending )
  {
    v45 = &`CLauncherTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1807872F8;
    v46 = 0;
    qword_1807872F8 = (__int64)&CLauncherTelemetry::`vftable';
    wil::details::static_lazy<CommonStartTelemetry>::Completer::~Completer((__int64)&v45);
  }
  v38 = "AppsFolder_BindToObject";
  v41[1] = Context;
  v44 = &v37;
  v40 = 0;
  v37 = 0;
  v39 = 0LL;
  v41[0] = 0LL;
  v42 = 0LL;
  CurrentThreadId = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    LOBYTE(v8) = 1;
    Local = (CAppsFolder *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                             v9,
                             v8);
  }
  else
  {
    Local = 0LL;
  }
  v41[0] = Local;
  if ( Local )
  {
    v42 = *(_QWORD *)Local;
    *(_QWORD *)Local = v41;
    CurrentThreadId = GetCurrentThreadId();
  }
  if ( a2 )
  {
    if ( *(_WORD *)a2 )
    {
      v12 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2);
      if ( v12 )
      {
        if ( *v12 )
        {
          v13 = -2147024809;
          *a5 = 0LL;
          goto LABEL_61;
        }
      }
    }
  }
  v14 = a5;
  v13 = 0;
  v35 = 0;
  *a5 = 0LL;
  if ( (*(_QWORD *)&a4->Data1 != *(_QWORD *)&IID_IPropertyStoreFactory.Data1
     || *(_QWORD *)a4->Data4 != *(_QWORD *)IID_IPropertyStoreFactory.Data4)
    && (*(_QWORD *)&a4->Data1 != *(_QWORD *)&IID_IPropertyStore.Data1
     || *(_QWORD *)a4->Data4 != *(_QWORD *)IID_IPropertyStore.Data4) )
  {
    if ( *(_QWORD *)&a4->Data1 != *(_QWORD *)&IID_IShellFolder.Data1
      || *(_QWORD *)a4->Data4 != *(_QWORD *)IID_IShellFolder.Data4 )
    {
      goto LABEL_60;
    }
    ItemMode = CAppsFolder::_GetItemMode(Local, a2, (enum APPITEM_MODE *)&v32);
    v13 = ItemMode;
    if ( ItemMode < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x118,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)ItemMode,
        v30);
    if ( v13 < 0 )
      goto LABEL_61;
    if ( v32 == 2 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v33);
      v24 = SHILCombine(this[8], a2, &v33);
      v13 = v24;
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x11E,
          (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v24,
          v30);
      if ( v13 >= 0 )
      {
        v31 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        v31 = 0LL;
        v26 = FindObjectInListAndCallCreator(
                v25,
                &CLSID_AppInstanceFolder,
                &GUID_000214ea_0000_0000_c000_000000000046,
                &v31);
        v13 = v26;
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x122,
            (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v26,
            v30);
        if ( v13 >= 0 )
        {
          v27 = (*(__int64 (__fastcall **)(void *, struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v31 + 32LL))(v31, v33);
          v13 = v27;
          if ( v27 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x125,
              (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
              (const char *)(unsigned int)v27,
              v30);
          if ( v13 >= 0 )
          {
            v28 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v31)(v31, a4, v14);
            v13 = v28;
            if ( v28 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x12A,
                (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
                (const char *)(unsigned int)v28,
                v30);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      }
      CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(&v33);
    }
    else
    {
LABEL_60:
      v13 = -2147467262;
    }
LABEL_61:
    v17 = v13;
    goto LABEL_62;
  }
  v47 = 0LL;
  v15 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v15;
  v17 = -2147024882;
  if ( v15 )
  {
    v18 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v15 + 3) = 1;
    *v15 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStoreFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v18 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v18 + 8LL))(v18);
    *v16 = &CAppsFolderPropertyStoreFactory::`vftable';
    v16[2] = 0LL;
    v16[3] = 0LL;
    if ( (const struct _ITEMIDLIST_ABSOLUTE **)v16[2] != this )
    {
      if ( this )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IWindowManagementJointResizeEvents,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(this);
      v19 = v16[2];
      v16[2] = this;
      if ( v19 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUpdateIDList,IThumbnailHandlerFactory,IObjectWithBackReferences,IFolderWithSearchRoot,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CAppShellFolderBase<CAppsFolderItemIDFactory,3>,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::InterfaceList<ISetWrapperFolder,Microsoft::WRL::Details::InterfaceList<IAliasedNamespace,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    }
    v20 = ILCloneFirst((LPCITEMIDLIST)a2);
    v16[3] = v20;
    if ( !v20 )
    {
      v13 = -2147024882;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x43E,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)0x8007000ELL,
        v30);
    }
    v10 = (__int64)v16;
  }
  v36 = v10;
  if ( v10 )
  {
    if ( v13 >= 0 )
    {
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1
        && *(_QWORD *)a4->Data4 == *(_QWORD *)IID_IPropertyStoreFactory.Data4 )
      {
        v21 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v10)(v10, a4, a5);
        v13 = v21;
        if ( v21 < 0 )
        {
          v22 = 269LL;
LABEL_39:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v22,
            (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v21,
            v30);
        }
      }
      else
      {
        v30 = (int)a5;
        v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct _GUID *))(*(_QWORD *)v10 + 24LL))(
                v10,
                0LL,
                0LL,
                a4);
        v13 = v21;
        if ( v21 < 0 )
        {
          v22 = 273LL;
          goto LABEL_39;
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    goto LABEL_61;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x107,
    (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
    (const char *)0x8007000ELL,
    v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
LABEL_62:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v37);
  return v17;
}
