/*
 * XREFs of ?_InitAutoScriptConfig@CProxyAutomaticConfigScript@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B7CE8
 * Callers:
 *     ?GetProperty@CProxyAutomaticConfigScript@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B7610 (-GetProperty@CProxyAutomaticConfigScript@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CProxyAutomaticConfigScript::_InitAutoScriptConfig(
        SystemSettings::DataModel::CProxyAutomaticConfigScript *this)
{
  unsigned int v2; // ebx
  _WORD *v3; // rax
  bool v4; // zf
  _DWORD *v5; // rax
  void *v6; // rsi
  HGLOBAL *v7; // rcx
  size_t *v8; // rdx
  char *v9; // rcx
  signed int LastError; // eax
  int Buffer; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h]
  int v14; // [rsp+38h] [rbp-18h]
  HGLOBAL *v15; // [rsp+40h] [rbp-10h]
  DWORD dwBufferLength; // [rsp+70h] [rbp+20h] BYREF
  _DWORD *v17; // [rsp+78h] [rbp+28h]

  v2 = 0;
  if ( !*((_BYTE *)this + 216) )
  {
    memset_0(&Buffer, 0, 0x20uLL);
    v3 = (_WORD *)*((_QWORD *)this + 24);
    if ( !v3 || (v4 = *v3 == 0, v13 = *((_QWORD *)this + 24), v4) )
      v13 = 0LL;
    Buffer = 32;
    v14 = 2;
    v5 = operator new[](0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    v17 = v5;
    v15 = (HGLOBAL *)v5;
    if ( v5 )
    {
      dwBufferLength = 32;
      *v5 = 10;
      *((_DWORD *)v15 + 4) = 4;
      if ( InternetQueryOptionW(0LL, 0x4Bu, &Buffer, &dwBufferLength) )
      {
        v7 = v15;
        *((_BYTE *)this + 217) = ((_BYTE)v15[1] & 4) != 0;
        v8 = (size_t *)v7[3];
        v9 = (char *)this + 224;
        if ( v8 )
        {
          v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v9,
                 v8,
                 0xFFFFFFFFFFFFFFFFuLL);
          GlobalFree(v15[3]);
          v15[3] = 0LL;
        }
        else
        {
          v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v9,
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
    v17 = 0LL;
    operator delete[](v6);
  }
  return v2;
}
