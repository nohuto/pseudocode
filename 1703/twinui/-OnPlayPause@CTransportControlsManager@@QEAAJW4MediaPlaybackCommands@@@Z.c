/*
 * XREFs of ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A4578
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x18049F410 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x1804A3C64 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x18049FA80 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x18049FB6C (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1804A666C (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A7394 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnPlayPause(
        CTransportControlsManager *this,
        MediaPlaybackCommands mpcCommand)
{
  int Capabilities; // edi
  bool v5; // r15
  bool v6; // r13
  wchar_t *pszStringData; // rdx
  signed __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  wchar_t v11; // r9
  wchar_t *v12; // rcx
  signed __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  wchar_t v16; // r8
  wchar_t *v17; // rax
  signed __int64 v18; // rax
  __int64 v19; // rdx
  wchar_t v20; // r8
  signed __int64 v21; // rax
  __int64 v22; // r8
  wchar_t v23; // r9
  wchar_t *v24; // rax
  signed __int64 v25; // rax
  __int64 v26; // rdx
  wchar_t v27; // r8
  wchar_t *v28; // rdx
  signed __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  wchar_t v32; // r9
  wchar_t *v33; // rax
  char v34; // si
  wchar_t *v35; // rdx
  signed __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  wchar_t v39; // r9
  wchar_t *v40; // rax
  wchar_t *v41; // rcx
  signed __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rdx
  wchar_t v45; // r8
  _TP_TIMER *ptpTimerRefresh; // rcx
  __int64 v47; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszlogPlaybackCommand; // [rsp+20h] [rbp-20h] BYREF
  _FILETIME ftExpireTime; // [rsp+80h] [rbp+40h] BYREF

  ftExpireTime.dwLowDateTime = 0;
  memset(&pszlogPlaybackCommand, 0, sizeof(pszlogPlaybackCommand));
  Capabilities = CTransportControlsManager::_GetCapabilities(this, (MediaPlaybackCapabilities *)&ftExpireTime);
  if ( Capabilities >= 0 )
  {
    v5 = 0;
    v6 = (ftExpireTime.dwLowDateTime & 3) != 0;
    if ( mpcCommand )
    {
      if ( mpcCommand != MediaPlaybackCommand_Pause )
      {
        if ( mpcCommand != MediaPlaybackCommand_PlayPauseToggle )
          goto LABEL_77;
        if ( (ftExpireTime.dwLowDateTime & 0x400) != 0 )
        {
          v5 = (ftExpireTime.dwLowDateTime & 2) != 0;
          if ( (ftExpireTime.dwLowDateTime & 2) != 0 )
          {
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                        &pszlogPlaybackCommand,
                        5uLL) >= 0 )
            {
              pszStringData = pszlogPlaybackCommand._pszStringData;
              v8 = (char *)L"Pause" - (char *)pszlogPlaybackCommand._pszStringData;
              v9 = 6LL;
              do
              {
                v10 = v9 - 1;
                if ( v9 == 1 )
                  break;
                v11 = *(wchar_t *)((char *)pszStringData + v8);
                if ( !v11 )
                  break;
                *pszStringData = v11;
                --v9;
                ++pszStringData;
              }
              while ( v10 );
LABEL_34:
              pszlogPlaybackCommand._cchStringData = 5LL;
              v24 = pszStringData - 1;
              if ( v9 )
                v24 = pszStringData;
              *v24 = 0;
              goto LABEL_71;
            }
            goto LABEL_71;
          }
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      &pszlogPlaybackCommand,
                      4uLL) < 0 )
            goto LABEL_71;
          v12 = pszlogPlaybackCommand._pszStringData;
          v13 = (char *)L"Play" - (char *)pszlogPlaybackCommand._pszStringData;
          v14 = 5LL;
          do
          {
            v15 = v14 - 1;
            if ( v14 == 1 )
              break;
            v16 = *(wchar_t *)((char *)v12 + v13);
            if ( !v16 )
              break;
            *v12 = v16;
            --v14;
            ++v12;
          }
          while ( v15 );
        }
        else if ( (ftExpireTime.dwLowDateTime & 1) != 0 )
        {
          mpcCommand = MediaPlaybackCommand_Play;
          v5 = 0;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      &pszlogPlaybackCommand,
                      4uLL) < 0 )
            goto LABEL_71;
          v12 = pszlogPlaybackCommand._pszStringData;
          v18 = (char *)L"Play" - (char *)pszlogPlaybackCommand._pszStringData;
          v14 = 5LL;
          do
          {
            v19 = v14 - 1;
            if ( v14 == 1 )
              break;
            v20 = *(wchar_t *)((char *)v12 + v18);
            if ( !v20 )
              break;
            *v12 = v20;
            --v14;
            ++v12;
          }
          while ( v19 );
        }
        else
        {
          if ( (ftExpireTime.dwLowDateTime & 2) != 0 )
          {
            mpcCommand = MediaPlaybackCommand_Pause;
            v5 = 1;
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                        &pszlogPlaybackCommand,
                        5uLL) >= 0 )
            {
              pszStringData = pszlogPlaybackCommand._pszStringData;
              v21 = (char *)L"Pause" - (char *)pszlogPlaybackCommand._pszStringData;
              v9 = 6LL;
              do
              {
                v22 = v9 - 1;
                if ( v9 == 1 )
                  break;
                v23 = *(wchar_t *)((char *)pszStringData + v21);
                if ( !v23 )
                  break;
                *pszStringData = v23;
                --v9;
                ++pszStringData;
              }
              while ( v22 );
              goto LABEL_34;
            }
LABEL_71:
            if ( !this->_ptpTimerRefresh )
              this->_ptpTimerRefresh = CreateThreadpoolTimer(
                                         CTransportControlsManager::s_ButtonStateRefreshCallback,
                                         this,
                                         0LL);
            ptpTimerRefresh = this->_ptpTimerRefresh;
            if ( ptpTimerRefresh && !IsThreadpoolTimerSet(ptpTimerRefresh) )
            {
              GetSystemTimeAsFileTime(&ftExpireTime);
              v47 = *(_QWORD *)&ftExpireTime + 10000000LL;
              ftExpireTime.dwLowDateTime += 10000000;
              ftExpireTime.dwHighDateTime = HIDWORD(v47);
              CTransportControlsElement::SetPlayPauseButtonState(this->_pTCElement, v5, v6);
              SetThreadpoolTimer(this->_ptpTimerRefresh, &ftExpireTime, 0, 0);
            }
            Capabilities = CTransportControlsManager::_SendAppCommand(this, mpcCommand);
            goto LABEL_77;
          }
          if ( (ftExpireTime.dwLowDateTime & 4) == 0 )
          {
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                        &pszlogPlaybackCommand,
                        5uLL) >= 0 )
            {
              v28 = pszlogPlaybackCommand._pszStringData;
              v29 = (char *)L"Error" - (char *)pszlogPlaybackCommand._pszStringData;
              v30 = 6LL;
              do
              {
                v31 = v30 - 1;
                if ( v30 == 1 )
                  break;
                v32 = *(wchar_t *)((char *)v28 + v29);
                if ( !v32 )
                  break;
                *v28 = v32;
                --v30;
                ++v28;
              }
              while ( v31 );
              pszlogPlaybackCommand._cchStringData = 5LL;
              v33 = v28 - 1;
              if ( v30 )
                v33 = v28;
              *v33 = 0;
            }
LABEL_77:
            if ( Capabilities >= 0 )
              goto LABEL_82;
            goto LABEL_78;
          }
          mpcCommand = MediaPlaybackCommand_Stop;
          v5 = 1;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      &pszlogPlaybackCommand,
                      4uLL) < 0 )
            goto LABEL_71;
          v12 = pszlogPlaybackCommand._pszStringData;
          v25 = (char *)L"Stop" - (char *)pszlogPlaybackCommand._pszStringData;
          v14 = 5LL;
          do
          {
            v26 = v14 - 1;
            if ( v14 == 1 )
              break;
            v27 = *(wchar_t *)((char *)v12 + v25);
            if ( !v27 )
              break;
            *v12 = v27;
            --v14;
            ++v12;
          }
          while ( v26 );
        }
        pszlogPlaybackCommand._cchStringData = 4LL;
        v17 = v12 - 1;
        if ( v14 )
          v17 = v12;
        *v17 = 0;
        goto LABEL_71;
      }
      v34 = (ftExpireTime.dwLowDateTime & 2) != 0;
      if ( (ftExpireTime.dwLowDateTime & 2) != 0 )
      {
        v5 = 1;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    &pszlogPlaybackCommand,
                    5uLL) >= 0 )
        {
          v35 = pszlogPlaybackCommand._pszStringData;
          v36 = (char *)L"Pause" - (char *)pszlogPlaybackCommand._pszStringData;
          v37 = 6LL;
          do
          {
            v38 = v37 - 1;
            if ( v37 == 1 )
              break;
            v39 = *(wchar_t *)((char *)v35 + v36);
            if ( !v39 )
              break;
            *v35 = v39;
            --v37;
            ++v35;
          }
          while ( v38 );
          pszlogPlaybackCommand._cchStringData = 5LL;
          v40 = v35 - 1;
          if ( v37 )
            v40 = v35;
LABEL_69:
          *v40 = 0;
        }
      }
    }
    else
    {
      v34 = ftExpireTime.dwLowDateTime & 1;
      if ( (ftExpireTime.dwLowDateTime & 1) != 0 )
      {
        v5 = 0;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    &pszlogPlaybackCommand,
                    4uLL) >= 0 )
        {
          v41 = pszlogPlaybackCommand._pszStringData;
          v42 = (char *)L"Play" - (char *)pszlogPlaybackCommand._pszStringData;
          v43 = 5LL;
          do
          {
            v44 = v43 - 1;
            if ( v43 == 1 )
              break;
            v45 = *(wchar_t *)((char *)v41 + v42);
            if ( !v45 )
              break;
            *v41 = v45;
            --v43;
            ++v41;
          }
          while ( v44 );
          pszlogPlaybackCommand._cchStringData = 4LL;
          v40 = v41 - 1;
          if ( v43 )
            v40 = v41;
          goto LABEL_69;
        }
      }
    }
    if ( !v34 )
      goto LABEL_77;
    goto LABEL_71;
  }
LABEL_78:
  CTransportControlsElement::SetVisible(this->_pTCElement, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids, Capabilities);
  }
LABEL_82:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszlogPlaybackCommand);
  return (unsigned int)Capabilities;
}
