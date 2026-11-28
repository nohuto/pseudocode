/*
 * XREFs of ?CloseOrphanedShellWindows@ViewManagerBridge@@AEAAJAEBV?$CCoSimpleArray@URecoveredViewInfo@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@URecoveredViewInfo@@@@@@@Z @ 0x180125CE4
 * Callers:
 *     ?OnConnected@ViewManagerBridge@@UEAAJPEAUIMessageProxy@@@Z @ 0x180124780 (-OnConnected@ViewManagerBridge@@UEAAJPEAUIMessageProxy@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012319C (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?CloseServerWindow@ViewManagerBridge@@UEAAJI@Z @ 0x180123E80 (-CloseServerWindow@ViewManagerBridge@@UEAAJI@Z.c)
 *     ??$Start@$$V@CloseOrphanedShellViews@ViewManagerInteropTraceLogging@@SA?AV01@XZ @ 0x18019F0D8 (--$Start@$$V@CloseOrphanedShellViews@ViewManagerInteropTraceLogging@@SA-AV01@XZ.c)
 *     ??1CloseOrphanedShellViews@ViewManagerInteropTraceLogging@@QEAA@XZ @ 0x18019F2CC (--1CloseOrphanedShellViews@ViewManagerInteropTraceLogging@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIServerWindow@Server@Navigation@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServerWindow@Server@Navigation@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805463A8 (--$As@UIServerWindow@Server@Navigation@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 */

__int64 __fastcall ViewManagerBridge::CloseOrphanedShellWindows(ViewManagerBridge *this, __int64 *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edi
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 i; // rax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-E0h] BYREF
  CDCompAbstractThumbnail *v16; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[320]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  ViewManagerInteropTraceLogging::CloseOrphanedShellViews::Start<>((ViewManagerInteropTraceLogging::CloseOrphanedShellViews *)v20);
  v17 = 0LL;
  v4 = *((_QWORD *)this + 12);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 56LL))(v4, &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 651LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_5;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 48LL))(v17, &v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 654LL;
    goto LABEL_8;
  }
  v7 = 0;
  if ( v15 > 0 )
  {
    while ( 1 )
    {
      v16 = 0LL;
      v10 = v17;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, CDCompAbstractThumbnail **))(*(_QWORD *)v10 + 56LL))(
              v10,
              v7,
              &v16);
      v6 = v11;
      if ( v11 < 0 )
        break;
      v18 = 0LL;
      v12 = Microsoft::WRL::ComPtr<IUnknown>::As<Navigation::Server::IServerWindow>(&v16, &v18);
      v6 = v12;
      if ( v12 < 0 )
      {
        v14 = 662LL;
        goto LABEL_21;
      }
      v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, v19);
      v6 = v12;
      if ( v12 < 0 )
      {
        v14 = 673LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        goto LABEL_23;
      }
      for ( i = *a2; i != *a2 + 16 * a2[1]; i += 16LL )
      {
        if ( *(_DWORD *)(i + 12) == v19[0] )
          goto LABEL_17;
      }
      ViewManagerBridge::CloseServerWindow(this, v19[0]);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
      if ( (int)++v7 >= v15 )
        goto LABEL_4;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x293,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v11);
LABEL_23:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
  }
  else
  {
LABEL_4:
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v20);
    v6 = 0;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  ViewManagerInteropTraceLogging::CloseOrphanedShellViews::~CloseOrphanedShellViews((ViewManagerInteropTraceLogging::CloseOrphanedShellViews *)v20);
  return v6;
}
