/*
 * XREFs of ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x18057DE8C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_2ad3dabe7353a18c7aff7788f336ded4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18057DE30 (-Run@-$CTaskWrapper@V_lambda_2ad3dabe7353a18c7aff7788f336ded4_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18007FD0C (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180094014 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     SHExtCoCreateInstance @ 0x1800C3120 (SHExtCoCreateInstance.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18011D408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@U?$IVector@PEAUIUXCategory@UX@Networking@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18025B970 (--1-$ComPtr@U-$IVector@PEAUIUXCategory@UX@Networking@Windows@@@Collections@Foundation@Windows@@@.c)
 *     ??1?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18025BD50 (--1-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::SendNotificationTask(__int64 *a1, int a2)
{
  __int64 *v2; // rsi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  LPVOID v9; // rbx
  __int64 v10; // rcx
  __int64 *v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  int v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h]
  IUnknown *v18; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *pUnk; // [rsp+58h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = a1 + 29;
  if ( a1[29] )
    goto LABEL_20;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_ba98e8e0_d30f_45d4_b96b_595d33f22226, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v18 = 0LL;
    if ( *((_BYTE *)a1 + 270) )
    {
      v7 = CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 563LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>::~ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>((__int64 *)&v18);
        goto LABEL_18;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
      v7 = SHExtCoCreateInstance(&pclsid, 0LL, 4u, 1, &GUID_9598a9f5_909d_4efa_b1ba_153cee92fb9a, (LPVOID *)&v18);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 565LL;
        goto LABEL_17;
      }
    }
    else
    {
      v9 = ppv;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
      v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v9 + 56LL))(
             v9,
             *a1,
             &GUID_9598a9f5_909d_4efa_b1ba_153cee92fb9a,
             &v18);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 569LL;
        goto LABEL_17;
      }
    }
    v7 = CMarshaledInterface::Marshal(v2, &GUID_9598a9f5_909d_4efa_b1ba_153cee92fb9a, v18, 2);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 572LL;
      goto LABEL_17;
    }
    v10 = a1[28];
    if ( v10 )
    {
      a1[28] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v7 = SHGetThreadRef((IUnknown **)a1 + 28);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 573LL;
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>::~ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>((__int64 *)&v18);
    Microsoft::WRL::ComPtr<ISyncRootManager>::~ComPtr<ISyncRootManager>((__int64 *)&ppv);
LABEL_20:
    pUnk = 0LL;
    v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)&pUnk);
    v12 = CMarshaledInterface::_Unmarshal(
            (CMarshaledInterface *)v2,
            &GUID_9598a9f5_909d_4efa_b1ba_153cee92fb9a,
            (void **)v11,
            0);
    v6 = v12;
    if ( v12 >= 0 )
    {
      v16 = *a1;
      v17 = a1[3];
      v15 = a2;
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v12 = ((__int64 (__fastcall *)(IUnknown *, int *))pUnk->lpVtbl[1].QueryInterface)(pUnk, &v15);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v6 = 0;
        goto LABEL_26;
      }
      v13 = 581LL;
    }
    else
    {
      v13 = 577LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v12);
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>::~ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>((__int64 *)&pUnk);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x22C,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v5);
LABEL_18:
  Microsoft::WRL::ComPtr<ISyncRootManager>::~ComPtr<ISyncRootManager>((__int64 *)&ppv);
  return v6;
}
