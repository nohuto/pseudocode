/*
 * XREFs of ?InvokeMinimizeCommand@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x18016D7A0
 * Callers:
 *     ?OnCommand@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z @ 0x180104C20 (-OnCommand@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellChromeControls::InvokeMinimizeCommand(__int64 a1, __int64 a2)
{
  void **GITSitePtr; // rax
  HRESULT v5; // ebx
  int v6; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  void **v10; // rax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  void *v15; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v17; // [rsp+50h] [rbp+20h] BYREF
  void *v18; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)(a1 - 104), &v18);
  v5 = IUnknown_QueryService(
         (IUnknown *)*GITSitePtr,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v18);
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 250LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)v8);
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a2, &v17);
  v5 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 251LL;
    goto LABEL_8;
  }
  if ( v17 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    v10 = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)(a1 - 104), &v15);
    v5 = IUnknown_QueryService(
           (IUnknown *)*v10,
           (const GUID *const)&SID_AppCrusher,
           &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883,
           &v18);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v15);
    if ( v5 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, a2, 1LL);
      v5 = v13;
      if ( v13 >= 0 )
      {
LABEL_14:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
        goto LABEL_5;
      }
      v11 = (unsigned int)v13;
      v12 = 256LL;
    }
    else
    {
      v11 = (unsigned int)v5;
      v12 = 255LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)v11);
    goto LABEL_14;
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
