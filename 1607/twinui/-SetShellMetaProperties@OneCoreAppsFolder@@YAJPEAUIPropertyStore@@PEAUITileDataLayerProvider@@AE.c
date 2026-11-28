/*
 * XREFs of ?SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@@Z @ 0x180159908
 * Callers:
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x1801589A0 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800F309C (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z @ 0x18015A380 (-GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z.c)
 *     ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x18015A4C0 (-GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElement.c)
 *     ??$GetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEA_N@Z @ 0x180178014 (--$GetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEA_N@Z.c)
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x180178068 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180271748 (--1-$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@.c)
 *     OneCoreAppsFolder::IsUserInAdminGroup @ 0x1803EC558 (OneCoreAppsFolder--IsUserInAdminGroup.c)
 */

__int64 __fastcall OneCoreAppsFolder::SetShellMetaProperties(
        OneCoreAppsFolder *this,
        struct IPropertyStore *a2,
        struct ITileDataLayerProvider *a3,
        struct TileDataLayerItemWrappers::TDLTileInfoHelper *a4)
{
  __int64 v6; // rcx
  HRESULT v8; // ebx
  __int64 v9; // rcx
  HRESULT v10; // ebx
  struct IPropertyStoreVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetCount)(IPropertyStore *, DWORD *); // rax
  int VisualElementEnumerator; // eax
  unsigned int v14; // ebx
  struct IPropertyStoreVtbl *v15; // rax
  HRESULT (__stdcall *GetAt)(IPropertyStore *, DWORD, PROPERTYKEY *); // rax
  int TileManager; // eax
  int (__fastcall ***v18)(_QWORD, GUID *, IStream **); // rcx
  struct IVisualElementEnumerator *v19; // r14
  struct ITileManager *v20; // r15
  unsigned __int64 v21; // rdi
  IStream *v22; // rcx
  int v23; // ebx
  int IsUserInAdminGroup; // eax
  char v25; // di
  __int64 v26; // rax
  __int64 (__fastcall *v27)(OneCoreAppsFolder *, __int128 *, wchar_t **); // rax
  struct ITileManager *v28; // rcx
  struct IVisualElementEnumerator *v29; // rcx
  __int64 v31; // r9
  int v32; // eax
  unsigned int v33; // r9d
  int v34; // eax
  IStream *v35; // rcx
  IStream *v36; // rcx
  __int64 v37; // rax
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rax
  unsigned __int64 v41; // r9
  __int64 v42; // rdx
  _BYTE v43[8]; // [rsp+30h] [rbp-69h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-61h] BYREF
  wchar_t *String; // [rsp+40h] [rbp-59h] BYREF
  __int64 v46; // [rsp+48h] [rbp-51h]
  __int64 v47; // [rsp+50h] [rbp-49h]
  struct ITileManager *v48; // [rsp+58h] [rbp-41h] BYREF
  struct IVisualElementEnumerator *v49; // [rsp+60h] [rbp-39h] BYREF
  int v50; // [rsp+68h] [rbp-31h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-29h] BYREF
  __int64 pv; // [rsp+78h] [rbp-21h] BYREF
  wchar_t Buffer[24]; // [rsp+80h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v6 = *((_QWORD *)a3 + 9);
  pstm = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, IStream **, struct TileDataLayerItemWrappers::TDLTileInfoHelper *))(*(_QWORD *)v6 + 96LL))(
         v6,
         L"StartModel_GroupID",
         &pstm,
         a4);
  if ( v8 < 0 )
    goto LABEL_2;
  if ( pstm )
  {
    v8 = IStream_Read(pstm, &pv, 8u);
    if ( v8 >= 0 )
    {
      v35 = pstm;
      if ( pstm )
      {
        pstm = 0LL;
        ((void (__fastcall *)(IStream *))v35->Release)(v35);
      }
      v8 = 0;
LABEL_3:
      if ( v8 >= 0 )
      {
        v46 = pv;
        v37 = *(_QWORD *)this;
        LOWORD(String) = 21;
        v38 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, void *, wchar_t **))(v37 + 48))(
                this,
                &PKEY_Launcher_GroupID,
                &String);
        v14 = v38;
        if ( v38 < 0 )
        {
          v39 = 296LL;
LABEL_46:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v39,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (const char *)(unsigned int)v38);
          return v14;
        }
      }
      goto LABEL_4;
    }
LABEL_2:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(&pstm);
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(&pstm);
LABEL_4:
  v9 = *((_QWORD *)a3 + 9);
  pstm = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, IStream **))(*(_QWORD *)v9 + 96LL))(
          v9,
          L"StartModel_ViewID",
          &pstm);
  if ( v10 < 0 )
    goto LABEL_5;
  if ( !pstm )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(&pstm);
    goto LABEL_7;
  }
  v10 = IStream_Read(pstm, &v50, 4u);
  if ( v10 < 0 )
  {
LABEL_5:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(&pstm);
  }
  else
  {
    v36 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v36->Release)(v36);
    }
    v10 = 0;
  }
  if ( v10 >= 0 )
  {
    LODWORD(v46) = v50;
    v40 = *(_QWORD *)this;
    LOWORD(String) = 19;
    v38 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, void *, wchar_t **))(v40 + 48))(
            this,
            &PKEY_Launcher_ViewID,
            &String);
    v14 = v38;
    if ( v38 < 0 )
    {
      v39 = 302LL;
      goto LABEL_46;
    }
  }
