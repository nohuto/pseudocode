/*
 * XREFs of ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x1803FCB80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803FFCDC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803FFF7C (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18040093C (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x180400F5C (-_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::Disconnect(CPlayToCharmSession *this)
{
  __int64 v2; // rcx
  int Connection; // ebx
  wchar_t *pszStringData; // rdx
  const char *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  wchar_t v8; // r9
  wchar_t *v9; // rax
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spPlayToDeviceConnection; // [rsp+30h] [rbp+8h] BYREF

  spPlayToDeviceConnection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToDeviceConnection);
  Connection = CPlayToCharmSession::_GetConnection(
                 (CPlayToCharmSession *)((char *)this - 24),
                 &spPlayToDeviceConnection.ptr_);
  if ( Connection >= 0 )
  {
    Connection = CPlayToCharmSession::_Disconnect(
                   (CPlayToCharmSession *)((char *)this - 24),
                   spPlayToDeviceConnection.ptr_);
    CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)((char *)this - 24), 0LL, 0);
  }
  if ( (unsigned int)WinSqmIsOptedIn(v2) )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                &this->_spszSourceAppID,
                5uLL) >= 0 )
    {
      pszStringData = this->_spszSourceAppID._pszStringData;
      v5 = (const char *)(L"Local" - (const char *)pszStringData);
      v6 = 6LL;
      do
      {
        v7 = v6 - 1;
        if ( v6 == 1 )
          break;
        v8 = *(wchar_t *)((char *)pszStringData + (_QWORD)v5);
        if ( !v8 )
          break;
        *pszStringData = v8;
        --v6;
        ++pszStringData;
      }
      while ( v7 );
      v9 = pszStringData - 1;
      if ( v6 )
        v9 = pszStringData;
      *v9 = 0;
      this->_spszSourceAppID._cchStringData = 5LL;
    }
    CPlayToCharmSession::_WriteSqmSelectAction((CPlayToCharmSession *)((char *)this - 24), DC_SELECT, Connection >= 0);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToDeviceConnection);
  return (unsigned int)Connection;
}
