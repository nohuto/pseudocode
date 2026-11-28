/*
 * XREFs of _RefreshCacheForUser @ 0x18000E0AC
 * Callers:
 *     _OpenMuiStringCache @ 0x18000B860 (_OpenMuiStringCache.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x180031B80 (OpenRegKeyForUser.c)
 *     _OpenSubKey @ 0x18007708C (_OpenSubKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

ULONG __fastcall RefreshCacheForUser(__int64 a1)
{
  ULONG v2; // esi
  NTSTATUS v3; // ebx
  ULONG v5; // ebx
  NTSTATUS v6; // edi
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE v8; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v10; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE KeyInformation[12]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v13; // [rsp+6Ch] [rbp-94h]
  _WORD v14[122]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v15[6]; // [rsp+164h] [rbp+64h] BYREF

  KeyHandle = 0LL;
  Handle[0] = 0LL;
  v2 = 0;
  v3 = OpenRegKeyForUser(&KeyHandle, 2);
  if ( v3 >= 0 )
  {
    while ( 1 )
    {
      v8 = 0LL;
      if ( NtEnumerateKey(KeyHandle, v2, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength) < 0 )
        break;
      if ( ResultLength >= 0x102 || (_WORD *)((char *)v14 + v13) >= v15 )
      {
        ++v2;
      }
      else
      {
        v14[(unsigned __int64)v13 >> 1] = 0;
        if ( !(unsigned int)OpenSubKey(KeyHandle, v14, 983103LL, 0LL, &v8) )
        {
          v5 = 0;
          while ( 1 )
          {
            v10 = 0LL;
            v6 = NtEnumerateKey(v8, v5, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength);
            if ( v6 < 0 )
              break;
            if ( ResultLength >= 0x102 || (_WORD *)((char *)v14 + v13) >= v15 )
            {
              ++v5;
            }
            else
            {
              v14[(unsigned __int64)v13 >> 1] = 0;
              if ( !(unsigned int)OpenSubKey(v8, v14, 983103LL, 0LL, &v10) )
              {
                NtDeleteKey(v10);
                NtClose(v10);
              }
            }
          }
          if ( v6 != -2147483622 )
          {
            NtClose(v8);
            break;
          }
          NtDeleteKey(v8);
          NtClose(v8);
        }
      }
    }
    v3 = OpenSubKey(KeyHandle, a1, 131078LL, 1LL, Handle);
    if ( v3 >= 0 )
      NtClose(Handle[0]);
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  return RtlNtStatusToDosError(v3);
}
