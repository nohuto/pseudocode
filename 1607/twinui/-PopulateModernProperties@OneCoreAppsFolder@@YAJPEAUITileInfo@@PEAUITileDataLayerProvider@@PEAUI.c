/*
 * XREFs of ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x1801589A0
 * Callers:
 *     _lambda_47df1ff6b00778f765b6be1cc99222fd_::operator() @ 0x180159C90 (_lambda_47df1ff6b00778f765b6be1cc99222fd_--operator().c)
 *     _lambda_99cf42b301cff40937a038d3e22f658a_::operator() @ 0x1803EC228 (_lambda_99cf42b301cff40937a038d3e22f658a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MapVisualProperty@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@IPEAUITileInfo@@@Z @ 0x180158FB0 (-MapVisualProperty@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@IPEAUITileInfo@@@Z.c)
 *     ?SetPackageInformation@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEBG@Z @ 0x180159430 (-SetPackageInformation@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ??0?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x180159890 (--0-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@.c)
 *     ??1?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x1801598AC (--1-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@.c)
 *     ?SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@@Z @ 0x180159908 (-SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180271748 (--1-$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@PEAI@Z @ 0x180275EDC (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@PEAI@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_56959d091a6fb829d69648cbd55b550b_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18028C888 (--$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     ??1HashBucket@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAA@XZ @ 0x18037B014 (--1HashBucket@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCS.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1803EC730 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     IPropertyStore_GetUInt32 @ 0x180576AF8 (IPropertyStore_GetUInt32.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x180599B7C (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 */

