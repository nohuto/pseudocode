/*
 * XREFs of ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180398564
 * Callers:
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x180398A88 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800F309C (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800F30C8 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801AA624 (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISimpleTileFactory@@@?$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISimpleTileFactory@@@WRL@Microsoft@@@Details@12@@Z @ 0x180392A94 (--$As@UISimpleTileFactory@@@-$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x180393978 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBGPEAH@Z @ 0x180394638 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBGPEAH@Z.c)
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x18039642C (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 *     ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x180396548 (-SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z @ 0x180396A04 (-SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x180397334 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x180399984 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateTileForAssocHandler(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        const unsigned __int16 *a3,
        char a4,
        struct DirectUI::Element **a5,
        struct ISharedBitmap **a6,
        enum AppCategories *a7)
{
  int v11; // r15d
  CImmersiveOpenWithUI *v12; // rcx
  __int64 v13; // rbx
  int v14; // eax
  struct ISharedBitmap *v15; // r13
  int Icon; // eax
  int v17; // eax
  int v18; // esi
  const WCHAR *v19; // r8
  const WCHAR *v20; // rbx
  const WCHAR *FileNameW; // rdi
  const WCHAR *v22; // rax
  CImmersiveOpenWithUI *v23; // rcx
  CImmersiveOpenWithUI *v24; // rcx
  struct ISharedBitmap *v26; // [rsp+48h] [rbp-51h] BYREF
  struct DirectUI::Element *v27; // [rsp+50h] [rbp-49h] BYREF
  __int64 v28; // [rsp+58h] [rbp-41h] BYREF
  __int64 v29; // [rsp+60h] [rbp-39h] BYREF
  LPCWCH lpString2; // [rsp+68h] [rbp-31h] BYREF
  __int64 v31; // [rsp+70h] [rbp-29h]
  __int64 v32; // [rsp+78h] [rbp-21h]
  PCWSTR pszItem; // [rsp+80h] [rbp-19h] BYREF
  __int64 v34; // [rsp+88h] [rbp-11h]
  __int64 v35; // [rsp+90h] [rbp-9h]
  __int64 v36; // [rsp+98h] [rbp-1h] BYREF
  LPCWSTR pszPath; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v38; // [rsp+A8h] [rbp+Fh]
  __int64 v39; // [rsp+B0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+47h]
  void *ppv; // [rsp+E8h] [rbp+4Fh] BYREF

  lpString2 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  *a5 = 0LL;
  v11 = -2147467259;
  *a6 = 0LL;
  *(_DWORD *)a7 = 8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v31 = -1LL;
  v32 = -1LL;
  CImmersiveOpenWithUI::TryGetProgIdFromHandler(v12, a2, (unsigned __int16 **)&lpString2);
  if ( (*((_BYTE *)this + 488) & 8) == 0
    || (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(&lpString2)
    || CompareStringOrdinal(*((LPCWCH *)this + 40), -1, lpString2, -1, 1) != 2
    || AssocElementQueryExists(*((const unsigned __int16 **)this + 40), L"Url Protocol") )
  {
    v27 = 0LL;
    pszItem = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    if ( ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
           &v28) >= 0 )
    {
      ppv = 0LL;
      v13 = v28;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
      v34 = -1LL;
      v35 = -1LL;
      if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v13 + 32LL))(v13, &pszItem) >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)&pszItem) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( SHCreateItemInKnownFolder(
               &FOLDERID_AppsFolder,
               0x4000u,
               pszItem,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &ppv) >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, struct DirectUI::Element **))(**((_QWORD **)this + 31)
                                                                                                + 48LL))(
                  *((_QWORD *)this + 31),
                  ppv,
                  6LL,
                  &v27);
          if ( v11 >= 0 )
          {
            v14 = CImmersiveOpenWithUI::SetEdpStringFromAppId(this, (CallerIdentity *)pszItem, a2, v27);
            if ( v14 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x861,
                (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
                (const char *)(unsigned int)v14);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    v26 = 0LL;
    v15 = 0LL;
    if ( v11 >= 0 )
      goto LABEL_21;
    v29 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IItemTileFactory>::As<ISimpleTileFactory>((_QWORD *)this + 31, &v29) >= 0 )
    {
      v36 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
      Icon = CImmersiveOpenWithUI::_GetIcon(this, a2, &v26);
      v15 = v26;
      if ( Icon >= 0 )
        ((void (__fastcall *)(struct ISharedBitmap *, __int64 *))v26->lpVtbl->GetSharedBitmap)(v26, &v36);
      LODWORD(ppv) = CImmersiveColor::GetColor(4u);
      v11 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, __int64, void **, int, struct DirectUI::Element **))(*(_QWORD *)v29 + 48LL))(
              v29,
              a3,
              0LL,
              v36,
              &ppv,
              6,
              &v27);
      if ( v11 >= 0 )
      {
        v17 = CImmersiveOpenWithUI::SetEdpStringFromAppPath(this, a2, v27);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x877,
            (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
            (const char *)(unsigned int)v17);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    if ( v11 >= 0 )
    {
LABEL_21:
      v18 = (*((_BYTE *)this + 488) & 0x10) != 0 ? 32 : 8;
      if ( a4 )
      {
        DirectUI::Element::SetID(v27, L"DefaultBrowserTile");
        v18 = 64;
      }
      else
      {
        if ( !((unsigned int (__fastcall *)(struct IAssocHandler *))a2->lpVtbl->IsRecommended)(a2) )
          v18 = (*((_BYTE *)this + 488) & 0x10) != 0 ? 32 : 4;
        v19 = (const WCHAR *)*((_QWORD *)this + 58);
        if ( v19 )
        {
          if ( lpString2 )
          {
            if ( CompareStringOrdinal(lpString2, -1, v19, -1, 1) == 2 )
              v18 = 1;
          }
          else
          {
            pszPath = 0LL;
            v38 = 0LL;
            v39 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
            v38 = -1LL;
            v39 = -1LL;
            if ( ((int (__fastcall *)(struct IAssocHandler *, LPCWSTR *))a2->lpVtbl->GetName)(a2, &pszPath) >= 0 )
            {
              v20 = (const WCHAR *)*((_QWORD *)this + 58);
              FileNameW = PathFindFileNameW(pszPath);
              v22 = PathFindFileNameW(v20);
              if ( CompareStringOrdinal(v22, -1, FileNameW, -1, 1) == 2 )
                v18 = 1;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&pszPath);
          }
        }
        v26 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        if ( ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, struct ISharedBitmap **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_b4f4f4f9_2d0d_4acb_a6ec_ff7296131313,
               &v26) >= 0 )
        {
          if ( (int)CImmersiveOpenWithUI::GetFeaturedAppStringId(lpString2, (int *)&ppv) >= 0 )
          {
            v18 |= 2u;
            *((_BYTE *)this + 500) = 1;
            if ( (*((_DWORD *)this + 126) & 0x800) == 0 )
              v11 = CImmersiveOpenWithUI::SetTileDescriptionText(v23, (unsigned int)ppv, v27, 0);
          }
          if ( (v18 & 0xA) == 0
            && ((unsigned int (__fastcall *)(struct ISharedBitmap *))v26->lpVtbl->GetSharedBitmap)(v26) )
          {
            DirectUI::Element::SetID(v27, L"New");
            v11 = CImmersiveOpenWithUI::SetTileDescriptionText(v24, 0xC89u, v27, 1);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      }
      v26 = 0LL;
      *a5 = v27;
      *a6 = v15;
      *(_DWORD *)a7 = v18;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&pszItem);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&lpString2);
  return (unsigned int)v11;
}
