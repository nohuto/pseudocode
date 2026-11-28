/*
 * XREFs of ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180399018
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180399E7C (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180271878 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ??$s_EnumAdaptor@V_lambda_de9c008c13f42262efeae6087bc83e41_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_de9c008c13f42262efeae6087bc83e41_@@AEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x1803930C4 (--$s_EnumAdaptor@V_lambda_de9c008c13f42262efeae6087bc83e41_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 *     ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x18039349C (--0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x1803938A4 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x180394020 (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x1803973DC (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180398258 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x180398A88 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180398EC4 (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     Template_qt @ 0x18039B440 (Template_qt.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_FillListByEnumHandlers(__int64 this, __int64 a2)
{
  __int64 v2; // rdi
  enum ASSOC_FILTER v3; // ebx
  unsigned int v4; // esi
  int v5; // eax
  HRESULT v6; // eax
  IEnumAssocHandlers *v7; // rbx
  void *v8; // rbx
  void *v9; // rax
  __int64 v10; // rdx
  IEnumAssocHandlers *v11; // rbx
  unsigned int v12; // ebx
  __int64 v13; // rax
  const WCHAR *v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  IEnumAssocHandlers *ppEnumHandler; // [rsp+80h] [rbp+30h] BYREF
  void *ppv; // [rsp+88h] [rbp+38h] BYREF

  v2 = this;
  if ( !*(_BYTE *)(this + 497) || (v3 = 0x2000, (*(_BYTE *)(this + 488) & 1) != 0) )
    v3 = ASSOC_FILTER_NONE;
  v4 = 0;
  if ( !*(_BYTE *)(this + 503) )
  {
    v5 = *(_DWORD *)(this + 488);
    ppEnumHandler = 0LL;
    if ( (v5 & 8) != 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
      v6 = SHAssocEnumHandlersForProtocolByApplicationInternal(
             *(_QWORD *)(v2 + 320),
             (unsigned int)v3,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             &ppEnumHandler);
    }
    else if ( (v5 & 0x10) != 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
      v6 = SHAssocEnumHandlersForUrl(
             *(const unsigned __int16 **)(v2 + 344),
             v3,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             (void **)&ppEnumHandler);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
      v6 = SHAssocEnumHandlers(*(PCWSTR *)(v2 + 320), v3, &ppEnumHandler);
    }
    if ( v6 >= 0 )
    {
      ppv = 0LL;
      while ( 1 )
      {
        v7 = ppEnumHandler;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, void **, _QWORD))v7->lpVtbl->Next)(
               v7,
               1LL,
               &ppv,
               0LL) )
        {
          break;
        }
        if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler((DirectUI::Element **)v2, (__int64 *)&ppv, 0) >= 0 )
          ++v4;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
  }
  if ( *(_DWORD *)(v2 + 372) + *(_DWORD *)(v2 + 368) + *(_DWORD *)(v2 + 384) )
  {
LABEL_21:
    if ( !*(_BYTE *)(v2 + 502) )
      goto LABEL_23;
    goto LABEL_22;
  }
  if ( !*(_BYTE *)(v2 + 502) )
  {
    if ( (*(_BYTE *)(v2 + 488) & 0x10) == 0 )
    {
      *(_BYTE *)(v2 + 499) = 1;
      *(_DWORD *)(v2 + 504) |= 0x40u;
    }
    goto LABEL_21;
  }
LABEL_22:
  if ( (*(_BYTE *)(v2 + 504) & 0x20) == 0 )
    goto LABEL_25;
LABEL_23:
  if ( (*(_BYTE *)(v2 + 488) & 0x10) == 0 )
  {
    *(_DWORD *)(v2 + 504) |= 0x80u;
LABEL_25:
    if ( (*(_BYTE *)(v2 + 488) & 0x10) == 0 )
      goto LABEL_34;
  }
  *(_DWORD *)(v2 + 504) |= 0x400u;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateAssociationRegistration(&GUID_1c5c9d10_1225_4c97_8c51_98e1b6f0d4e0, &ppv) >= 0 )
  {
    v8 = ppv;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    if ( (*(int (__fastcall **)(void *, const WCHAR *, __int64, __int64, const WCHAR **))(*(_QWORD *)v8 + 72LL))(
           v8,
           L"http",
           1LL,
           1LL,
           &v15) >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           &v15,
           L"Undecided",
           -1) != 2 )
    {
      ppEnumHandler = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
      SHCreateAssocHandler(2LL, L"http", v15, &ppEnumHandler);
      if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler((DirectUI::Element **)v2, (__int64 *)&ppEnumHandler, 1) >= 0 )
        ++v4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_34:
  if ( *(char *)(v2 + 504) < 0 && (int)CImmersiveOpenWithUI::_EnsureStoreAssocHandler((CImmersiveOpenWithUI *)v2) >= 0 )
  {
    if ( (int)CImmersiveOpenWithUI::_CreateElementForStoreTile((HSTRING *)v2, (struct DirectUI::Element **)&ppv) < 0 )
      goto LABEL_49;
    v9 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v11 = (IEnumAssocHandlers *)CImmersiveOpenWithUI::ElementData::ElementData(
                                    (__int64)v9,
                                    *(_QWORD *)(v2 + 1576),
                                    0LL,
                                    16);
      ppEnumHandler = v11;
    }
    else
    {
      v11 = 0LL;
      ppEnumHandler = 0LL;
    }
    if ( v11 )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  v2 + 400,
                  v10,
                  &ppv,
                  &ppEnumHandler) >= 0 )
      {
        if ( (int)DirectUI::Element::Add(*(DirectUI::Element **)(v2 + 200), (struct DirectUI::Element *)ppv) >= 0 )
        {
          ++*(_DWORD *)(v2 + 384);
          ++v4;
          goto LABEL_49;
        }
        CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          v2 + 400,
          (__int64)&ppv);
      }
      v11 = ppEnumHandler;
    }
    DirectUI::Element::Destroy((DirectUI::Element *)ppv, 0);
    if ( v11 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'((CImmersiveOpenWithUI::ElementData *)v11);
  }
  *(_DWORD *)(v2 + 504) &= 0xFFFFFF5F;
LABEL_49:
  if ( *(_DWORD *)(v2 + 388) )
    DirectUI::Element::SortChildren(
      *(DirectUI::Element **)(v2 + 208),
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( *(_DWORD *)(v2 + 384) )
    DirectUI::Element::SortChildren(
      *(DirectUI::Element **)(v2 + 200),
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( *(_DWORD *)(v2 + 376) )
    DirectUI::Element::SortChildren(
      *(DirectUI::Element **)(v2 + 176),
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( (*(_BYTE *)(v2 + 504) & 1) != 0 )
  {
    a2 = 1LL;
    LOBYTE(ppEnumHandler) = 0;
    if ( *(_QWORD *)(v2 + 416) )
    {
      v12 = 0;
      do
      {
        if ( v12 >= *(_DWORD *)(v2 + 404) )
          break;
        this = 3LL * v12;
        v13 = *(_QWORD *)(v2 + 416);
        if ( *(_DWORD *)(v13 + 24LL * v12) == 1 )
          a2 = (unsigned int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_de9c008c13f42262efeae6087bc83e41_>(
                               (__int64)&ppEnumHandler,
                               (DirectUI::Element **)(v13 + 8 + 24LL * v12));
        ++v12;
      }
      while ( (_DWORD)a2 );
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    LOBYTE(this) = *(_QWORD *)(v2 + 464) != 0LL;
    Template_qt(
      this,
      a2,
      (unsigned int)(*(_DWORD *)(v2 + 372) + *(_DWORD *)(v2 + 368) + *(_DWORD *)(v2 + 384)),
      (unsigned __int8)this);
  }
  return v4;
}
