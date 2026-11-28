/*
 * XREFs of ?_IsConnected@CMtPtRemote@@AEAAHXZ @ 0x180408F3C
 * Callers:
 *     ?GetDriveFlags@CMtPtRemote@@UEAAHXZ @ 0x1804080C0 (-GetDriveFlags@CMtPtRemote@@UEAAHXZ.c)
 *     ?GetTypeString@CMtPtRemote@@UEAAXPEAGK@Z @ 0x1804084B0 (-GetTypeString@CMtPtRemote@@UEAAXPEAGK@Z.c)
 *     ?IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ @ 0x1804085A0 (-IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ @ 0x18040939C (-_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::_IsConnected(CMtPtRemote *this)
{
  unsigned int v2; // ebx
  int Connection3W; // eax
  int v5; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v6[6]; // [rsp+34h] [rbp-24h] BYREF

  CMtPtRemote::_UpdateWNetGCStatus(this);
  v2 = 0;
  if ( !*((_DWORD *)this + 146) )
  {
    v5 = 4;
    v6[0] = 0;
    StringCchCopyW((char *)v6, 3LL, (char *)this + 52);
    Connection3W = WNetGetConnection3W(v6, 0LL, 1LL, (char *)this + 592, &v5);
    *((_DWORD *)this + 147) = Connection3W;
    if ( !Connection3W )
      LOBYTE(v2) = *((_DWORD *)this + 148) != 1;
  }
  return v2;
}
