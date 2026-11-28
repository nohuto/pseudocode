/*
 * XREFs of ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1803FE520
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x1801E5044 (WPP_SF_S.c)
 *     WPP_SF_Sdd @ 0x1802E479C (WPP_SF_Sdd.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x1803FF728 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x1803FFEE4 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1804006F8 (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x1804007A0 (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18040093C (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x180400CC0 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_ddSSqd @ 0x180401718 (WPP_SF_ddSSqd.c)
 */

__int64 __fastcall CPlayToCharmSession::Refresh(CPlayToCharmSession *this, wchar_t **ppszPlayingDeviceId)
{
  wchar_t *pszStringData; // rdi
  wchar_t **v4; // r12
  int SessionManager; // ebx
  unsigned int v6; // ecx
  unsigned int v7; // r14d
  __int64 v8; // rdi
  int id; // eax
  unsigned __int16 v10; // dx
  const _GUID *v11; // r8
  const wchar_t *v12; // r8
  int v13; // eax
  PVOID *v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  wchar_t *v17; // rcx
  __int64 v18; // r8
  wchar_t v19; // r9
  wchar_t *v20; // rax
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spConnection; // [rsp+50h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+58h] [rbp-71h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDeviceId; // [rsp+60h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> spDataSource; // [rsp+78h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPlayingDeviceId; // [rsp+80h] [rbp-49h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSourceAppId; // [rsp+98h] [rbp-31h] BYREF
  HWND__ *hwndSession; // [rsp+B0h] [rbp-19h] BYREF
  unsigned __int64 index; // [rsp+B8h] [rbp-11h] BYREF
  CRPCTimeout rpct; // [rsp+C0h] [rbp-9h] BYREF
  PlayToDeviceConnectionStatePriv state; // [rsp+130h] [rbp+67h] BYREF
  wchar_t **v32; // [rsp+138h] [rbp+6Fh]
  unsigned int dwSessions; // [rsp+140h] [rbp+77h] BYREF
  INowPlayingSession **rgSessions; // [rsp+148h] [rbp+7Fh] BYREF

  v32 = ppszPlayingDeviceId;
  *ppszPlayingDeviceId = 0LL;
  pszStringData = 0LL;
  memset(&spszPlayingDeviceId, 0, sizeof(spszPlayingDeviceId));
  v4 = ppszPlayingDeviceId;
  spNowPlayingSessionManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  SessionManager = CPlayToCharmSession::_GetSessionManager(
                     (CPlayToCharmSession *)((char *)this - 24),
                     &spNowPlayingSessionManager.ptr_);
  if ( SessionManager >= 0 )
  {
    SessionManager = spNowPlayingSessionManager.ptr_->GetSessions(
                       spNowPlayingSessionManager.ptr_,
                       &dwSessions,
                       &rgSessions);
    if ( SessionManager >= 0 )
    {
      v6 = dwSessions;
      v7 = 0;
      if ( dwSessions )
      {
        while ( 1 )
        {
          v8 = v7;
          if ( rgSessions[v8] )
            break;
LABEL_39:
          if ( ++v7 >= v6 )
          {
            pszStringData = spszPlayingDeviceId._pszStringData;
            v4 = v32;
            goto LABEL_41;
          }
        }
        memset(&spszDeviceId, 0, sizeof(spszDeviceId));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
        spszDeviceId._cchStringData = -1LL;
        spszDeviceId._cchStringDataCapacity = -1LL;
        SessionManager = rgSessions[v8]->get_RenderDeviceId(rgSessions[v8], (wchar_t **)&spszDeviceId);
        if ( SessionManager < 0 )
        {
LABEL_38:
          rgSessions[v8]->Release(rgSessions[v8]);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
          v6 = dwSessions;
          goto LABEL_39;
        }
        memset(&spszSourceAppId, 0, sizeof(spszSourceAppId));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppId);
        spszSourceAppId._cchStringData = -1LL;
        spszSourceAppId._cchStringDataCapacity = -1LL;
        SessionManager = rgSessions[v8]->get_SourceAppId(rgSessions[v8], (wchar_t **)&spszSourceAppId);
        if ( SessionManager < 0
          || (SessionManager = rgSessions[v8]->get_HWND(rgSessions[v8], &hwndSession), SessionManager < 0) )
        {
LABEL_37:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppId);
          goto LABEL_38;
        }
        spConnection.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
        SessionManager = rgSessions[v8]->get_Connection(rgSessions[v8], (IPlayToDeviceConnectionPriv **)&spConnection);
        if ( SessionManager < 0 || !spConnection.ptr_ )
        {
LABEL_36:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
          goto LABEL_37;
        }
        spDataSource.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataSource);
        SessionManager = rgSessions[v8]->ActivateMediaPlaybackDataSource(
                           rgSessions[v8],
                           (IMediaPlaybackDataSource **)&spDataSource);
        if ( SessionManager < 0 )
        {
LABEL_35:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataSource);
          goto LABEL_36;
        }
        CRPCTimeout::CRPCTimeout(&rpct, 0x157Cu);
        id = spConnection.ptr_->GetDeviceConnectionState(spConnection.ptr_, &state);
        SessionManager = id;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_ddSSqd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            v10,
            v11,
            v7,
            state,
            spszDeviceId._pszStringData,
            spszSourceAppId._pszStringData,
            hwndSession,
            id);
        }
        if ( SessionManager < 0 )
        {
LABEL_34:
          CBaseRPCTimeout::Disarm(&rpct);
          goto LABEL_35;
        }
        if ( hwndSession == (HWND__ *)this->_spAgilePlayToDeviceConnection._spAgileReference.ptr_ )
        {
          SessionManager = CPlayToCharmSession::_RegisterConnectionEvents(
                             (CPlayToCharmSession *)((char *)this - 24),
                             spConnection.ptr_,
                             &state);
          if ( SessionManager < 0 )
            goto LABEL_27;
          SessionManager = CPlayToCharmSession::_SetConnection(
                             (CPlayToCharmSession *)((char *)this - 24),
                             spConnection.ptr_,
                             1);
          if ( SessionManager < 0 )
            goto LABEL_27;
          if ( (unsigned int)state <= PTDCSP_CONNECTED )
            SessionManager = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               &spszPlayingDeviceId,
                               spszDeviceId._pszStringData,
                               0xFFFFFFFFFFFFFFFFuLL);
          if ( SessionManager < 0 )
            goto LABEL_27;
          index = 0LL;
          if ( CPlayToCharmSession::_FindTile(
                 (CPlayToCharmSession *)((char *)this - 24),
                 spszDeviceId._pszStringData,
                 &index) >= 0 )
            goto LABEL_27;
          v13 = CPlayToCharmSession::_AddTile(
                  (CPlayToCharmSession *)((char *)this - 24),
                  spszDeviceId._pszStringData,
                  v12);
          SessionManager = v13;
          v14 = (PVOID *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 105) < 4u )
            {
LABEL_28:
              if ( v14 != &WPP_GLOBAL_Control && (*((_BYTE *)v14 + 108) & 1) != 0 && *((_BYTE *)v14 + 105) >= 4u )
                WPP_SF_S(
                  (unsigned __int64)v14[12],
                  0xEu,
                  WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
                  (const wchar_t *)this->_hwndSource);
              goto LABEL_32;
            }
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xDu,
              WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
              spszDeviceId._pszStringData,
              state,
              v13);
