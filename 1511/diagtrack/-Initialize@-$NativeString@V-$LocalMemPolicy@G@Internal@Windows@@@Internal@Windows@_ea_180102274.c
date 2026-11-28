/*
 * XREFs of ?Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180102274
 * Callers:
 *     ?Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180005EA4 (-Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180087768 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Initialize(
        BYTE **a1,
        HKEY a2,
        const WCHAR *a3)
{
  BYTE *lpData; // rdi
  LSTATUS Value; // eax
  signed int v8; // ebx
  LSTATUS v9; // eax
  __int64 v10; // rsi
  DWORD v11; // eax
  DWORD v12; // ebp
  WCHAR *v13; // rax
  WCHAR *v14; // r14
  DWORD v15; // eax
  DWORD v16; // r15d
  unsigned int v17; // esi
  DWORD Type[4]; // [rsp+30h] [rbp-38h] BYREF
  SIZE_T uBytes; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(uBytes) = 0;
  lpData = 0LL;
  Value = RegQueryValueExW(a2, a3, 0LL, Type, 0LL, (LPDWORD)&uBytes);
  v8 = Value;
  if ( Value > 0 )
    v8 = (unsigned __int16)Value | 0x80070000;
  if ( v8 >= 0 )
  {
    if ( Type[0] - 1 > 1 || !(_DWORD)uBytes || (uBytes & 1) != 0 )
      v8 = -2147024883;
    if ( v8 >= 0 )
    {
      lpData = (BYTE *)LocalAlloc(0, (unsigned int)uBytes);
      if ( !lpData )
      {
LABEL_16:
        v8 = -2147024882;
        goto LABEL_28;
      }
      v9 = RegQueryValueExW(a2, a3, 0LL, Type, lpData, (LPDWORD)&uBytes);
      v8 = v9;
      if ( v9 > 0 )
        v8 = (unsigned __int16)v9 | 0x80070000;
      if ( v8 >= 0 )
      {
        v10 = ((unsigned int)uBytes >> 1) - 1;
        if ( Type[0] == 2 )
        {
          v11 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
          v12 = v11;
          if ( v11 )
          {
            v13 = (WCHAR *)LocalAlloc(0, 2LL * v11);
            v14 = v13;
            if ( !v13 )
              goto LABEL_16;
            v15 = ExpandEnvironmentStringsW((LPCWSTR)lpData, v13, v12);
            v16 = v15;
            if ( v15 && v15 <= v12 )
            {
              v8 = 0;
              LocalFree(lpData);
              lpData = (BYTE *)v14;
              v10 = v16 - 1;
LABEL_22:
              if ( *(_WORD *)&lpData[2 * v10] )
              {
                v8 = -2147024883;
              }
              else
              {
                v17 = v10 + 1;
                Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)a1);
                if ( lpData && v17 )
                {
                  *a1 = lpData;
                  a1[1] = (BYTE *)(v17 - 1LL);
                  a1[2] = (BYTE *)v17;
                  *(_WORD *)&lpData[2 * v17 - 2] = 0;
                }
                lpData = 0LL;
              }
              goto LABEL_28;
            }
            v8 = -2147024774;
            LocalFree(v14);
          }
        }
        if ( v8 < 0 )
          goto LABEL_28;
        goto LABEL_22;
      }
    }
  }
LABEL_28:
  LocalFree(lpData);
  return (unsigned int)v8;
}
