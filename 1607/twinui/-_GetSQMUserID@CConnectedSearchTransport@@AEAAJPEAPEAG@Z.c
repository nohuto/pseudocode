/*
 * XREFs of ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1803200B4
 * Callers:
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x18031F788 (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180043164 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18031F828 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetSQMUserID(CConnectedSearchTransport *this, LPOLESTR *a2)
{
  LSTATUS String; // eax
  __int64 v4; // r9
  int v5; // ebx
  unsigned __int16 *v6; // rdi
  int v7; // eax
  RPC_STATUS v8; // eax
  LPOLESTR lpsz; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C8h]
  __int64 v12; // [rsp+48h] [rbp-C0h]
  UUID Uuid; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v14[264]; // [rsp+68h] [rbp-A0h] BYREF

  *a2 = 0LL;
  String = SHRegGetStringEx(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             (const WCHAR *)L"SQMUserId",
             2u,
             v14,
             0x104u);
  v5 = String;
  if ( String >= 0 )
  {
    lpsz = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    if ( v14[0] == 123 )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&lpsz,
             (__int64)v14,
             0xFFFFFFFFFFFFFFFFuLL,
             v4);
      v6 = (unsigned __int16 *)lpsz;
    }
    else
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (unsigned __int16 **)&lpsz,
             L"{%s}",
             v14);
      if ( v5 < 0 )
        goto LABEL_16;
      v6 = (unsigned __int16 *)lpsz;
      v7 = SHRegSetString(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             (const WCHAR *)L"SQMUserId",
             (BYTE *)lpsz);
    }
    v5 = v7;
    if ( v7 >= 0 )
    {
      *a2 = (LPOLESTR)v6;
LABEL_15:
      lpsz = 0LL;
      v11 = 0LL;
      v12 = 0LL;
    }
LABEL_16:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    return (unsigned int)v5;
  }
  if ( String == -2147024894 )
  {
    v8 = UuidCreate(&Uuid);
    v5 = v8;
    if ( v8 > 0 )
      v5 = (unsigned __int16)v8 | 0x80070000;
    if ( v5 >= 0 )
    {
      lpsz = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      v11 = -1LL;
      v12 = -1LL;
      v5 = StringFromCLSID(&Uuid, &lpsz);
      if ( v5 < 0 )
        goto LABEL_16;
      v5 = SHRegSetString(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             (const WCHAR *)L"SQMUserId",
             (BYTE *)lpsz);
      if ( v5 < 0 )
        goto LABEL_16;
      *a2 = lpsz;
      goto LABEL_15;
    }
  }
  return (unsigned int)v5;
}