LABEL_27:
            v14 = (PVOID *)WPP_GLOBAL_Control;
            goto LABEL_28;
          }
        }
LABEL_32:
        if ( SessionManager >= 0 )
          SessionManager = CPlayToCharmSession::_UpdateState(
                             (CPlayToCharmSession *)((char *)this - 24),
                             spszDeviceId._pszStringData,
                             spszSourceAppId._pszStringData,
                             (PlayToCharmConnectionState)state,
                             0);
        goto LABEL_34;
      }
LABEL_41:
      CoTaskMemFree(rgSessions);
      if ( SessionManager >= 0 )
      {
        if ( !pszStringData )
        {
          v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  &spszPlayingDeviceId,
                  5uLL);
          pszStringData = spszPlayingDeviceId._pszStringData;
          SessionManager = v15;
          if ( v15 >= 0 )
          {
            v16 = 6LL;
            v17 = spszPlayingDeviceId._pszStringData;
            do
            {
              v18 = v16 - 1;
              if ( v16 == 1 )
                break;
              v19 = *(wchar_t *)((char *)v17 + L"Local" - (const char *)pszStringData);
              if ( !v19 )
                break;
              *v17 = v19;
              --v16;
              ++v17;
            }
            while ( v18 );
            spszPlayingDeviceId._cchStringData = 5LL;
            v20 = v17 - 1;
            if ( v16 )
              v20 = v17;
            *v20 = 0;
          }
        }
        if ( SessionManager >= 0 && pszStringData )
        {
          memset(&spszPlayingDeviceId, 0, sizeof(spszPlayingDeviceId));
          *v4 = pszStringData;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPlayingDeviceId);
  return (unsigned int)SessionManager;
}