__int64 __fastcall OneCoreAppsFolder::PopulateModernProperties(
        OneCoreAppsFolder *this,
        struct IPropertyStore *a2,
        struct ITileDataLayerProvider *a3,
        struct IPropertyStore *a4)
{
  unsigned int v4; // edi
  _DWORD *v7; // rdx
  int v8; // r13d
  __int64 v9; // r8
  int v10; // edx
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  struct ITileInfo *v17; // r9
  unsigned int k; // ebx
  unsigned int v19; // r12d
  wchar_t **v20; // r15
  __int64 v21; // rax
  __int64 v22; // rdx
  int (__fastcall *v23)(OneCoreAppsFolder *, __int64, LPVOID *); // rax
  struct TileDataLayerItemWrappers::TDLTileInfoHelper *v24; // r9
  void *v25; // rcx
  int v26; // eax
  __int64 v27; // rax
  const unsigned __int16 *v28; // r8
  int v29; // eax
  int v30; // eax
  __int64 v31; // rax
  LONG v32; // r15d
  HRESULT v33; // ebx
  int v34; // eax
  IStream *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // eax
  OneCoreAppsFolder *v39; // rcx
  _DWORD *v40; // rdx
  _DWORD *v41; // rcx
  __int64 v43; // rax
  wchar_t *v44; // rdx
  wchar_t *v45; // rdx
  __int64 v46; // rax
  int v47; // eax
  IStream *v48; // rcx
  IStream *v49; // rcx
  unsigned int v50; // r9d
  unsigned int v51; // ebx
  unsigned int v52; // eax
  unsigned int i; // ebx
  unsigned int v54; // ebx
  unsigned int j; // edx
  int ShellProperty; // eax
  __int64 v57; // rdx
  __int64 v58; // rdx
  LONG v59; // eax
  __int64 v60; // rax
  int v61; // eax
  unsigned int v62; // esi
  int v63; // eax
  unsigned int m; // r8d
  unsigned int n; // r8d
  unsigned int v66; // edx
  __int64 v67; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v68; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v69; // [rsp+4Ch] [rbp-BCh]
  HLOCAL v70; // [rsp+58h] [rbp-B0h]
  int v71; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v72; // [rsp+64h] [rbp-A4h]
  __int64 v73; // [rsp+68h] [rbp-A0h]
  HLOCAL hMem; // [rsp+70h] [rbp-98h]
  int v75; // [rsp+78h] [rbp-90h]
  __int64 v76; // [rsp+7Ch] [rbp-8Ch]
  HLOCAL v77; // [rsp+88h] [rbp-80h]
  OneCoreAppsFolder *v78; // [rsp+90h] [rbp-78h]
  PROPVARIANT propvar; // [rsp+98h] [rbp-70h] BYREF
  struct IPropertyStore *v80; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v81; // [rsp+B8h] [rbp-50h]
  __int64 v82; // [rsp+C0h] [rbp-48h]
  LPVOID v83; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v84; // [rsp+D0h] [rbp-38h]
  __int64 v85; // [rsp+D8h] [rbp-30h]
  PWSTR ppszOut; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v87; // [rsp+E8h] [rbp-20h]
  __int64 v88; // [rsp+F0h] [rbp-18h]
  LPVOID pv[3]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]
  ULONG pulRet; // [rsp+158h] [rbp+50h] BYREF
  struct IPropertyStore *v92; // [rsp+160h] [rbp+58h]
  IStream *pstm; // [rsp+170h] [rbp+68h] BYREF

  v92 = a2;
  v4 = 0;
  HIDWORD(v68) = 0;
  v69 = 31LL;
  v70 = 0LL;
  CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>(
    &v71,
    a2);
  v75 = 0;
  v76 = 31LL;
  v77 = 0LL;
  v78 = this;
  if ( this )
    (*(void (__fastcall **)(OneCoreAppsFolder *))(*(_QWORD *)this + 8LL))(this);
  v7 = hMem;
  v8 = 1;
  pstm = (IStream *)&pulRet;
  v9 = 1LL;
  if ( hMem )
  {
    v50 = v72;
    v51 = 0;
    do
    {
      if ( v51 >= v50 )
        break;
      if ( v7[6 * v51] == 1 )
      {
        v52 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                &pstm,
                &v7[6 * v51 + 2],
                &v7[6 * v51 + 4]);
        v7 = hMem;
        v9 = v52;
        v50 = v72;
      }
      ++v51;
    }
    while ( (_DWORD)v9 );
    if ( v7 )
    {
      for ( i = 0; i < v50; ++i )
      {
        if ( v7[6 * i] == 1 )
        {
          CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket::~HashBucket(
            &v7[6 * i],
            v7,
            v9);
          LODWORD(v73) = v73 + 1;
          --v71;
          v7 = hMem;
          v50 = v72;
        }
      }
      LocalFree(v7);
      hMem = 0LL;
    }
  }
  v71 = 0;
  HIDWORD(v68) = 0;
  v10 = 1;
  pstm = (IStream *)&pulRet;
  if ( v77 )
  {
    v54 = 0;
    do
    {
      if ( v54 >= (unsigned int)v76 )
        break;
      if ( *((_DWORD *)v77 + 6 * v54) == 1 )
        v10 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                &pstm,
                (char *)v77 + 24 * v54 + 8,
                (char *)v77 + 24 * v54 + 16);
      ++v54;
    }
    while ( v10 );
    if ( v77 )
    {
      for ( j = 0; j < (unsigned int)v76; ++j )
      {
        if ( *((_DWORD *)v77 + 6 * j) == 1 )
        {
          *((_DWORD *)v77 + 6 * j) = 2;
          ++HIDWORD(v76);
          --v75;
        }
      }
      LocalFree(v77);
      v77 = 0LL;
    }
  }
  v75 = 0;
  v81 = -1LL;
  v82 = -1LL;
  v80 = 0LL;
  LOBYTE(pulRet) = 0;
  pstm = 0LL;
  if ( (*(int (__fastcall **)(OneCoreAppsFolder *, const wchar_t *, IStream **))(*(_QWORD *)v78 + 96LL))(
         v78,
         L"AppResolver_IsDesktopAppTile",
         &pstm) >= 0
    && pstm
    && IStream_Read(pstm, &pulRet, 1u) >= 0 )
  {
    v48 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v48->Release)(v48);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(&pstm);
  }
  if ( (_BYTE)pulRet )
  {
    ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((char *)&v68 + 4, 6LL, &v80);
    v12 = ShellProperty;
    if ( ShellProperty < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x349,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)ShellProperty);
      goto LABEL_101;
    }
  }
  else
  {
    v67 = 0LL;
    v11 = (**(__int64 (__fastcall ***)(OneCoreAppsFolder *, GUID *, __int64 *))v78)(
            v78,
            &GUID_66b7d702_1591_4c2e_adfc_5997d695119f,
            &v67);
    v12 = v11;
    if ( v11 < 0 )
    {
      v57 = 846LL;
LABEL_100:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v57,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
LABEL_101:
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x175,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_51;
      }
      goto LABEL_12;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, struct IPropertyStore **))(*(_QWORD *)v67 + 24LL))(v67, &v80);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x34F,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v13);
      v11 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((char *)&v68 + 4, 2LL, &v80);
      v12 = v11;
      if ( v11 < 0 )
      {
        v57 = 852LL;
        goto LABEL_100;
      }
    }
    v14 = v67;
    if ( v67 )
    {
      v67 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
LABEL_12:
  propvar.hVal.QuadPart = (LONGLONG)v80;
  v15 = *(_QWORD *)a3;
  propvar.vt = 31;
  v16 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, const PROPERTYKEY *, PROPVARIANT *))(v15 + 48))(
          a3,
          &PKEY_AppUserModel_ID,
          &propvar);
  v12 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x176,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_51;
  }
  LOBYTE(pulRet) = 0;
  pstm = 0LL;
  if ( (*(int (__fastcall **)(OneCoreAppsFolder *, const wchar_t *, IStream **))(*(_QWORD *)v78 + 96LL))(
         v78,
         L"AppResolver_IsDesktopAppTile",
         &pstm) >= 0
    && pstm
    && IStream_Read(pstm, &pulRet, 1u) >= 0 )
  {
    v49 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v49->Release)(v49);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(&pstm);
  }
  if ( (_BYTE)pulRet )
  {
    v12 = -2147418113;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x17C,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)0x8000FFFFLL,
      (int)"%ws",
      (const char *)v80);
    goto LABEL_51;
  }
  for ( k = 0; k < 0xC; ++k )
    OneCoreAppsFolder::MapVisualProperty(a3, (struct IPropertyStore *)k, (unsigned int)this, v17);
  v19 = 0;
  v20 = &off_18077C348;
  do
  {
    v21 = *(_QWORD *)this;
    v22 = *((unsigned int *)v20 - 2);
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    v23 = *(int (__fastcall **)(OneCoreAppsFolder *, __int64, LPVOID *))(v21 + 128);
    pv[2] = (LPVOID)-1LL;
    if ( v23(this, v22, pv) < 0 )
      goto LABEL_65;
    v25 = pv[0];
    if ( !pv[0] )
      goto LABEL_24;
    if ( *(_WORD *)pv[0] )
    {
      if ( CompareStringOrdinal((LPCWCH)pv[0], -1, (LPCWCH)*v20, -1, 1) == 2 )
      {
        v43 = *(_QWORD *)a3;
        v44 = v20[1];
        pulRet = 0;
        if ( (*(int (__fastcall **)(struct ITileDataLayerProvider *, wchar_t *, PROPVARIANT *))(v43 + 40))(
               a3,
               v44,
               &propvar) >= 0 )
        {
          if ( propvar.vt )
            PropVariantToUInt32(&propvar, &pulRet);
          PropVariantClear(&propvar);
        }
        v45 = v20[1];
        pulRet |= *((_DWORD *)v20 + 4);
        propvar.lVal = pulRet;
        v46 = *(_QWORD *)a3;
        propvar.vt = 19;
        v47 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, wchar_t *, PROPVARIANT *))(v46 + 48))(
                a3,
                v45,
                &propvar);
        v12 = v47;
        if ( v47 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x191,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (const char *)(unsigned int)v47);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pv);
          goto LABEL_51;
        }
      }
