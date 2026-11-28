/*
 * XREFs of ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1804D65B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8afc899826e525411ddc2ee0a93c96b4___::Run @ 0x1804D64E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8afc899826e525411ddc2ee0a93c96b4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180017BA0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180026A70 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C2084 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::SendNotificationTask(__int64 *a1, int a2)
{
  CMarshaledInterface *v2; // rsi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  LPVOID v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  int v13; // [rsp+40h] [rbp-19h] BYREF
  __int64 v14; // [rsp+48h] [rbp-11h]
  __int64 v15; // [rsp+50h] [rbp-9h]
  __int64 v16; // [rsp+58h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+7h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp+Fh] BYREF
  CLSID pclsid; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = (CMarshaledInterface *)(a1 + 29);
  if ( a1[29] )
    goto LABEL_18;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((_QWORD **)&ppv);
  v5 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_97c1506b_fad0_4873_8c43_8631f1f71aef, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v16 = 0LL;
    if ( *((_BYTE *)a1 + 270) )
    {
      v7 = CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 741LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v8,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      v7 = _SHCoCreateInstance(&pclsid, 0LL, 4u, 1, 1, &GUID_9598a9f5_909d_4efa_b1ba_153cee92fb9a, (LPVOID *)&v16);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 743LL;
        goto LABEL_15;
      }
    }
    else
    {
      v9 = ppv;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 56LL))(
             v9,
             *a1,
             &GUID_9598a9f5_909d_4efa_b1ba_153cee92fb9a,
             &v16);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 747LL;
        goto LABEL_15;
      }
    }
    v7 = CMarshaledInterface::Marshal((__int64)v2, (__int64)&GUID_9598a9f5_909d_4efa_b1ba_153cee92fb9a, v16, 2);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 750LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)a1 + 28);
    v7 = SHGetThreadRef((IUnknown **)a1 + 28);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 751LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((_QWORD **)&ppv);
LABEL_18:
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    v10 = CMarshaledInterface::_Unmarshal(v2, &GUID_9598a9f5_909d_4efa_b1ba_153cee92fb9a, (void **)&pUnk, 0);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v14 = *a1;
      v15 = a1[3];
      v13 = a2;
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v10 = ((__int64 (__fastcall *)(IUnknown *, int *))pUnk->lpVtbl[1].QueryInterface)(pUnk, &v13);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v6 = 0;
        goto LABEL_24;
      }
      v11 = 759LL;
    }
    else
    {
      v11 = 755LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v10);
LABEL_24:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    return v6;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x2DE,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v5);
LABEL_16:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((_QWORD **)&ppv);
  return v6;
}
