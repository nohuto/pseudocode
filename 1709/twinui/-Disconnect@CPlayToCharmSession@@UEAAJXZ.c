/*
 * XREFs of ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x1803C70B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803CA3F0 (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803CA694 (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x1803CB07C (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x1803CB6AC (-_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::Disconnect(CPlayToCharmSession *this)
{
  __int64 v2; // rcx
  int Connection; // esi
  HWND__ *hwndMessage; // rcx
  __int64 v5; // rax
  wchar_t *v6; // rax
  unsigned __int64 pszStringData; // r8
  __int64 v8; // rdi
  HWND__ *v9; // rax
  __int64 v10; // r14
  HWND__ *v11; // rax
  HWND__ *v12; // rdx
  const char *v13; // rax
  __int64 v14; // rcx
  __int16 v15; // r8
  _WORD *v16; // rax
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spPlayToDeviceConnection; // [rsp+40h] [rbp+8h] BYREF

  spPlayToDeviceConnection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToDeviceConnection);
  Connection = CPlayToCharmSession::_GetConnection(
                 (CPlayToCharmSession *)((char *)this - 40),
                 &spPlayToDeviceConnection.ptr_);
  if ( Connection >= 0 )
  {
    Connection = CPlayToCharmSession::_Disconnect(
                   (CPlayToCharmSession *)((char *)this - 40),
                   spPlayToDeviceConnection.ptr_);
    CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)((char *)this - 40), 0LL, 0);
  }
  if ( (unsigned int)WinSqmIsOptedIn(v2) )
  {
    if ( this->_spszSourceAppID._pszStringData == (wchar_t *)-1LL )
    {
      if ( *(_QWORD *)&this->_dwPlaytoCaps == -1LL )
      {
        hwndMessage = this->_hwndMessage;
        if ( hwndMessage )
        {
          v5 = -1LL;
          do
            ++v5;
          while ( *((_WORD *)hwndMessage + v5) );
        }
        else
        {
          v5 = 0LL;
        }
        *(_QWORD *)&this->_dwPlaytoCaps = v5;
      }
      if ( this->_hwndMessage )
        v6 = (wchar_t *)(*(_QWORD *)&this->_dwPlaytoCaps + 1LL);
      else
        v6 = 0LL;
      this->_spszSourceAppID._pszStringData = v6;
    }
    pszStringData = (unsigned __int64)this->_spszSourceAppID._pszStringData;
    v8 = 6LL;
    if ( pszStringData )
    {
      if ( pszStringData < 6 )
      {
        if ( !is_mul_ok(pszStringData, 2uLL) )
          goto LABEL_33;
        v10 = 2 * pszStringData;
        if ( 2 * pszStringData < 6 )
          v10 = 6LL;
        v11 = (HWND__ *)CoTaskMemRealloc(this->_hwndMessage, 2 * v10);
        if ( !v11 )
          goto LABEL_33;
        this->_spszSourceAppID._pszStringData = (wchar_t *)v10;
        this->_hwndMessage = v11;
      }
    }
    else
    {
      if ( !is_mul_ok(6uLL, 2uLL) || (v9 = (HWND__ *)CoTaskMemAlloc(0xCuLL)) == 0LL )
      {
LABEL_33:
        CPlayToCharmSession::_WriteSqmSelectAction(
          (CPlayToCharmSession *)((char *)this - 40),
          DC_SELECT,
          Connection >= 0);
        goto LABEL_34;
      }
      this->_spszSourceAppID._pszStringData = (wchar_t *)6;
      this->_hwndMessage = v9;
      *(_WORD *)v9 = 0;
    }
    v12 = this->_hwndMessage;
    v13 = (const char *)(L"Local" - (const char *)v12);
    do
    {
      v14 = v8 - 1;
      if ( v8 == 1 )
        break;
      v15 = *(_WORD *)((char *)v12 + (_QWORD)v13);
      if ( !v15 )
        break;
      *(_WORD *)v12 = v15;
      --v8;
      v12 = (HWND__ *)((char *)v12 + 2);
    }
    while ( v14 );
    v16 = (_WORD *)v12 - 1;
    if ( v8 )
      v16 = v12;
    *v16 = 0;
    *(_QWORD *)&this->_dwPlaytoCaps = 5LL;
    goto LABEL_33;
  }
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToDeviceConnection);
  return (unsigned int)Connection;
}
