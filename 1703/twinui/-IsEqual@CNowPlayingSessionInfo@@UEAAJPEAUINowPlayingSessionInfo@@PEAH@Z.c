/*
 * XREFs of ?IsEqual@CNowPlayingSessionInfo@@UEAAJPEAUINowPlayingSessionInfo@@PEAH@Z @ 0x1804EB570
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 */

__int64 __fastcall CNowPlayingSessionInfo::IsEqual(
        CNowPlayingSessionInfo *this,
        INowPlayingSessionInfo *pInfo,
        int *pfIsEqual)
{
  unsigned int v6; // ebx
  INowPlayingSessionInfo_vtbl *v7; // rax
  HRESULT v8; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spDeviceId; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int dwPID; // [rsp+78h] [rbp+28h] BYREF
  HWND__ *hwnd; // [rsp+88h] [rbp+38h] BYREF

  memset(&spDeviceId, 0, sizeof(spDeviceId));
  if ( pInfo )
  {
    *pfIsEqual = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spDeviceId);
    v7 = pInfo->__vftable;
    spDeviceId._cchStringData = -1LL;
    spDeviceId._cchStringDataCapacity = -1LL;
    v8 = v7->GetInfo(pInfo, &hwnd, &dwPID, &spDeviceId._pszStringData);
    v6 = v8;
    if ( v8 >= 0 )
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
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x45u, "avcore\\npsm\\lib\\sessioninfo.cpp", v8);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, WPP_5d4d2d5a70bf3e121392402a9377f158_Traceguids);
    }
    v6 = -2147467261;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spDeviceId);
  return v6;
}
