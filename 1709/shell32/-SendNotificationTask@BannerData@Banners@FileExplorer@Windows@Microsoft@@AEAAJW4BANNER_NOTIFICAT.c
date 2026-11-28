/*
 * XREFs of ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1804D7098
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8afc899826e525411ddc2ee0a93c96b4___::Run @ 0x1804D7040 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8afc899826e525411ddc2ee0a93c96b4___--Run.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180015304 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180090668 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &ppv);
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
        v8 = 749LL;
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
      v7 = _SHCoCreateInstance(&pclsid, 0LL, 4u, 1, 1u, &GUID_9598a9f5_909d_4efa_b1ba_153cee92fb9a, (LPVOID *)&v16);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 751LL;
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
        v8 = 755LL;
        goto LABEL_15;
      }
    }
    v7 = CMarshaledInterface::Marshal((__int64)v2, (__int64)&GUID_9598a9f5_909d_4efa_b1ba_153cee92fb9a, v16, 2);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 758LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)a1 + 28);
    v7 = SHGetThreadRef((IUnknown **)a1 + 28);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 759LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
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
      v11 = 767LL;
    }
    else
    {
      v11 = 763LL;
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
    (void *)0x2E6,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v5);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v6;
}
