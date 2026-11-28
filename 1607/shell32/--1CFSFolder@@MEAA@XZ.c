/*
 * XREFs of ??1CFSFolder@@MEAA@XZ @ 0x18016F950
 * Callers:
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x1801020B0 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x18016D160 (-Release@CFSFolder@@UEAAKXZ.c)
 *     ??_ECFSFolder@@MEAAPEAXI@Z @ 0x18016D5E0 (--_ECFSFolder@@MEAAPEAXI@Z.c)
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801705B0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x18019E350 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 *     ??1CBriefcase@@EEAA@XZ @ 0x1803DCAA0 (--1CBriefcase@@EEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReleaseBackReference@CFSFolder@@UEAAJXZ @ 0x18010B2E0 (-ReleaseBackReference@CFSFolder@@UEAAJXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ @ 0x180186AC0 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ.c)
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x180186B9C (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_e2c848a36020b608b12010fb0d8d2c60_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_e2c848a36020b608b12010fb0d8d2c60_@@@Z @ 0x180438DA0 (--$QueueTask@V_lambda_e2c848a36020b608b12010fb0d8d2c60_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

void __fastcall CFSFolder::~CFSFolder(CFSFolder *this)
{
  _QWORD *v2; // rbx
  DWORD LastError; // esi
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  bool v7; // zf
  OLECHAR *v8; // rcx
  OLECHAR *v9; // rcx
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(CFSFolder *); // rax
  int (__fastcall ***v12)(_QWORD, GUID *, CFSFolder **); // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  HKEY v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rsi
  _QWORD *v25; // rbx
  void *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  void (*v37)(void); // rax
  CFSFolder *v38; // rax
  __int64 v39; // [rsp+20h] [rbp-38h] BYREF
  int v40; // [rsp+28h] [rbp-30h]
  CFSFolder *v41; // [rsp+30h] [rbp-28h] BYREF
  char v42; // [rsp+38h] [rbp-20h]

  *(_QWORD *)this = &CFSFolder::`vftable'{for `CAggregatedUnknown'};
  v2 = (_QWORD *)((char *)this + 168);
  *((_QWORD *)this + 4) = &CFSFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 6) = &CFSFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 7) = &CFSFolder::`vftable'{for `IShellIcon'};
  *((_QWORD *)this + 8) = &CFSFolder::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 9) = &CFSFolder::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)this + 10) = &CFSFolder::`vftable'{for `IStorage'};
  *((_QWORD *)this + 11) = &CFSFolder::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 12) = &CFSFolder::`vftable'{for `IItemNameLimits'};
  *((_QWORD *)this + 13) = &CFSFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 14) = &CFSFolder::`vftable'{for `ISetFolderEnumRestriction'};
  *((_QWORD *)this + 15) = &CFSFolder::`vftable'{for `ISetWrapperFolder'};
  *((_QWORD *)this + 16) = &CFSFolder::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 17) = &CFSFolder::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 18) = &CFSFolder::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 19) = &CFSFolder::`vftable'{for `IDelegateFolder'};
  *((_QWORD *)this + 20) = &CFSFolder::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 21) = &CFSFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 22) = &CFSFolder::`vftable'{for `IRemoteComputer'};
  *((_QWORD *)this + 23) = &CFSFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)this + 24) = &CFSFolder::`vftable'{for `IContextMenuFactory'};
  *((_QWORD *)this + 25) = &CFSFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 26) = &CFSFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 27) = &CFSFolder::`vftable'{for `IFolderWithViewPreferences'};
  *((_QWORD *)this + 28) = &CFSFolder::`vftable'{for `IFolderSetNameOf'};
  *((_QWORD *)this + 29) = &CFSFolder::`vftable'{for `IBackReferencedObject'};
  *((_QWORD *)this + 30) = &CFSFolder::`vftable'{for `IShellFolderPropertyInformation'};
  *((_QWORD *)this + 31) = &CFSFolder::`vftable'{for `IShellFolderItemFactory'};
  *((_QWORD *)this + 32) = &CFSFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 33) = &CFSFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 34) = &CFSFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 35) = &CFSFolder::`vftable'{for `IFolderWithElevationAttributes'};
  *((_QWORD *)this + 36) = &CFSFolder::`vftable'{for `IFolderWithJunctions'};
  *((_QWORD *)this + 37) = &CFSFolder::`vftable'{for `IPropertyInfoProvider'};
  *((_QWORD *)this + 38) = &CFSFolder::`vftable'{for `IColumnPreference'};
  *((_QWORD *)this + 39) = &CFSFolder::`vftable'{for `IFSFolderPriv'};
  *((_QWORD *)this + 40) = &CFSFolder::`vftable'{for `IObjectWithRegistryKey'};
  LastError = GetLastError();
  CoTaskMemFree(*((LPVOID *)this + 54));
  v4 = (void *)*((_QWORD *)this + 57);
  *((_QWORD *)this + 54) = 0LL;
  LocalFree(v4);
  v5 = (void *)*((_QWORD *)this + 58);
  *((_QWORD *)this + 57) = 0LL;
  CoTaskMemFree(v5);
  v6 = (void *)*((_QWORD *)this + 59);
  *((_QWORD *)this + 58) = 0LL;
  CoTaskMemFree(v6);
  v7 = (*((_BYTE *)this + 536) & 0x10) == 0;
  *((_QWORD *)this + 59) = 0LL;
  *((_DWORD *)this + 124) = -2;
  if ( v7 )
  {
    CoTaskMemFree(*((LPVOID *)this + 55));
    v8 = (OLECHAR *)*((_QWORD *)this + 56);
    *((_QWORD *)this + 55) = 0LL;
    SysFreeString(v8);
    *((_DWORD *)this + 134) &= ~0x200u;
    v9 = (OLECHAR *)*((_QWORD *)this + 66);
    *((_QWORD *)this + 56) = 0LL;
    *((_DWORD *)this + 125) = -1;
    *((_DWORD *)this + 131) = 0;
    *(GUID *)((char *)this + 504) = GUID_NULL;
    SysFreeString(v9);
    *((_QWORD *)this + 66) = 0LL;
  }
  v10 = *((_QWORD *)this + 78);
  *((_QWORD *)this + 78) = 0LL;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  v11 = *(__int64 (__fastcall **)(CFSFolder *))(*v2 + 24LL);
  if ( v11 != CFSFolder::RemoveBackReferences )
    goto LABEL_55;
  v12 = (int (__fastcall ***)(_QWORD, GUID *, CFSFolder **))v2[58];
  v41 = 0LL;
  if ( v12 && (**v12)(v12, &GUID_c938b119_d3ad_4d02_b5ee_164c2ec8160e, &v41) >= 0 )
  {
    v37 = *(void (**)(void))(*(_QWORD *)v41 + 32LL);
    if ( (char *)v37 == (char *)CFSFolder::ReleaseBackReference )
      CFSFolder::ReleaseBackReference(v41);
    else
      v37();
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v41 + 16LL))(v41);
  }
  v13 = v2[58];
  v2[58] = 0LL;
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  v14 = v2[92];
  v2[92] = 0LL;
  if ( v14 )
  {
    v11 = *(__int64 (__fastcall **)(CFSFolder *))(*(_QWORD *)v14 + 16LL);
LABEL_55:
    ((void (*)(void))v11)();
  }
  SetLastError(LastError);
  CoTaskMemFree(*((LPVOID *)this + 55));
  SysFreeString(*((BSTR *)this + 56));
  SysFreeString(*((BSTR *)this + 66));
  v17 = (__int64 *)((char *)this + 912);
  if ( *((_QWORD *)this + 114) )
  {
    v38 = 0LL;
    if ( &v39 != v17 )
    {
      v38 = (CFSFolder *)*v17;
      *v17 = 0LL;
    }
    v41 = v38;
    v42 = 0;
    LOBYTE(v40) = 1;
    ((void (__fastcall *)(__int64 *, __int64, __int64, CFSFolder **, _QWORD, int))Windows::Internal::ComTaskPool::QueueTask<_lambda_e2c848a36020b608b12010fb0d8d2c60_>)(
      &v39,
      v15,
      v16,
      &v41,
      0LL,
      v40);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v41);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
  }
  v18 = *((_QWORD *)this + 77);
  *((_QWORD *)this + 77) = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  v19 = *((_QWORD *)this + 81);
  *((_QWORD *)this + 81) = 0LL;
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  v20 = *((_QWORD *)this + 82);
  *((_QWORD *)this + 82) = 0LL;
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  v21 = *((_QWORD *)this + 113);
  *((_QWORD *)this + 113) = 0LL;
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  v22 = (HKEY)*((_QWORD *)this + 115);
  if ( v22 )
    RegCloseKey(v22);
  v23 = *v17;
  if ( *v17 )
  {
    *v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = 8LL;
  v25 = (_QWORD *)((char *)this + 904);
  do
  {
    v26 = (void *)*(v25 - 3);
    v25 -= 3;
    --v24;
    if ( v26 )
    {
      CoTaskMemFree(v26);
      *v25 = 0LL;
    }
    v25[1] = 0LL;
    v25[2] = 0LL;
  }
  while ( v24 );
  if ( *((_QWORD *)this + 87) )
  {
    CComTaskThread<CCscComTaskContext>::TerminateThread();
    CComTaskThread<CCscComTaskContext>::Release(*((void **)this + 87));
    *((_QWORD *)this + 87) = 0LL;
  }
  *((_QWORD *)this + 83) = &CComTaskContext::`vftable';
  v27 = *((_QWORD *)this + 53);
  *((_QWORD *)this + 53) = 0LL;
  if ( v27 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  v28 = *((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = 0LL;
  if ( v28 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  v29 = *((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = 0LL;
  if ( v29 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  v30 = *((_QWORD *)this + 48);
  *((_QWORD *)this + 48) = 0LL;
  if ( v30 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  v31 = *((_QWORD *)this + 47);
  *((_QWORD *)this + 47) = 0LL;
  if ( v31 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  v32 = *((_QWORD *)this + 45);
  *((_QWORD *)this + 45) = 0LL;
  if ( v32 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  v33 = *((_QWORD *)this + 44);
  *((_QWORD *)this + 44) = 0LL;
  if ( v33 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  v34 = *((_QWORD *)this + 42);
  *((_QWORD *)this + 42) = 0LL;
  if ( v34 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  v35 = *((_QWORD *)this + 41);
  *((_QWORD *)this + 41) = 0LL;
  if ( v35 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  v36 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v36 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
