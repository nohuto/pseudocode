/*
 * XREFs of ?ReadFromRegistry@@YAKQEAG@Z @ 0x140070914
 * Callers:
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x140070778 (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140029720 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 */

__int64 __fastcall ReadFromRegistry(unsigned __int16 *const a1)
{
  unsigned __int32 ValueW; // ebx
  __int64 v3; // rdx
  _OWORD *v4; // rcx
  unsigned __int16 *v5; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v14; // [rsp+20h] [rbp-848h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-828h] BYREF
  _BYTE pvData[2048]; // [rsp+50h] [rbp-818h] BYREF

  memset_0(pvData, 0, sizeof(pvData));
  pcbData[0] = 1024;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\EAS",
             L"ThirdPartyEncryptionProviderPath",
             2u,
             0LL,
             pvData,
             pcbData);
  if ( ValueW )
  {
    LODWORD(v14) = 94;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      ValueW,
      L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
      v14,
      L"RegGetValueW(ThirdPartyEncryptionProviderPath)",
      &pPassword);
  }
  else
  {
    v3 = 16LL;
    v4 = pvData;
    v5 = a1;
    do
    {
      v6 = v4[1];
      *(_OWORD *)v5 = *v4;
      v7 = v4[2];
      *((_OWORD *)v5 + 1) = v6;
      v8 = v4[3];
      *((_OWORD *)v5 + 2) = v7;
      v9 = v4[4];
      *((_OWORD *)v5 + 3) = v8;
      v10 = v4[5];
      *((_OWORD *)v5 + 4) = v9;
      v11 = v4[6];
      *((_OWORD *)v5 + 5) = v10;
      v12 = v4[7];
      v4 += 8;
      *((_OWORD *)v5 + 6) = v11;
      v5 += 64;
      *((_OWORD *)v5 - 1) = v12;
      --v3;
    }
    while ( v3 );
    LODWORD(v14) = 98;
    DbgPrintfW(
      4u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      0LL,
      L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
      v14,
      L"RegGetValueW(ThirdPartyEncryptionProviderPath)",
      a1);
  }
  return ValueW;
}
