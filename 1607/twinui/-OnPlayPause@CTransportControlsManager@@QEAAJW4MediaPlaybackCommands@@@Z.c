/*
 * XREFs of ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1805702BC
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x18056AF38 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x18056F950 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x18056B618 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x18056B70C (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1805720EC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x180572E70 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnPlayPause(CTransportControlsElement **a1, unsigned int a2)
{
  int Capabilities; // ebx
  __int64 v5; // r9
  bool v6; // r14
  char v7; // bl
  const wchar_t *v8; // rdx
  _TP_TIMER *v9; // rcx
  __int64 v10; // rcx
  _QWORD v12[4]; // [rsp+20h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+30h] BYREF

  SystemTimeAsFileTime.dwLowDateTime = 0;
  memset(v12, 0, 24);
  Capabilities = CTransportControlsManager::_GetCapabilities(
                   (CTransportControlsManager *)a1,
                   (enum MediaPlaybackCapabilities *)&SystemTimeAsFileTime);
  if ( Capabilities >= 0 )
  {
    v6 = (SystemTimeAsFileTime.dwLowDateTime & 3) != 0;
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        if ( (SystemTimeAsFileTime.dwLowDateTime & 2) == 0 )
          goto LABEL_28;
        v7 = 1;
      }
      else
      {
        if ( a2 != 10 )
          goto LABEL_28;
        if ( (SystemTimeAsFileTime.dwLowDateTime & 0x400) != 0 )
        {
          if ( (SystemTimeAsFileTime.dwLowDateTime & 2) != 0 )
          {
            v7 = 1;
            v8 = L"Pause";
LABEL_22:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v12,
              (__int64)v8,
              0xFFFFFFFFFFFFFFFFuLL,
              v5);
            if ( !a1[2] )
              a1[2] = CreateThreadpoolTimer(CTransportControlsManager::s_ButtonStateRefreshCallback, a1, 0LL);
            v9 = a1[2];
            if ( v9 && !IsThreadpoolTimerSet(v9) )
            {
              GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
              v10 = *(_QWORD *)&SystemTimeAsFileTime + 10000000LL;
              SystemTimeAsFileTime.dwLowDateTime += 10000000;
              SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v10);
              CTransportControlsElement::SetPlayPauseButtonState(a1[1], v7, v6);
              SetThreadpoolTimer(a1[2], &SystemTimeAsFileTime, 0, 0);
            }
            Capabilities = CTransportControlsManager::_SendAppCommand(a1, a2);
LABEL_28:
            if ( Capabilities >= 0 )
              goto LABEL_34;
            goto LABEL_29;
          }
          v7 = 0;
LABEL_21:
          v8 = L"Play";
          goto LABEL_22;
        }
        if ( (SystemTimeAsFileTime.dwLowDateTime & 1) != 0 )
        {
          a2 = 0;
LABEL_20:
          v7 = 0;
          goto LABEL_21;
        }
        if ( (SystemTimeAsFileTime.dwLowDateTime & 2) == 0 )
        {
          if ( (SystemTimeAsFileTime.dwLowDateTime & 4) == 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v12,
              (__int64)L"Error",
              0xFFFFFFFFFFFFFFFFuLL,
              v5);
            goto LABEL_28;
          }
          a2 = 2;
          v7 = 1;
          v8 = L"Stop";
          goto LABEL_22;
        }
        a2 = 1;
        v7 = 1;
      }
      v8 = L"Pause";
      goto LABEL_22;
    }
    if ( (SystemTimeAsFileTime.dwLowDateTime & 1) == 0 )
      goto LABEL_28;
    goto LABEL_20;
  }
LABEL_29:
  CTransportControlsElement::SetVisible(a1[1], 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, &WPP_46a930304d7d31b58b8f5292b3375880_Traceguids, Capabilities);
  }
LABEL_34:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  return (unsigned int)Capabilities;
}
