/*
 * XREFs of ?_TurnOnManualProxy@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B894C
 * Callers:
 *     ?Invoke@CProxyManualProxyAddress@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800B7850 (-Invoke@CProxyManualProxyAddress@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_BuildBypassList@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B7C9C (-_BuildBypassList@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CProxyManualProxyAddress::_TurnOnManualProxy(
        SystemSettings::DataModel::CProxyManualProxyAddress *this)
{
  unsigned int v2; // edi
  _WORD *v3; // rax
  bool v4; // zf
  size_t v5; // rax
  _DWORD *v6; // rax
  void *v7; // rsi
  const WCHAR *v8; // rcx
  signed int LastError; // eax
  __int64 Buffer; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h]
  __int64 v13; // [rsp+38h] [rbp-18h]
  _DWORD *v14; // [rsp+40h] [rbp-10h]
  DWORD dwBufferLength; // [rsp+80h] [rbp+30h] BYREF
  _DWORD *v16; // [rsp+88h] [rbp+38h]

  v2 = 0;
  memset_0(&Buffer, 0, 0x20uLL);
  v3 = (_WORD *)*((_QWORD *)this + 24);
  if ( !v3 || (v4 = *v3 == 0, v12 = *((_QWORD *)this + 24), v4) )
    v12 = 0LL;
  LODWORD(Buffer) = 32;
  LODWORD(v13) = 1;
  v5 = 16LL * *((unsigned int *)this + 55);
  if ( !is_mul_ok(*((unsigned int *)this + 55), 0x10uLL) )
    v5 = -1LL;
  v6 = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v16 = v6;
  v14 = v6;
  if ( v6 )
  {
    dwBufferLength = 32;
    *v6 = 10;
    if ( InternetQueryOptionW(0LL, 0x4Bu, &Buffer, &dwBufferLength) )
    {
      v14[2] |= 2u;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        (__int64)this + 224,
        L"%s:%s",
        *((_QWORD *)this + 31),
        *((_QWORD *)this + 34),
        -2LL,
        Buffer,
        v12,
        v13);
      LODWORD(v13) = *((_DWORD *)this + 55);
      v14[4] = 2;
      *((_QWORD *)v14 + 3) = *((_QWORD *)this + 28);
      v14[8] = 3;
      SystemSettings::DataModel::CProxyManualProxyAddress::_BuildBypassList(this);
      v8 = &pszDefault;
      if ( *((_QWORD *)this + 40) )
        v8 = (const WCHAR *)*((_QWORD *)this + 40);
      *((_QWORD *)v14 + 5) = v8;
      if ( InternetSetOptionW(0LL, 0x4Bu, &Buffer, dwBufferLength) )
      {
        InternetSetOptionW(0LL, 0x27u, 0LL, 0);
        goto LABEL_17;
      }
    }
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v2 = -2147024882;
  }
  if ( v2 == -2147024809 )
    v2 = 0;
LABEL_17:
  v16 = 0LL;
  operator delete[](v7);
  return v2;
}
