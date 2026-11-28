/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1800616B0
 * Callers:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006180C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_18006180C.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        HKEY hKey,
        const wchar_t *pszValueName)
{
  unsigned __int8 *lpData; // rdi
  LSTATUS v7; // eax
  signed int v8; // ebx
  LSTATUS v9; // eax
  __int64 v10; // rsi
  unsigned int v11; // esi
  DWORD v13; // eax
  DWORD v14; // r14d
  WCHAR *v15; // rax
  unsigned __int8 *v16; // rbp
  DWORD v17; // eax
  DWORD v18; // r15d
  unsigned int dwType[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int cbT; // [rsp+88h] [rbp+20h] BYREF

  cbT = 0;
  lpData = 0LL;
  v7 = RegQueryValueExW(hKey, pszValueName, 0LL, dwType, 0LL, &cbT);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    if ( dwType[0] - 1 > 1 || !cbT || (cbT & 1) != 0 )
      v8 = -2147024883;
    if ( v8 >= 0 )
    {
      lpData = (unsigned __int8 *)CoTaskMemAlloc(cbT);
      if ( !lpData )
        goto LABEL_27;
      v9 = RegQueryValueExW(hKey, pszValueName, 0LL, dwType, lpData, &cbT);
      v8 = v9;
      if ( v9 > 0 )
        v8 = (unsigned __int16)v9 | 0x80070000;
      if ( v8 >= 0 )
      {
        v10 = (cbT >> 1) - 1;
        if ( dwType[0] != 2 )
          goto LABEL_13;
        v13 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
        v14 = v13;
        if ( !v13 )
          goto LABEL_13;
        v15 = (WCHAR *)CoTaskMemAlloc(2LL * v13);
        v16 = (unsigned __int8 *)v15;
        if ( v15 )
        {
          v17 = ExpandEnvironmentStringsW((LPCWSTR)lpData, v15, v14);
          v18 = v17;
          if ( v17 && v17 <= v14 )
          {
            v8 = 0;
            CoTaskMemFree(lpData);
            lpData = v16;
            v10 = v18 - 1;
LABEL_14:
            if ( *(_WORD *)&lpData[2 * v10] )
            {
              v8 = -2147024883;
            }
            else
            {
              v11 = v10 + 1;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this);
              if ( lpData && v11 )
              {
                this->_pszStringData = (wchar_t *)lpData;
                this->_cchStringData = v11 - 1LL;
                this->_cchStringDataCapacity = v11;
                *(_WORD *)&lpData[2 * v11 - 2] = 0;
              }
              lpData = 0LL;
            }
            goto LABEL_19;
          }
          v8 = -2147024774;
          CoTaskMemFree(v16);
LABEL_13:
          if ( v8 < 0 )
            goto LABEL_19;
          goto LABEL_14;
        }
LABEL_27:
        v8 = -2147024882;
      }
    }
  }
LABEL_19:
  CoTaskMemFree(lpData);
  return (unsigned int)v8;
}
