/*
 * XREFs of ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x180295F0C
 * Callers:
 *     _lambda_05cc80e18f39b63939f011167309d649_::operator() @ 0x180293C28 (_lambda_05cc80e18f39b63939f011167309d649_--operator().c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802947D0 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AC9D4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18019FEC0 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801C98B0 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x18029386C (--$As@UIResultShape@@@-$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ @ 0x180293BD8 (--1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ @ 0x180295190 (-StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CCommonPlaceFolder::_QueryLinks(struct IShellItem *a1, struct IItemCollection **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  HRESULT v7; // eax
  LPVOID v8; // rbx
  int v9; // eax
  LPVOID v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  HRESULT Instance; // eax
  int v14; // eax
  HRESULT v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  HRESULT v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  HRESULT v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct tagPROPVARIANT v25; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v26; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v27; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v28; // [rsp+88h] [rbp-78h] BYREF
  __int64 v29; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v30; // [rsp+98h] [rbp-68h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-58h] BYREF
  void *v33; // [rsp+B0h] [rbp-50h] BYREF
  struct IConditionFactory2 *v34; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v35; // [rsp+C0h] [rbp-40h] BYREF
  void *ppv; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v37; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v38; // [rsp+D8h] [rbp-28h]
  __int64 v39; // [rsp+E0h] [rbp-20h]
  PROPERTYKEY v40; // [rsp+E8h] [rbp-18h] BYREF
  int v41; // [rsp+FCh] [rbp-4h]
  volatile signed __int32 *v42[40]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v43[264]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+378h]

  *a2 = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v42,
    (__int64)"Shell_Favorites_QueryLinksActivity");
  v42[0] = (volatile signed __int32 *)&FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_QueryLinksActivity *)v42);
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
  v38 = -1LL;
  v39 = -1LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a1->lpVtbl->GetDisplayName)(
         a1,
         2147794944LL,
         &v37);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v6 = SHGetKnownFolderItem(&FOLDERID_Links, KF_FLAG_DEFAULT, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x223,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v6);
LABEL_58:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_59;
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
    v7 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v30);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x227,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v7);
LABEL_57:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
      goto LABEL_58;
    }
    v8 = v30;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v29);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x229,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v9);
LABEL_56:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
      goto LABEL_57;
    }
    v10 = v30;
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
    v11 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, int, GUID *, __int64 *))(*(_QWORD *)v10 + 64LL))(
            v10,
            ppv,
            1LL,
            1LL,
            1,
            &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
            &v35);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 555LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v11);
LABEL_55:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
      goto LABEL_56;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 24LL))(v29, v35);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 556LL;
      goto LABEL_13;
    }
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
    Instance = CoCreateInstance(
                 &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                 0LL,
                 1u,
                 &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                 (LPVOID *)&v34);
    v5 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x230,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)Instance);
LABEL_54:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
      goto LABEL_55;
    }
    if ( v37 )
      StringCchCopyW((char *)v43, 260LL, (char *)v37);
    else
      v43[0] = 0;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
    v25.vt = 31;
    v25.hVal.QuadPart = (LONGLONG)v43;
    v14 = SHCreateLeafConditionEx(
            &PKEY_Link_TargetParsingPath,
            1u,
            &v25,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            v34,
            &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
            &v33);
    v5 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x234,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v14);
LABEL_53:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
      goto LABEL_54;
    }
    v40 = PKEY_ItemNameDisplay;
    v41 = 1;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    v15 = CoCreateInstance(&CLSID_SortColumnArray, 0LL, 1u, &GUID_e70c4a71_a5a1_40f2_84eb_9a9081e246a9, &v28);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 571LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v16,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v15);
LABEL_52:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
      goto LABEL_53;
    }
    v15 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, PROPERTYKEY *, __int64))(*(_QWORD *)v28 + 24LL))(
            v28,
            0LL,
            &v40,
            1LL);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 572LL;
      goto LABEL_25;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    v17 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))v28)(
            v28,
            &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
            &v32);
    v5 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x23E,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v17);
LABEL_51:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
      goto LABEL_52;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    v18 = CoCreateInstance(&CLSID_ResultShape, 0LL, 1u, &GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94, &v27);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 576LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v19,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v18);
LABEL_50:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
      goto LABEL_51;
    }
    v18 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, const PROPERTYKEY *, _QWORD, _QWORD))(*(_QWORD *)v27 + 24LL))(
            v27,
            0LL,
            0LL,
            v32,
            &PKEY_Null,
            0LL,
            0LL);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 577LL;
      goto LABEL_32;
    }
    v31 = 0LL;
    v20 = Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(&v27, &v31);
    v5 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x243,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_48;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    v21 = CoCreateInstance(&CLSID_SearchQuery, 0LL, 1u, &GUID_eaa4a21a_ee4a_4ed9_9a60_d83ca675020e, &v26);
    v5 = v21;
    if ( v21 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v26 + 32LL))(v26, v29);
      v5 = v21;
      if ( v21 >= 0 )
      {
        v21 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)v26 + 24LL))(v26, v33);
        v5 = v21;
        if ( v21 >= 0 )
        {
          v21 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v26 + 56LL))(v26, v31);
          v5 = v21;
          if ( v21 >= 0 )
          {
            v21 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, struct IItemCollection **))(*(_QWORD *)v26 + 72LL))(
                    v26,
                    0LL,
                    0LL,
                    a2);
            v5 = v21;
            if ( v21 >= 0 )
            {
              wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (__int64)v42,
                0);
              v5 = 0;
              goto LABEL_47;
            }
            v22 = 589LL;
          }
          else
          {
            v22 = 586LL;
          }
        }
        else
        {
          v22 = 585LL;
        }
      }
      else
      {
        v22 = 584LL;
      }
    }
    else
    {
      v22 = 583LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v22,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)v21);
LABEL_47:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
LABEL_48:
    v23 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    goto LABEL_50;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x21F,
    (__int64)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v4);
LABEL_59:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
  FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::~Shell_Favorites_QueryLinksActivity(v42);
  return v5;
}
