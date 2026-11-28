/*
 * XREFs of ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x18033BC2C
 * Callers:
 *     _lambda_3de4f07030cca1b4333047b6ebe3019f_::operator() @ 0x180339944 (_lambda_3de4f07030cca1b4333047b6ebe3019f_--operator().c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18033A3B0 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800098A4 (--$As@UIResultShape@@@-$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1800101E0 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180010290 (-SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015E604 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18015E6AC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ @ 0x1803398EC (--1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ @ 0x18033AECC (-StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ.c)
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
  HRESULT v13; // eax
  int v14; // eax
  HRESULT v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  HRESULT v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  HRESULT v21; // eax
  __int64 v22; // rdx
  struct tagPROPVARIANT v24; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v25; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v26; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v27; // [rsp+88h] [rbp-78h] BYREF
  __int64 v28; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v29; // [rsp+98h] [rbp-68h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-60h] BYREF
  void *v31; // [rsp+A8h] [rbp-58h] BYREF
  struct IConditionFactory2 *v32; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-48h] BYREF
  void *ppv; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v36; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v37; // [rsp+D8h] [rbp-28h]
  __int64 v38; // [rsp+E0h] [rbp-20h]
  PROPERTYKEY v39; // [rsp+E8h] [rbp-18h] BYREF
  int v40; // [rsp+FCh] [rbp-4h]
  _QWORD v41[40]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v42[264]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+378h]

  *a2 = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v41,
    (__int64)"Shell_Favorites_QueryLinksActivity");
  v41[0] = &FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_QueryLinksActivity *)v41);
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
  v37 = -1LL;
  v38 = -1LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a1->lpVtbl->GetDisplayName)(
         a1,
         2147794944LL,
         &v36);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
    v6 = SHGetKnownFolderItem(&FOLDERID_Links, KF_FLAG_DEFAULT, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x223,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v6);
LABEL_57:
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
      goto LABEL_58;
    }
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
    v7 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v29);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x227,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v7);
LABEL_56:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
      goto LABEL_57;
    }
    v8 = v29;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v28);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x229,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v9);
LABEL_55:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
      goto LABEL_56;
    }
    v10 = v29;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
    v11 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, int, GUID *, __int64 *))(*(_QWORD *)v10 + 64LL))(
            v10,
            ppv,
            1LL,
            1LL,
            1,
            &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
            &v33);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 555LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v11);
LABEL_54:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
      goto LABEL_55;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 24LL))(v28, v33);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 556LL;
      goto LABEL_13;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
    v13 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, (LPVOID *)&v32);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x230,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v13);
LABEL_53:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
      goto LABEL_54;
    }
    if ( v36 )
      StringCchCopyW((char *)v42, 260LL, (char *)v36);
    else
      v42[0] = 0;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
    v24.vt = 31;
    v24.hVal.QuadPart = (LONGLONG)v42;
    v14 = SHCreateLeafConditionEx(
            &PKEY_Link_TargetParsingPath,
            1u,
            &v24,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            v32,
            &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
            &v31);
    v5 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x234,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v14);
LABEL_52:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
      goto LABEL_53;
    }
    v39 = PKEY_ItemNameDisplay;
    v40 = 1;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    v15 = CoCreateInstance(&CLSID_SortColumnArray, 0LL, 1u, &GUID_e70c4a71_a5a1_40f2_84eb_9a9081e246a9, &v27);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 571LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v15);
LABEL_51:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
      goto LABEL_52;
    }
    v15 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, PROPERTYKEY *, __int64))(*(_QWORD *)v27 + 24LL))(
            v27,
            0LL,
            &v39,
            1LL);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 572LL;
      goto LABEL_25;
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    v17 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))v27)(
            v27,
            &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
            &v30);
    v5 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23E,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v17);
LABEL_50:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      goto LABEL_51;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    v18 = CoCreateInstance(&CLSID_ResultShape, 0LL, 1u, &GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94, &v26);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 576LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v18);
LABEL_49:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
      goto LABEL_50;
    }
    v18 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, const PROPERTYKEY *, _QWORD, _QWORD))(*(_QWORD *)v26 + 24LL))(
            v26,
            0LL,
            0LL,
            v30,
            &PKEY_Null,
            0LL,
            0LL);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 577LL;
      goto LABEL_32;
    }
    v35 = 0LL;
    v20 = Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(&v26, (__int64)&v35);
    v5 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x243,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v20);
LABEL_48:
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v35);
      goto LABEL_49;
    }
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
    v21 = CoCreateInstance(&CLSID_SearchQuery, 0LL, 1u, &GUID_eaa4a21a_ee4a_4ed9_9a60_d83ca675020e, &v25);
    v5 = v21;
    if ( v21 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v25 + 32LL))(v25, v28);
      v5 = v21;
      if ( v21 >= 0 )
      {
        v21 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)v25 + 24LL))(v25, v31);
        v5 = v21;
        if ( v21 >= 0 )
        {
          v21 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v25 + 56LL))(v25, v35);
          v5 = v21;
          if ( v21 >= 0 )
          {
            v21 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, struct IItemCollection **))(*(_QWORD *)v25 + 72LL))(
                    v25,
                    0LL,
                    0LL,
                    a2);
            v5 = v21;
            if ( v21 >= 0 )
            {
              wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (FileExplorerTelemetry::DefViewInvoke *)v41,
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
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)v21);
LABEL_47:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21F,
    (__int64)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v4);
LABEL_58:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
  FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::~Shell_Favorites_QueryLinksActivity((FavoritesTelemetry::Shell_Favorites_QueryLinksActivity *)v41);
  return v5;
}
