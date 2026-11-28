/*
 * XREFs of ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x1804F0880
 * Callers:
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1804F0720 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804F3090 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z @ 0x1804EF9A8 (-SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z.c)
 */

void __fastcall DevicesUI::_HandleProjectConnectionStateChanged(DevicesUI *this)
{
  wchar_t *pszStringData; // rax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned int v8; // r9d
  bool v9; // r8
  bool v10; // dl
  MiracastConnectionError error; // [rsp+30h] [rbp+8h] BYREF
  MiracastConnectionState errorOccurrenceState; // [rsp+38h] [rbp+10h] BYREF

  pszStringData = this->_strInProgressRePairDeviceInterfaceID._pszStringData;
  if ( pszStringData && *pszStringData )
    return;
  v3 = ((__int64 (__fastcall *)(IMiracastConnection *))this->_spTrackedMiracastConnection.ptr_->GetCurrentConnectionState)(this->_spTrackedMiracastConnection.ptr_)
     - 1;
  if ( !v3 )
  {
    v8 = 9555;
    goto LABEL_24;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v8 = 9556;
LABEL_17:
    v9 = 1;
LABEL_18:
    v10 = 0;
LABEL_25:
    DevicesUI::SetProjectionDeviceStatusForTrackedConnection(this, v10, v9, v8);
    return;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    this->_spPopupWindow.ptr_->Dismiss(this->_spPopupWindow.ptr_);
    return;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v8 = 0;
    v9 = 0;
    goto LABEL_18;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = 9557;
LABEL_24:
    v9 = 1;
    v10 = 1;
    goto LABEL_25;
  }
  if ( v7 == 1
    && this->_spTrackedMiracastConnection.ptr_->GetConnectionErrorDetails(
         this->_spTrackedMiracastConnection.ptr_,
         &error,
         &errorOccurrenceState) >= 0
    && error >= MCE_UNKNOWN )
  {
    if ( error <= MCE_DEVICE_ERROR )
    {
      v8 = 9560;
    }
    else if ( error == MCE_DEVICE_NOT_FOUND )
    {
      v8 = 9565;
    }
    else
    {
      if ( error != MCE_DEVICE_FORGOT_PAIRING )
        return;
      v8 = 9558;
    }
    goto LABEL_17;
  }
}
