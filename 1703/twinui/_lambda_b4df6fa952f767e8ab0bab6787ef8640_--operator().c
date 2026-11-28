/*
 * XREFs of _lambda_b4df6fa952f767e8ab0bab6787ef8640_::operator() @ 0x1801E8114
 * Callers:
 *     _IterateOverNowPlayingSessions__lambda_b4df6fa952f767e8ab0bab6787ef8640___ @ 0x1801E7674 (_IterateOverNowPlayingSessions__lambda_b4df6fa952f767e8ab0bab6787ef8640___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801E8924 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801E8924.c)
 *     WPP_SF_qS @ 0x1801EB358 (WPP_SF_qS.c)
 */

__int64 __fastcall lambda_b4df6fa952f767e8ab0bab6787ef8640_::operator()(
        INowPlayingSession *pNowPlayingSession,
        HRESULT (__fastcall *a2)(IUnknown *, const _GUID *const, void **))
{
  _QWORD *v4; // rcx
  unsigned __int16 v5; // dx
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> spMediaPlaybackConrol; // [rsp+30h] [rbp-9h] BYREF
  NowPlayingSessionType npSessionType; // [rsp+38h] [rbp-1h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSourceAppId; // [rsp+40h] [rbp+7h] BYREF
  MediaPlaybackInfo mpInfo; // [rsp+58h] [rbp+1Fh] BYREF

  memset(&spszSourceAppId, 0, sizeof(spszSourceAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppId);
  spszSourceAppId._cchStringData = -1LL;
  spszSourceAppId._cchStringDataCapacity = -1LL;
  if ( (*(int (__fastcall **)(HRESULT (__fastcall *)(IUnknown *, const _GUID *const, void **), Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))(*(_QWORD *)a2 + 32LL))(
         a2,
         &spszSourceAppId) >= 0 )
  {
    if ( !pNowPlayingSession[1].QueryInterface
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&pNowPlayingSession->__vftable[1].get_SessionType,
           &spszSourceAppId) == 2 )
    {
      pNowPlayingSession[1].QueryInterface = a2;
      (*(void (__fastcall **)(HRESULT (__fastcall *)(IUnknown *, const _GUID *const, void **)))(*(_QWORD *)a2 + 8LL))(a2);
    }
    if ( (*(int (__fastcall **)(HRESULT (__fastcall *)(IUnknown *, const _GUID *const, void **), NowPlayingSessionType *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &npSessionType) >= 0
      && npSessionType == ST_Local )
    {
      spMediaPlaybackConrol.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaPlaybackConrol);
      if ( (*(int (__fastcall **)(HRESULT (__fastcall *)(IUnknown *, const _GUID *const, void **), Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> *))(*(_QWORD *)a2 + 88LL))(
             a2,
             &spMediaPlaybackConrol) < 0
        || spMediaPlaybackConrol.ptr_->GetMediaPlaybackInfo(spMediaPlaybackConrol.ptr_, &mpInfo) < 0
        || (mpInfo.propsValid & 3) != 3
        || mpInfo.playbackState != MediaPlaybackState_Playing )
      {
        goto LABEL_22;
      }
      if ( (mpInfo.playbackCaps & 2) != 0 )
      {
        spMediaPlaybackConrol.ptr_->SendMediaPlaybackCommand(spMediaPlaybackConrol.ptr_, MediaPlaybackCommand_Pause);
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 185) < 4u )
        {
          goto LABEL_22;
        }
        v5 = 31;
      }
      else
      {
        if ( (mpInfo.playbackCaps & 4) == 0 )
          goto LABEL_22;
        spMediaPlaybackConrol.ptr_->SendMediaPlaybackCommand(spMediaPlaybackConrol.ptr_, MediaPlaybackCommand_Stop);
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 185) < 4u )
        {
          goto LABEL_22;
        }
        v5 = 32;
      }
      WPP_SF_qS(
        v4[22],
        v5,
        WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
        pNowPlayingSession->__vftable,
        spszSourceAppId._pszStringData);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaPlaybackConrol);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppId);
  return 0LL;
}
