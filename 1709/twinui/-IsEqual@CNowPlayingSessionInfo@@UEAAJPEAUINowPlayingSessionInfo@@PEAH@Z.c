/*
 * XREFs of ?IsEqual@CNowPlayingSessionInfo@@UEAAJPEAUINowPlayingSessionInfo@@PEAH@Z @ 0x1804616B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNowPlayingSessionInfo::IsEqual(
        CNowPlayingSessionInfo *this,
        INowPlayingSessionInfo *pInfo,
        int *pfIsEqual)
{
  unsigned int v6; // ebx
  HRESULT v7; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spDeviceId; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int dwPID; // [rsp+78h] [rbp+28h] BYREF
  HWND__ *hwnd; // [rsp+88h] [rbp+38h] BYREF

  memset(&spDeviceId, 0, sizeof(spDeviceId));
  if ( pInfo )
  {
    *pfIsEqual = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spDeviceId);
    spDeviceId._cchStringData = -1LL;
    spDeviceId._cchStringDataCapacity = -1LL;
    v7 = pInfo->GetInfo(pInfo, &hwnd, &dwPID, (wchar_t **)&spDeviceId);
    v6 = v7;
    if ( v7 >= 0 )
    {
      if ( hwnd == this->_hwnd
        && dwPID == this->_dwPID
        && CompareStringOrdinal(spDeviceId._pszStringData, -1, this->_spszDeviceId._pszStringData, -1, 1) == 2 )
      {
        *pfIsEqual = 1;
      }
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x45u, "avcore\\npsm\\lib\\sessioninfo.cpp", v7);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, WPP_8e01df68528c307c1efd2acea07a24b3_Traceguids);
    }
    v6 = -2147467261;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spDeviceId);
  return v6;
}
