/*
 * XREFs of ?_InitManualProxyConfig@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B7E54
 * Callers:
 *     ?GetProperty@CProxyManualProxyAddress@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B76F0 (-GetProperty@CProxyManualProxyAddress@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     memmove_0 @ 0x18000E41C (memmove_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800275C4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_ParseProxyAddress@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B8238 (-_ParseProxyAddress@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CProxyManualProxyAddress::_InitManualProxyConfig(
        SystemSettings::DataModel::CProxyManualProxyAddress *this)
{
  int v2; // ebx
  _WORD *v3; // rax
  bool v4; // zf
  size_t v5; // rax
  __int64 v6; // r14
  _DWORD *v7; // rax
  void *v8; // r15
  _DWORD *v9; // rcx
  size_t *v10; // rdx
  char *v11; // rcx
  size_t *v12; // rdx
  const wchar_t **v13; // rsi
  _QWORD *v14; // rcx
  __int64 v15; // r10
  __int64 v16; // r14
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r8
  __int64 i; // r14
  signed int LastError; // eax
  int Buffer; // [rsp+28h] [rbp-28h] BYREF
  __int64 v23; // [rsp+30h] [rbp-20h]
  unsigned int v24; // [rsp+38h] [rbp-18h]
  _DWORD *v25; // [rsp+40h] [rbp-10h]
  DWORD dwBufferLength; // [rsp+80h] [rbp+30h] BYREF
  _DWORD *v27; // [rsp+88h] [rbp+38h]

  v2 = 0;
  if ( !*((_BYTE *)this + 216) )
  {
    memset_0(&Buffer, 0, 0x20uLL);
    v3 = (_WORD *)*((_QWORD *)this + 24);
    if ( !v3 || (v4 = *v3 == 0, v23 = *((_QWORD *)this + 24), v4) )
      v23 = 0LL;
    Buffer = 32;
    v24 = *((_DWORD *)this + 55);
    v5 = 16LL * v24;
    v6 = -1LL;
    if ( !is_mul_ok(v24, 0x10uLL) )
      v5 = -1LL;
    v7 = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    v27 = v7;
    v25 = v7;
    if ( v7 )
    {
      dwBufferLength = 32;
      *v7 = 10;
      v25[4] = 2;
      v25[8] = 3;
      if ( InternetQueryOptionW(0LL, 0x4Bu, &Buffer, &dwBufferLength) )
      {
        v9 = v25;
        *((_BYTE *)this + 217) = (v25[2] & 2) != 0;
        v10 = (size_t *)*((_QWORD *)v9 + 3);
        v11 = (char *)this + 224;
        if ( v10 )
        {
          v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v11,
                 v10,
                 0xFFFFFFFFFFFFFFFFuLL);
          GlobalFree(*((HGLOBAL *)v25 + 3));
          *((_QWORD *)v25 + 3) = 0LL;
          if ( v2 >= 0 )
            v2 = SystemSettings::DataModel::CProxyManualProxyAddress::_ParseProxyAddress(this);
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v11,
            (size_t *)&pszDefault,
            0xFFFFFFFFFFFFFFFFuLL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 248,
            (size_t *)&pszDefault,
            0xFFFFFFFFFFFFFFFFuLL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 272,
            (size_t *)&pszDefault,
            0xFFFFFFFFFFFFFFFFuLL);
        }
        *((_BYTE *)this + 218) = 0;
        v12 = (size_t *)*((_QWORD *)v25 + 5);
        if ( v12 )
        {
          v13 = (const wchar_t **)((char *)this + 296);
          v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)this + 296,
                 v12,
                 0xFFFFFFFFFFFFFFFFuLL);
          GlobalFree(*((HGLOBAL *)v25 + 5));
          *((_QWORD *)v25 + 5) = 0LL;
          if ( v2 >= 0 )
          {
            if ( wcsstr(*v13, L"<local>") )
            {
              *((_BYTE *)this + 218) = 1;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 37);
              do
                ++v6;
              while ( *(_WORD *)(v15 + 2 * v6) );
              v16 = 8LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v14);
              v18 = *((_QWORD *)this + 38);
              if ( v17 < v18 )
              {
                if ( v18 - v17 > 8 || (v16 = v18 - v17, v18 != v17) )
                {
                  memmove_0((void *)&(*v13)[v17], &(*v13)[v16 + v17], 2 * (v18 - v16 - v17));
                  *((_QWORD *)this + 38) -= v16;
                }
                (*v13)[*((_QWORD *)this + 38)] = 0;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 37);
                for ( i = *((_QWORD *)this + 38); i; --i )
                {
                  if ( !wcschr(L";", (*v13)[i - 1]) )
                    break;
                }
                if ( i != *((_QWORD *)this + 38) )
                {
                  (*v13)[i] = 0;
                  *((_QWORD *)this + 38) = i;
                }
              }
            }
          }
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 296,
            (size_t *)&pszDefault,
            0xFFFFFFFFFFFFFFFFuLL);
        }
        *((_BYTE *)this + 216) = 1;
      }
      else
      {
        LastError = GetLastError();
        v2 = LastError;
        if ( LastError > 0 )
          v2 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    else
    {
      v2 = -2147024882;
    }
    v27 = 0LL;
    operator delete[](v8);
  }
  return (unsigned int)v2;
}
