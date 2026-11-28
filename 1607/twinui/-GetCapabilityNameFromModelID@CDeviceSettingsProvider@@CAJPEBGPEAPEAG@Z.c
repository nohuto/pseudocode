/*
 * XREFs of ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x1804C44E0
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1804C4750 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800F30C8 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetCapabilityNameFromModelID(const OLECHAR *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rdi
  HRESULT v4; // ebx
  int Objects; // eax
  unsigned int v6; // r8d
  unsigned int v7; // edx
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // rcx
  HRESULT v11; // eax
  unsigned int v13; // [rsp+40h] [rbp-59h] BYREF
  __int64 v14; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int16 *v15; // [rsp+50h] [rbp-49h] BYREF
  __int64 v16; // [rsp+58h] [rbp-41h]
  __int64 v17; // [rsp+60h] [rbp-39h]
  CLSID pclsid; // [rsp+68h] [rbp-31h] BYREF
  int v19; // [rsp+78h] [rbp-21h] BYREF
  DEVPROPKEY v20; // [rsp+80h] [rbp-19h]
  int v21; // [rsp+94h] [rbp-5h]
  __int64 v22; // [rsp+98h] [rbp-1h]
  int v23; // [rsp+A0h] [rbp+7h]
  int v24; // [rsp+A4h] [rbp+Bh]
  CLSID *p_pclsid; // [rsp+A8h] [rbp+Fh]
  DEVPROPKEY v26; // [rsp+B0h] [rbp+17h] BYREF
  int v27; // [rsp+C4h] [rbp+2Bh]
  __int64 v28; // [rsp+C8h] [rbp+2Fh]

  *a2 = 0LL;
  v3 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v4 = CLSIDFromString(a1, &pclsid);
  v26 = DEVPKEY_NAME;
  v27 = 0;
  v28 = 0LL;
  v13 = 0;
  v14 = 0LL;
  if ( v4 >= 0 )
  {
    v20 = DEVPKEY_Device_ModelId;
    v19 = 2;
    p_pclsid = &pclsid;
    v21 = 0;
    v22 = 0LL;
    v23 = 13;
    v24 = 16;
    Objects = DevGetObjects(2LL, 4LL, 1LL, &v26, 1, &v19, &v13, &v14);
    v6 = v13;
    v4 = Objects;
    if ( Objects >= 0 )
    {
      v7 = 0;
      if ( v13 )
      {
        while ( 1 )
        {
          v8 = v14 + 32LL * v7;
          if ( *(_DWORD *)(v8 + 16) == 1 )
          {
            v9 = *(_QWORD *)(v8 + 24);
            if ( *(_DWORD *)(v9 + 16) == 10 )
            {
              v10 = *(_QWORD *)v9 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
              if ( *(_QWORD *)v9 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
                v10 = *(_QWORD *)(v9 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
              if ( !v10 && *(_DWORD *)(v9 + 32) == 18 )
                break;
            }
          }
          if ( ++v7 >= v13 )
            goto LABEL_13;
        }
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v15,
                *(_QWORD *)(v9 + 40),
                0xFFFFFFFFFFFFFFFFuLL,
                v9);
        v6 = v13;
        v4 = v11;
        v3 = v15;
      }
LABEL_13:
      if ( v4 >= 0 )
        v4 = !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v15)
           ? 0x8000FFFF
           : 0;
    }
    if ( v14 )
    {
      DevFreeObjects(v6);
      v14 = 0LL;
    }
    if ( v4 >= 0 )
    {
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      *a2 = v3;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)v4;
}
