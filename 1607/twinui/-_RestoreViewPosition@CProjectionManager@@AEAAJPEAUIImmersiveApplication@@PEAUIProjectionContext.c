/*
 * XREFs of ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x1804AE848
 * Callers:
 *     _lambda_85c6c96986d9d58e383da80985a20ba1_::operator() @ 0x1804A8E4C (_lambda_85c6c96986d9d58e383da80985a20ba1_--operator().c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1804AD70C (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18004364C (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x1804A8520 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@_ea_1804A8520.c)
 *     ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1804AE024 (-_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_RestoreViewPosition(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        struct IProjectionContext *a3)
{
  int v6; // eax
  CProjectionManager *v7; // rcx
  HRESULT v8; // ebx
  __int64 v9; // rdx
  void **GITSitePtr; // rax
  int v11; // eax
  __int64 v12; // rdx
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  void *v17; // [rsp+48h] [rbp-28h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v15 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v15);
  v6 = (*(__int64 (__fastcall **)(struct IProjectionContext *, __int64 *))(*(_QWORD *)a3 + 112LL))(a3, &v15);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( v15 )
    {
      v6 = CProjectionManager::_ExitFullScreen(v7, a2);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 1348LL;
        goto LABEL_6;
      }
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CProjectionManager *)((char *)this + 24), &v17);
      v8 = IUnknown_QueryService(
             (IUnknown *)*GITSitePtr,
             &IID_IImmersiveApplicationManager,
             &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
             &ppvOut);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v17);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x547,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v8);
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_19;
      }
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 24LL))(v15, &v18);
      v16 = 0LL;
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
              &v16,
              &v18);
      v8 = v11;
      if ( v11 < 0 )
      {
        v12 = 1356LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v16);
        goto LABEL_16;
      }
      v11 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              a2,
              v16,
              0LL);
      v8 = v11;
      if ( v11 < 0 )
      {
        v12 = 1357LL;
        goto LABEL_15;
      }
      v11 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, __int64, __int64))(*(_QWORD *)ppvOut
                                                                                                + 24LL))(
              ppvOut,
              a2,
              v15,
              1LL);
      v8 = v11;
      if ( v11 < 0 )
      {
        v12 = 1362LL;
        goto LABEL_15;
      }
      (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**((_QWORD **)this + 31) + 24LL))(
        *((_QWORD *)this + 31),
        a2);
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    v8 = 0;
    goto LABEL_19;
  }
  v9 = 1345LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_19:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v15);
  return (unsigned int)v8;
}
