/*
 * XREFs of ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x18040285C
 * Callers:
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x1804027A0 (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18015B8FC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1803EA9CC (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@YA?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x1804003D4 (--$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@YA-AV-$ComPtr@V-$CRefC.c)
 *     ?IsMobilityCenterEnabledWithOverride@@YAHH@Z @ 0x180401274 (-IsMobilityCenterEnabledWithOverride@@YAHH@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x180402D38 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?s_FindItem@CLauncherTipContextMenu@@CAJKKPEAULTCMITEM@1@@Z @ 0x1804042F0 (-s_FindItem@CLauncherTipContextMenu@@CAJKKPEAULTCMITEM@1@@Z.c)
 */

void __fastcall CLauncherTipContextMenu::_AddLinkToCommands(CLauncherTipContextMenu *this, struct IShellItem2 *a2)
{
  char *v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  int v7; // edi
  int v8; // eax
  __int64 v9; // r9
  const WCHAR *v10; // rdx
  CLauncherTipContextMenu *v11; // rcx
  int v12; // eax
  int As; // edi
  unsigned int v14; // r14d
  char Data2; // al
  _QWORD *v16; // rsi
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  void *v20; // r8
  __int64 v21; // rdx
  __int64 *v22; // rcx
  unsigned __int16 v23[2]; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v24; // [rsp+34h] [rbp-85h] BYREF
  __int64 v25; // [rsp+38h] [rbp-81h] BYREF
  PROPERTYKEY v26; // [rsp+40h] [rbp-79h] BYREF
  __int64 v27; // [rsp+60h] [rbp-59h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-49h] BYREF
  __int64 v30; // [rsp+78h] [rbp-41h] BYREF
  PROPERTYKEY v31[3]; // [rsp+80h] [rbp-39h] BYREF
  __int128 v32; // [rsp+BCh] [rbp+3h]
  int v33; // [rsp+CCh] [rbp+13h]

  CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipMenuCommand>((__int64 *)&pv);
  v4 = (char *)pv;
  if ( pv )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v5 = ((__int64 (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v28);
    v6 = 0LL;
    v7 = v5;
    v27 = 0LL;
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      v8 = (**v28)(v28, &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1, &v27);
      v6 = v27;
      v7 = v8;
    }
    v24 = 0;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 48LL))(v6, &v24);
      if ( v7 >= 0 )
      {
        v10 = L"runas";
        if ( (v24 & 0x2000) == 0 )
          v10 = L"open";
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)(v4 + 88),
               (__int64)v10,
               0xFFFFFFFFFFFFFFFFuLL,
               v9);
      }
    }
    v30 = 0LL;
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      v7 = ((__int64 (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
             a2,
             0LL,
             &BHID_PropertyStore,
             &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
             &v30);
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v25, 0LL);
    if ( v7 < 0 )
      goto LABEL_40;
    v31[0] = PKEY_Comment;
    v31[1] = PKEY_Link_TargetParsingPath;
    v31[2] = PKEY_Link_Arguments;
    v33 = 2;
    v32 = PKEY_Winx_Hash;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v25, a2, 0, (__int64)v31, 4u) < 0 )
      goto LABEL_40;
    v12 = CLauncherTipContextMenu::_CheckLinkHash(v11, (const struct CPropertyStoreHelper *)&v25, (unsigned int *)v23);
    pv = 0LL;
    As = v12;
    if ( v12 >= 0 )
    {
      v26 = PKEY_Link_TargetParsingPath;
      CoTaskMemFree(0LL);
      As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
             &v25,
             (__int128 *)&v26,
             (unsigned __int16 **)&pv);
      if ( As >= 0 )
      {
        v14 = 0;
        if ( (int)CLauncherTipContextMenu::s_FindItem(
                    *(unsigned int *)v23,
                    v24,
                    (struct CLauncherTipContextMenu::LTCMITEM *)&v26) >= 0 )
        {
          Data2 = v26.fmtid.Data2;
          v14 = *(_DWORD *)v26.fmtid.Data4;
          *((_DWORD *)v4 + 28) = *(_DWORD *)&v26.fmtid.Data2;
          if ( (Data2 & 0x10) != 0 && !(unsigned int)IsMobilityCenterEnabledWithOverride() )
            As = -2147467260;
          if ( (v4[112] & 0x40) != 0 && *((_BYTE *)this + 313) )
          {
            As = -2147467260;
            goto LABEL_34;
          }
          if ( v4[112] < 0 && !*((_BYTE *)this + 313) )
            As = -2147467260;
        }
        if ( As >= 0 )
        {
          v16 = v4 + 16;
          v26 = PKEY_Comment;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v4 + 16));
          *((_QWORD *)v4 + 3) = -1LL;
          *((_QWORD *)v4 + 4) = -1LL;
          As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                 &v25,
                 (__int128 *)&v26,
                 (unsigned __int16 **)v4 + 2);
          if ( As < 0 || !*v16 || !*(_WORD *)*v16 )
          {
            if ( v14 )
            {
              As = -2147467259;
              if ( !Windows::Internal::ResourceString::FindAndSize(
                      (HINSTANCE)&_ImageBase,
                      v14,
                      v17,
                      (const unsigned __int16 **)&v26,
                      v23) )
                goto LABEL_34;
              v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)(v4 + 16),
                      *(__int64 *)&v26.fmtid.Data1,
                      v23[0],
                      v18);
            }
            else
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v4 + 16));
              *((_QWORD *)v4 + 3) = -1LL;
              *((_QWORD *)v4 + 4) = -1LL;
              v19 = ((__int64 (__fastcall *)(struct IShellItem2 *, _QWORD, char *))a2->lpVtbl->GetDisplayName)(
                      a2,
                      0LL,
                      v4 + 16);
            }
            As = v19;
          }
        }
      }
    }
LABEL_34:
    CoTaskMemFree(pv);
    if ( As >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v4 + 40));
      *((_QWORD *)v4 + 6) = -1LL;
      *((_QWORD *)v4 + 7) = -1LL;
      if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, char *))a2->lpVtbl->GetDisplayName)(
             a2,
             2147844096LL,
             v4 + 40) >= 0 )
      {
        v26 = PKEY_Link_Arguments;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v4 + 64));
        *((_QWORD *)v4 + 9) = -1LL;
        *((_QWORD *)v4 + 10) = -1LL;
        CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
          &v25,
          (__int128 *)&v26,
          (unsigned __int16 **)v4 + 8);
        v21 = *((_QWORD *)this + 19);
        if ( v21 != *((_QWORD *)this + 21)
          || (int)CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                    (__int64)this + 144,
                    v21 + 1,
                    v20) >= 0 )
        {
          v22 = (__int64 *)(*((_QWORD *)this + 18) + 8 * (*((_QWORD *)this + 19))++);
          if ( v22 )
          {
            *v22 = (__int64)v4;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v22);
          }
        }
      }
    }
LABEL_40:
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