LABEL_65:
      v25 = pv[0];
    }
    if ( v25 )
      CoTaskMemFree(v25);
LABEL_24:
    ++v19;
    v20 += 4;
  }
  while ( v19 < 6 );
  v26 = OneCoreAppsFolder::SetShellMetaProperties(a3, v92, (struct ITileDataLayerProvider *)((char *)&v68 + 4), v24);
  v12 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x196,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)(unsigned int)v26);
    goto LABEL_51;
  }
  v27 = *(_QWORD *)this;
  v83 = 0LL;
  v84 = -1LL;
  v85 = -1LL;
  if ( (*(int (__fastcall **)(OneCoreAppsFolder *, LPVOID *))(v27 + 88))(this, &v83) >= 0 )
  {
    propvar.vt = 31;
    propvar.hVal.QuadPart = (LONGLONG)v83;
    v29 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, __int128 *, PROPVARIANT *))(*(_QWORD *)a3 + 48LL))(
            a3,
            &PKEY_AppUserModel_ActivationContext,
            &propvar);
    v12 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19B,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (const char *)(unsigned int)v29);
      goto LABEL_48;
    }
  }
  v30 = OneCoreAppsFolder::SetPackageInformation(a3, v80, v28);
  v12 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19E,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)(unsigned int)v30);
    goto LABEL_48;
  }
  v31 = *(_QWORD *)a3;
  v87 = -1LL;
  v88 = -1LL;
  v32 = 9;
  ppszOut = 0LL;
  if ( (*(int (__fastcall **)(struct ITileDataLayerProvider *, __int128 *, PROPVARIANT *))(v31 + 40))(
         a3,
         &PKEY_AppUserModel_PackageFullName,
         &propvar) < 0 )
    goto LABEL_42;
  v33 = propvar.vt ? PropVariantToStringAlloc(&propvar, &ppszOut) : -2147023728;
  PropVariantClear(&propvar);
  if ( v33 < 0 )
    goto LABEL_42;
  v67 = 0LL;
  pstm = 0LL;
  v34 = VE_MaterializeApplicationActivatorNoImpersonationCachedUser(this, &pstm);
  v12 = v34;
  if ( v34 < 0 )
  {
    v58 = 44LL;
LABEL_115:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v58,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\onecoredatahelpers.cpp",
      (const char *)(unsigned int)v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
    if ( v12 >= 0 )
      goto LABEL_37;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A6,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
    goto LABEL_45;
  }
  v34 = ((__int64 (__fastcall *)(IStream *, __int64 *))pstm->Read)(pstm, &v67);
  v12 = v34;
  if ( v34 < 0 )
  {
    v58 = 45LL;
    goto LABEL_115;
  }
  v35 = pstm;
  if ( pstm )
  {
    pstm = 0LL;
    ((void (__fastcall *)(IStream *))v35->Release)(v35);
  }
