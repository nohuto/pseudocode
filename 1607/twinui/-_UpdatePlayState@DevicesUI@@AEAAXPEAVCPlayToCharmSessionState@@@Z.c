/*
 * XREFs of ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x1805BADE0
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805BB0A0 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     Template_zq @ 0x1802B7CE4 (Template_zq.c)
 *     ??_GCPlayToCharmSessionState@@QEAAPEAXI@Z @ 0x1804E4F88 (--_GCPlayToCharmSessionState@@QEAAPEAXI@Z.c)
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1805BA78C (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 *     ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1805BDBB4 (-SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x1805BDC88 (-SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z.c)
 */

void __fastcall DevicesUI::_UpdatePlayState(
        CCollapsibleDeviceList **this,
        struct CPlayToCharmSessionState *a2,
        __int64 a3)
{
  int v3; // eax
  int v4; // ebx
  bool v7; // zf
  unsigned int v8; // edx
  int v9; // edi
  __int64 v10; // r9
  unsigned __int16 *v11[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v12; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int16 *v13; // [rsp+78h] [rbp+28h] BYREF

  v3 = *((_DWORD *)a2 + 18);
  v4 = 0;
  memset(v11, 0, 24);
  if ( v3 < 0 )
    goto LABEL_12;
  if ( v3 <= 1 )
  {
    v8 = (v3 != 0) + 9590;
  }
  else
  {
    if ( v3 != 3 )
    {
      if ( v3 == 4 )
      {
        if ( *((_DWORD *)a2 + 19) == -1072839756 || (v7 = *((_DWORD *)a2 + 19) == -1072839753, v8 = 9593, v7) )
          v8 = 9595;
        goto LABEL_10;
      }
LABEL_12:
      v9 = -2147467259;
      goto LABEL_13;
    }
    v8 = 9592;
  }
LABEL_10:
  v9 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         v8,
         a3,
         (const unsigned __int16 **)&v13,
         &v12) )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v11,
           (__int64)v13,
           v12,
           v10);
  }
LABEL_13:
  if ( v9 >= 0 )
    CCollapsibleDeviceList::SetStatus(this[55], *(const unsigned __int16 **)a2, v11[0], *((_DWORD *)a2 + 18) == 0);
  if ( *((_BYTE *)this + 467) && (*((_DWORD *)a2 + 18) == 1 || *((_DWORD *)a2 + 18) == 4) )
  {
    *((_BYTE *)this + 467) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      LOBYTE(v4) = *((_DWORD *)a2 + 18) == 1;
      Template_zq((__int64)this, &ConnectCharm_Play_Stop, *(const wchar_t **)a2, v4);
    }
    if ( *((_DWORD *)a2 + 18) == 1 )
    {
      DevicesUI::_StartPopupDismissTimer((DevicesUI *)this, 2.0);
    }
    else if ( *((_DWORD *)a2 + 18) == 4 )
    {
      CCollapsibleDeviceList::SelectTile(this[55], L"Local");
    }
  }
  CPlayToCharmSessionState::`scalar deleting destructor'(a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
}
