/*
 * XREFs of ?_SetApplicationWindowSynch@CImmersiveApp@@AEAAJPEAUHWND__@@W4SET_APP_WINDOW_SYNC_OPTION@1@W4APP_TRANSITION_TYPE@@@Z @ 0x1802A8C54
 * Callers:
 *     ?_UpdatePresentedWindow@CImmersiveApp@@AEAAXXZ @ 0x180095F70 (-_UpdatePresentedWindow@CImmersiveApp@@AEAAXXZ.c)
 *     ?SetApplicationWindow@CImmersiveApp@@UEAAJPEAUHWND__@@W4SET_APP_REQUEST_ORIGINATOR@@W4APP_TRANSITION_TYPE@@@Z @ 0x180097740 (-SetApplicationWindow@CImmersiveApp@@UEAAJPEAUHWND__@@W4SET_APP_REQUEST_ORIGINATOR@@W4APP_TRANSI.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ @ 0x1800B9FE0 (-GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IAMPrivate_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18016B54C (-IAMPrivate_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z @ 0x1802A7FDC (-SetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z.c)
 *     WPP_SF_Sdl @ 0x1802A9448 (WPP_SF_Sdl_ea_1802A9448.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveApp::_SetApplicationWindowSynch(__int64 a1, HWND a2, __int64 a3, int a4)
{
  bool v7; // si
  void **GITSitePtr; // rbx
  __m128i si128; // xmm6
  HWND ApplicationWindow; // rax
  void *v11; // rcx
  unsigned int v12; // ebx
  void *v13; // rcx
  void *v15; // [rsp+38h] [rbp-49h] BYREF
  void *v16; // [rsp+40h] [rbp-41h] BYREF
  __m128i v17; // [rsp+48h] [rbp-39h] BYREF
  int v18; // [rsp+58h] [rbp-29h]
  int v19; // [rsp+5Ch] [rbp-25h]
  int v20; // [rsp+60h] [rbp-21h]
  HWND v21; // [rsp+68h] [rbp-19h]
  HWND v22; // [rsp+70h] [rbp-11h]
  _BYTE *v23; // [rsp+78h] [rbp-9h]
  bool v24; // [rsp+80h] [rbp-1h]
  __int64 v25; // [rsp+88h] [rbp+7h]
  _BYTE v26[16]; // [rsp+90h] [rbp+Fh] BYREF

  v25 = -2LL;
  v7 = (*(_BYTE *)(a1 + 464) & 4) != 0;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    WPP_SF_Sdl(*((_QWORD *)WPP_GLOBAL_Control + 2), *(_DWORD *)(a1 + 480), 1);
  v15 = 0LL;
  if ( v7 )
  {
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)(a1 + 40), &v16);
    LOBYTE(GITSitePtr) = (int)IAMPrivate_QueryObject(
                                (struct IUnknown *)*GITSitePtr,
                                &GUID_e4c1a137_9674_4fb6_8dd2_ce9400c0ffee,
                                &GUID_e4c1a137_9674_4fb6_8dd2_ce9400c0ffee,
                                &v15) >= 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v16);
    if ( (_BYTE)GITSitePtr )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      (*(void (__fastcall **)(__int64, void **, _BYTE *))(*(_QWORD *)(a1 + 80) + 328LL))(a1 + 80, &v16, v26);
      ApplicationWindow = CImmersiveApp::CImmersiveWindowCollection::GetApplicationWindow((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 216));
      v17 = si128;
      v18 = 0;
      v19 = 6;
      v20 = a4;
      v21 = ApplicationWindow;
      v22 = a2;
      v23 = v26;
      v24 = v7;
      if ( (*(int (__fastcall **)(void *, __m128i *))(*(_QWORD *)v15 + 40LL))(v15, &v17) < 0 )
      {
        v11 = v15;
        if ( v15 )
        {
          v15 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
    }
  }
  v12 = CImmersiveApp::CImmersiveWindowCollection::SetApplicationWindow(
          (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 216),
          a2);
  if ( v15 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 48LL))(v15);
  v13 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v12;
}