LABEL_37:
  if ( (*(int (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v67 + 32LL))(v67, &pulRet) >= 0 && pulRet )
  {
    switch ( pulRet )
    {
      case 1u:
      case 3u:
        v32 = 3;
        break;
      case 2u:
      case 4u:
      case 5u:
        v32 = 6;
        break;
      case 6u:
      case 7u:
      case 8u:
      case 9u:
        v32 = 8;
        break;
      default:
        v32 = 7;
        break;
    }
  }
  else
  {
    v32 = 0;
  }
  v36 = v67;
  if ( v67 )
  {
    v67 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
LABEL_42:
  v37 = *(_QWORD *)a3;
  propvar.lVal = v32;
  propvar.vt = 19;
  v38 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, __int128 *, PROPVARIANT *))(v37 + 48))(
          a3,
          &PKEY_Launcher_AppState,
          &propvar);
  v12 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C9,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)(unsigned int)v38);
  }
  else
  {
    if ( !v32 )
      goto LABEL_44;
    pulRet = 0;
    IPropertyStore_GetUInt32(a3, &PKEY_Tile_Flags, &pulRet);
    pulRet |= 0x100u;
    LODWORD(pstm) = 0;
    if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((char *)&v68 + 4, 4LL, &pstm) >= 0
      && ((unsigned __int8)pstm & 8) != 0 )
    {
      v59 = pulRet | 0x10000;
      pulRet |= 0x10000u;
    }
    else
    {
      v59 = pulRet;
    }
    propvar.lVal = v59;
    v60 = *(_QWORD *)a3;
    propvar.vt = 19;
    v61 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, __int128 *, PROPVARIANT *))(v60 + 48))(
            a3,
            &PKEY_Tile_Flags,
            &propvar);
    v12 = v61;
    if ( v61 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DD,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (const char *)(unsigned int)v61);
    else
LABEL_44:
      v12 = 0;
  }
LABEL_45:
  if ( ppszOut )
  {
    CoTaskMemFree(ppszOut);
    ppszOut = 0LL;
  }
  v87 = 0LL;
  v88 = 0LL;
LABEL_48:
  if ( v83 )
  {
    CoTaskMemFree(v83);
    v83 = 0LL;
  }
  v84 = 0LL;
  v85 = 0LL;
LABEL_51:
  if ( v80 )
  {
    CoTaskMemFree(v80);
    v80 = 0LL;
  }
  v39 = v78;
  v81 = 0LL;
  v82 = 0LL;
  if ( v78 )
  {
    v78 = 0LL;
    (*(void (__fastcall **)(OneCoreAppsFolder *))(*(_QWORD *)v39 + 16LL))(v39);
  }
  v40 = v77;
  pstm = (IStream *)&pulRet;
  if ( v77 )
  {
    v62 = 0;
    do
    {
      if ( v62 >= (unsigned int)v76 )
        break;
      if ( v40[6 * v62] == 1 )
      {
        v63 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                &pstm,
                &v40[6 * v62 + 2],
                &v40[6 * v62 + 4]);
        v40 = v77;
        v8 = v63;
      }
      ++v62;
    }
    while ( v8 );
    if ( v40 )
    {
      for ( m = 0; m < (unsigned int)v76; ++m )
      {
        if ( v40[6 * m] == 1 )
        {
          v40[6 * m] = 2;
          ++HIDWORD(v76);
          --v75;
          v40 = v77;
        }
      }
      LocalFree(v40);
      v40 = 0LL;
      v77 = 0LL;
    }
  }
  v75 = 0;
  if ( v40 )
  {
    for ( n = 0; n < (unsigned int)v76; ++n )
    {
      if ( v40[6 * n] == 1 )
      {
        v40[6 * n] = 2;
        ++HIDWORD(v76);
        --v75;
        v40 = v77;
      }
    }
    LocalFree(v40);
    v77 = 0LL;
  }
  v75 = 0;
  CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::~CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>(&v71);
  v41 = v70;
  if ( v70 )
  {
    v66 = v69;
    if ( (_DWORD)v69 )
    {
      do
      {
        if ( v41[4 * v4] == 1 )
        {
          v41[4 * v4] = 2;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41[4 * v4 + 2]);
          ++HIDWORD(v69);
          --HIDWORD(v68);
          v41 = v70;
          v66 = v69;
        }
        ++v4;
      }
      while ( v4 < v66 );
    }
    LocalFree(v41);
  }
  return (unsigned int)v12;
}
