/*
 * XREFs of ?ReadFromRegistry@@YAKQEAG@Z @ 0x140057B74
 * Callers:
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x1400579C4 (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400102C0 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 */

__int64 __fastcall ReadFromRegistry(unsigned __int16 *const a1)
{
  unsigned __int32 ValueW; // ebx
  __int64 v3; // rdx
  __int16 *p_pvData; // rcx
  unsigned __int16 *v5; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  LPDWORD pdwType; // [rsp+20h] [rbp-848h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-828h] BYREF
  __int16 pvData; // [rsp+50h] [rbp-818h] BYREF
  _BYTE v17[2046]; // [rsp+52h] [rbp-816h] BYREF

  pvData = 0;
  memset_0(v17, 0, sizeof(v17));
  pcbData[0] = 1024;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\EAS",
             L"ThirdPartyEncryptionProviderPath",
             2u,
             0LL,
             &pvData,
             pcbData);
  if ( ValueW )
  {
    LODWORD(pdwType) = 94;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      ValueW,
      L"ds\\security\\eas\\policyengine\\utilregs.cxx",
      pdwType,
      L"RegGetValueW(ThirdPartyEncryptionProviderPath)",
      &pPassword);
  }
  else
  {
    v3 = 16LL;
    p_pvData = &pvData;
    v5 = a1;
    do
    {
      v6 = *((_OWORD *)p_pvData + 1);
      *(_OWORD *)v5 = *(_OWORD *)p_pvData;
      v7 = *((_OWORD *)p_pvData + 2);
      *((_OWORD *)v5 + 1) = v6;
      v8 = *((_OWORD *)p_pvData + 3);
      *((_OWORD *)v5 + 2) = v7;
      v9 = *((_OWORD *)p_pvData + 4);
      *((_OWORD *)v5 + 3) = v8;
      v10 = *((_OWORD *)p_pvData + 5);
      *((_OWORD *)v5 + 4) = v9;
      v11 = *((_OWORD *)p_pvData + 6);
      *((_OWORD *)v5 + 5) = v10;
      v12 = *((_OWORD *)p_pvData + 7);
      p_pvData += 64;
      *((_OWORD *)v5 + 6) = v11;
      v5 += 64;
      *((_OWORD *)v5 - 1) = v12;
      --v3;
    }
    while ( v3 );
    LODWORD(pdwType) = 98;
    DbgPrintfW(
      4u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      0LL,
      L"ds\\security\\eas\\policyengine\\utilregs.cxx",
      pdwType,
      L"RegGetValueW(ThirdPartyEncryptionProviderPath)",
      a1);
  }
  return ValueW;
}
