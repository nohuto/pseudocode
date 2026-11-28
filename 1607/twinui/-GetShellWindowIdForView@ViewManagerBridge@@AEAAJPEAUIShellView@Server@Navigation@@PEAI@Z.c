/*
 * XREFs of ?GetShellWindowIdForView@ViewManagerBridge@@AEAAJPEAUIShellView@Server@Navigation@@PEAI@Z @ 0x180546D40
 * Callers:
 *     ?OnConnected@ViewManagerBridge@@UEAAJPEAUIMessageProxy@@@Z @ 0x180124780 (-OnConnected@ViewManagerBridge@@UEAAJPEAUIMessageProxy@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012319C (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIServerWindow@Server@Navigation@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServerWindow@Server@Navigation@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805463A8 (--$As@UIServerWindow@Server@Navigation@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 *     ??$Start@AEAPEAUIShellView@Server@Navigation@@@GetShellWindowIdForView@ViewManagerInteropTraceLogging@@SA?AV01@AEAPEAUIShellView@Server@Navigation@@@Z @ 0x18054654C (--$Start@AEAPEAUIShellView@Server@Navigation@@@GetShellWindowIdForView@ViewManagerInteropTraceLo.c)
 *     ??$WindowId@AEAI@GetShellWindowIdForView@ViewManagerInteropTraceLogging@@QEAAXAEAI@Z @ 0x18054676C (--$WindowId@AEAI@GetShellWindowIdForView@ViewManagerInteropTraceLogging@@QEAAXAEAI@Z.c)
 *     ??1GetShellWindowIdForView@ViewManagerInteropTraceLogging@@QEAA@XZ @ 0x18054696C (--1GetShellWindowIdForView@ViewManagerInteropTraceLogging@@QEAA@XZ.c)
 */

__int64 __fastcall ViewManagerBridge::GetShellWindowIdForView(
        ViewManagerBridge *this,
        struct IShellView *a2,
        unsigned int *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned int v8; // edi
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  __int64 v13; // rdx
  int v14[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v15; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v19[3]; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v20[320]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  *a3 = 0;
  *(_QWORD *)v14 = a2;
  ViewManagerInteropTraceLogging::GetShellWindowIdForView::Start<Navigation::Server::IShellView * &>(
    (ViewManagerInteropTraceLogging::GetShellWindowIdForView *)v20,
    (void **)v14);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  v5 = ((__int64 (__fastcall *)(struct IShellView *, __int64 *))a2->lpVtbl[1].ContextSensitiveHelp)(a2, &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 608LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_15;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 48LL))(v17, &v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 611LL;
    goto LABEL_5;
  }
  v8 = 0;
  if ( v15 <= 0 )
  {
LABEL_14:
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v20);
    v6 = 0;
  }
  else
  {
    while ( 1 )
    {
      *(_QWORD *)v14 = 0LL;
      v9 = v17;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)v14);
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v9 + 56LL))(v9, v8, v14);
      v6 = v10;
      if ( v10 < 0 )
        break;
      v16 = 0LL;
      v11 = Microsoft::WRL::ComPtr<IUnknown>::As<Navigation::Server::IServerWindow>(v14, &v16);
      v6 = v11;
      if ( v11 < 0 )
      {
        v13 = 619LL;
        goto LABEL_19;
      }
      v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 88LL))(v16, &v18);
      v6 = v11;
      if ( v11 < 0 )
      {
        v13 = 622LL;
        goto LABEL_19;
      }
      if ( v18 == 1 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, v19);
        v6 = v11;
        if ( v11 < 0 )
        {
          v13 = 627LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
            (const char *)(unsigned int)v11);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          goto LABEL_21;
        }
        *a3 = v19[0];
        ViewManagerInteropTraceLogging::GetShellWindowIdForView::WindowId<unsigned int &>((__int64)v20, (int *)a3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)v14);
      if ( (int)++v8 >= v15 )
        goto LABEL_14;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x268,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v10);
LABEL_21:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)v14);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  ViewManagerInteropTraceLogging::GetShellWindowIdForView::~GetShellWindowIdForView((ViewManagerInteropTraceLogging::GetShellWindowIdForView *)v20);
  return v6;
}
