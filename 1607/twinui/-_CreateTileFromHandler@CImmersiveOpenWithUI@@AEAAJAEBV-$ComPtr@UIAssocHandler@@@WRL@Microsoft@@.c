/*
 * XREFs of ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x180398A88
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180399018 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800F25D0 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802C56DC (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802DE494 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x18039349C (--0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x1803938A4 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x180394020 (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18039673C (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x1803973DC (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180398564 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateTileFromHandler(DirectUI::Element **this, __int64 *a2, char a3)
{
  struct IAssocHandler *v5; // rbx
  int updated; // edi
  struct ISharedBitmap *v8; // rbx
  struct DirectUI::Element *v9; // rbx
  WCHAR *v10; // rbx
  int v11; // eax
  DirectUI::Element *v12; // rbx
  void *v13; // rax
  __int64 v14; // rdx
  char v15; // r15
  CImmersiveOpenWithUI::ElementData *v16; // r14
  struct ISharedBitmap *v18; // [rsp+40h] [rbp-40h] BYREF
  LPWSTR pszPath; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v20; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-28h]
  __int64 v22; // [rsp+60h] [rbp-20h]
  __int64 v23; // [rsp+68h] [rbp-18h] BYREF
  __int64 v24; // [rsp+70h] [rbp-10h]
  __int64 v25; // [rsp+78h] [rbp-8h]
  CImmersiveOpenWithUI::ElementData *v26; // [rsp+B8h] [rbp+38h] BYREF
  struct DirectUI::Element *v27; // [rsp+C8h] [rbp+48h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v5 = (struct IAssocHandler *)*a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v21 = -1LL;
  v22 = -1LL;
  updated = ((__int64 (__fastcall *)(struct IAssocHandler *, unsigned __int16 **))v5->lpVtbl->GetUIName)(v5, &v20);
  if ( updated >= 0 )
    goto LABEL_14;
  v18 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(a2, (__int64 *)&v18) >= 0 )
  {
    v8 = v18;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    if ( ((int (__fastcall *)(struct ISharedBitmap *, __int64 *))v8->lpVtbl->GetSize)(v8, &v23) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      if ( (int)AssocCreateElement(&CLSID_AssocFixedProgidElement, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v26) >= 0
        && (*(int (__fastcall **)(CImmersiveOpenWithUI::ElementData *, __int64))(*(_QWORD *)v26 + 32LL))(v26, v23) >= 0
        && (int)Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v26, (__int64 *)&v27) >= 0 )
      {
        v9 = v27;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        updated = (*(__int64 (__fastcall **)(struct DirectUI::Element *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v9 + 24LL))(
                    v9,
                    34013184LL,
                    0LL,
                    &v20);
        if ( updated >= 0 )
        {
          updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                      (__int64 *)&v20,
                      &pszPath);
          if ( updated >= 0 )
          {
            v10 = pszPath;
            PathRemoveArgsW(pszPath);
            PathUnquoteSpacesW(v10);
            if ( !PathFileExistsW(v10) && GetLastError() == 2 )
              updated = -2147467259;
            CoTaskMemFree(v10);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  if ( updated >= 0 )
  {
LABEL_14:
    v27 = 0LL;
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    v11 = CImmersiveOpenWithUI::_CreateTileForAssocHandler(
            (CImmersiveOpenWithUI *)this,
            (struct IAssocHandler *)*a2,
            v20,
            a3,
            &v27,
            &v18,
            (enum AppCategories *)&v26);
    v12 = v27;
    updated = v11;
    if ( v11 < 0 )
    {
LABEL_42:
      if ( v12 )
        DirectUI::Element::Destroy(v12, 0);
      goto LABEL_44;
    }
    v13 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = (char)v26;
    if ( v13 )
    {
      v16 = (CImmersiveOpenWithUI::ElementData *)CImmersiveOpenWithUI::ElementData::ElementData(
                                                   (__int64)v13,
                                                   *a2,
                                                   (__int64)v18,
                                                   (int)v26);
      v26 = v16;
    }
    else
    {
      v16 = 0LL;
      v26 = 0LL;
    }
    if ( !v16 )
    {
      updated = -2147024882;
      goto LABEL_40;
    }
    updated = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                (__int64)(this + 50),
                v14,
                &v27,
                &v26);
    if ( updated >= 0 )
    {
      if ( (v15 & 1) != 0 )
      {
        updated = DirectUI::Element::Add(this[21], v12);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 92);
          if ( ((_BYTE)this[63] & 1) == 0 )
            CImmersiveOpenWithUI::SetSelectedTile(this, v12);
          goto LABEL_44;
        }
        goto LABEL_39;
      }
      if ( (v15 & 2) != 0 )
      {
        updated = DirectUI::Element::Add(this[23], v12);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 93);
LABEL_44:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
          goto LABEL_45;
        }
      }
      else if ( (v15 & 4) != 0 )
      {
        updated = DirectUI::Element::Add(this[25], v12);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 96);
          goto LABEL_44;
        }
      }
      else if ( (v15 & 0x20) != 0 )
      {
        updated = DirectUI::Element::Add(this[22], v12);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 94);
          goto LABEL_44;
        }
      }
      else if ( (v15 & 0x40) != 0 )
      {
        updated = DirectUI::Element::Add(this[24], v12);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 95);
          goto LABEL_44;
        }
      }
      else
      {
        updated = DirectUI::Element::Add(this[26], v12);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 97);
          goto LABEL_44;
        }
      }
    }
LABEL_39:
    v16 = v26;
LABEL_40:
    CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      (__int64)(this + 50),
      (__int64)&v27);
    if ( v16 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(v16);
    goto LABEL_42;
  }
LABEL_45:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)updated;
}