LABEL_7:
  lpVtbl = a2->lpVtbl;
  v49 = 0LL;
  GetCount = lpVtbl->GetCount;
  if ( (char *)GetCount == (char *)OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator )
    VisualElementEnumerator = OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator(
                                (OneCoreDataHelpers::TileDataLayerProvider *)a2,
                                &v49);
  else
    VisualElementEnumerator = ((__int64 (__fastcall *)(struct IPropertyStore *, struct IVisualElementEnumerator **))GetCount)(
                                a2,
                                &v49);
  v14 = VisualElementEnumerator;
  if ( VisualElementEnumerator >= 0 )
  {
    v15 = a2->lpVtbl;
    v48 = 0LL;
    GetAt = v15->GetAt;
    if ( (char *)GetAt == (char *)OneCoreDataHelpers::TileDataLayerProvider::GetTileManager )
      TileManager = OneCoreDataHelpers::TileDataLayerProvider::GetTileManager(
                      (OneCoreDataHelpers::TileDataLayerProvider *)a2,
                      &v48);
    else
      TileManager = ((__int64 (__fastcall *)(struct IPropertyStore *, struct ITileManager **))GetAt)(a2, &v48);
    v14 = TileManager;
    if ( TileManager < 0 )
    {
      v41 = (unsigned int)TileManager;
      v42 = 308LL;
LABEL_66:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v42,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (const char *)v41);
LABEL_26:
      v28 = v48;
      if ( v48 )
      {
        v48 = 0LL;
        (*(void (__fastcall **)(struct ITileManager *))(*(_QWORD *)v28 + 16LL))(v28);
      }
      goto LABEL_28;
    }
    v18 = (int (__fastcall ***)(_QWORD, GUID *, IStream **))*((_QWORD *)a3 + 9);
    v19 = v49;
    v20 = v48;
    v21 = 0LL;
    pstm = 0LL;
    if ( (**v18)(v18, &GUID_e0cae81b_625e_400d_9ded_4e4956f6fb9d, &pstm) < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
LABEL_22:
      v46 = v21;
      LOWORD(String) = 21;
      IsUserInAdminGroup = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, const PROPERTYKEY *, wchar_t **))(*(_QWORD *)this + 48LL))(
                             this,
                             &PKEY_ThumbnailCacheId,
                             &String);
      v14 = IsUserInAdminGroup;
      if ( IsUserInAdminGroup < 0 )
      {
        v42 = 312LL;
LABEL_65:
        v41 = (unsigned int)IsUserInAdminGroup;
        goto LABEL_66;
      }
LABEL_23:
      v43[0] = 0;
      TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<bool>(
        a3,
        L"Centennial_IsDesktopAppx",
        v43);
      v25 = v43[0];
      v26 = *(_QWORD *)this;
      LOWORD(String) = 19;
      v27 = *(__int64 (__fastcall **)(OneCoreAppsFolder *, __int128 *, wchar_t **))(v26 + 48);
      LODWORD(v46) = (v43[0] != 0) + 1;
      IsUserInAdminGroup = v27(this, &PKEY_AppUserModel_HostEnvironment, &String);
      v14 = IsUserInAdminGroup;
      if ( IsUserInAdminGroup < 0 )
      {
        v42 = 319LL;
      }
      else
      {
        if ( !v25 )
        {
LABEL_25:
          v14 = 0;
          goto LABEL_26;
        }
        v43[0] = 0;
        IsUserInAdminGroup = OneCoreAppsFolder::IsUserInAdminGroup(v43);
        v14 = IsUserInAdminGroup;
        if ( IsUserInAdminGroup >= 0 )
        {
          LOWORD(String) = 19;
          LODWORD(v46) = v43[0] != 0;
          IsUserInAdminGroup = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, void *, wchar_t **))(*(_QWORD *)this
                                                                                                  + 48LL))(
                                 this,
                                 &PKEY_AppUserModel_RunFlags,
                                 &String);
          v14 = IsUserInAdminGroup;
          if ( IsUserInAdminGroup >= 0 )
            goto LABEL_25;
          v42 = 333LL;
        }
        else
        {
          v42 = 328LL;
        }
      }
      goto LABEL_65;
    }
    String = 0LL;
    v46 = -1LL;
    v47 = -1LL;
    if ( ((int (__fastcall *)(IStream *, __int64, wchar_t **))pstm->Seek)(pstm, 983283LL, &String) < 0 || !String )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      memset_0(Buffer, 0, 0x2AuLL);
      _ui64tow_s(
        SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32),
        Buffer,
        0x15uLL,
        10);
      v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&String,
              (__int64)Buffer,
              0xFFFFFFFFFFFFFFFFuLL,
              v31);
      v23 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2FB,
          (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v32);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&String);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
        goto LABEL_21;
      }
      v34 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(a3, v20, v19, v33, (LPCWCH)String);
      if ( v34 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2FE,
          (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v34);
    }
    v21 = _wcstoui64(String, 0LL, 10);
    if ( String )
    {
      CoTaskMemFree(String);
      String = 0LL;
    }
    v22 = pstm;
    v46 = 0LL;
    v47 = 0LL;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v22->Release)(v22);
    }
    v23 = 0;
LABEL_21:
    if ( v23 < 0 )
      goto LABEL_23;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x132,
    (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
    (const char *)(unsigned int)VisualElementEnumerator);
LABEL_28:
  v29 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(struct IVisualElementEnumerator *))(*(_QWORD *)v29 + 16LL))(v29);
  }
  return v14;
}
