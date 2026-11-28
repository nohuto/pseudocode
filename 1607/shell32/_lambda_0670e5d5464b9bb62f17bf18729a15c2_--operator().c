/*
 * XREFs of _lambda_0670e5d5464b9bb62f17bf18729a15c2_::operator() @ 0x180567248
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_0670e5d5464b9bb62f17bf18729a15c2_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180568B00 (-Run@-$CTaskWrapper@V_lambda_0670e5d5464b9bb62f17bf18729a15c2_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180092F60 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180094014 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18011D474 (--$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Mi.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x18014C1D4 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18017DCF4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18017DDF0 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18017DE68 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_0670e5d5464b9bb62f17bf18729a15c2_::operator()(CMarshaledInterface *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  void (__fastcall ***v12)(_QWORD, GUID *, CPropertyValue **); // rbx
  const CHAR *v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItem *v19; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+60h] [rbp-A0h] BYREF
  const CHAR *v21[22]; // [rsp+70h] [rbp-90h] BYREF
  CPropertyValue *v22[6]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v19 = 0LL;
  v1 = CMarshaledInterface::Unmarshal<IShellItem>(a1, (void **)&v19);
  v2 = v1;
  if ( v1 >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v21, v19);
    v18 = 0LL;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(&v18);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)ppv);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x57B,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_15;
    }
    v16 = 0LL;
    v5 = v18;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    v6 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           &v16);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x57E,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v6);
LABEL_14:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
LABEL_15:
      v17 = 0LL;
      LODWORD(v15) = 2;
      v10 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
              (__int64)&v17,
              (__int64)&v15);
      v2 = v10;
      if ( v10 >= 0 )
      {
        if ( v17 )
          v12 = (void (__fastcall ***)(_QWORD, GUID *, CPropertyValue **))(v17 + 32);
        else
          v12 = 0LL;
        SafeRelease<IUnknown>(v22);
        if ( v12 )
          (**v12)(v12, &GUID_00000000_0000_0000_c000_000000000046, v22);
        v10 = CExecuteItem::Execute(v21);
        v2 = v10;
        if ( v10 >= 0 )
        {
          v2 = 0;
          goto LABEL_26;
        }
        v11 = 1429LL;
      }
      else
      {
        v11 = 1427LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v10);
LABEL_26:
      Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      CExecuteItem::~CExecuteItem((CExecuteItem *)v21);
      goto LABEL_27;
    }
    v15 = 0LL;
    v7 = v16;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, &v15);
    if ( v8 >= 0 )
    {
      v20 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 72LL))(v15, &v20);
      if ( v8 >= 0 )
      {
        LODWORD(v14) = v20 + (DWORD2(v20) - (int)v20) / 2;
        HIDWORD(v21[0]) |= 0x20000000u;
        HIDWORD(v14) = DWORD1(v20) + (HIDWORD(v20) - DWORD1(v20)) / 2;
        v21[12] = v14;
        goto LABEL_13;
      }
      v9 = 1412LL;
    }
    else
    {
      v9 = 1409LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v8);
LABEL_13:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x575,
    (__int64)"shell\\shell32\\appresolver.cpp",
    (const char *)(unsigned int)v1);
LABEL_27:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  return v2;
}
