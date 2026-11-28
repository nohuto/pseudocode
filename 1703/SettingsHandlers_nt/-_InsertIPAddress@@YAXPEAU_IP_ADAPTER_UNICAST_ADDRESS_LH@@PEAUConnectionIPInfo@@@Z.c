/*
 * XREFs of ?_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z @ 0x1800BD644
 * Callers:
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800BBD30 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?AddTail@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z @ 0x1800BBA14 (-AddTail@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1800BD898 (IN6_IS_ADDR_LOOPBACK.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1800BD8D4 (IN6_IS_ADDR_UNSPECIFIED.c)
 */

void __fastcall _InsertIPAddress(struct _IP_ADAPTER_UNICAST_ADDRESS_LH *a1, struct ConnectionIPInfo *a2)
{
  LPSOCKADDR lpSockaddr; // r10
  const struct in_addr *v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  CHAR *v9; // rbx
  const IN6_ADDR *v10; // rcx
  const struct in6_addr *v11; // rcx
  __int64 v12; // r10
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r9
  PULONG v16; // [rsp+20h] [rbp-F8h]
  PULONG v17; // [rsp+20h] [rbp-F8h]
  STRSAFE_LPWSTR v18; // [rsp+30h] [rbp-E8h] BYREF
  ULONG AddressStringLength; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-D8h]
  WCHAR AddressString[72]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-38h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-30h] BYREF

  v20 = -2LL;
  lpSockaddr = a1->Address.lpSockaddr;
  if ( !lpSockaddr )
    return;
  AddressString[0] = 0;
  AddressStringLength = 65;
  if ( lpSockaddr->sa_family == 2 && a1->SuffixOrigin != NlsoLinkLayerAddress )
  {
    v5 = (const struct in_addr *)&lpSockaddr->sa_data[2];
    if ( lpSockaddr->sa_data[2] == 127
      || !*(_DWORD *)v5
      || RtlIpv4AddressToStringExW(v5, 0, AddressString, &AddressStringLength) )
    {
      return;
    }
    v8 = -1LL;
    do
      ++v8;
    while ( AddressString[v8] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                v7,
                v6,
                (const unsigned __int16 *)AddressString,
                v8,
                (__int64)v16,
                &v18) >= 0 )
    {
      try
      {
        ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail((__int64 *)a2, (__int64)&v18);
      }
      catch ( ATL::CAtlException v22 )
      {
        CoTaskMemFree(v18);
        return;
      }
      return;
    }
LABEL_26:
    GetLastError();
    return;
  }
  if ( lpSockaddr->sa_family != 23 )
    return;
  v9 = &lpSockaddr->sa_data[6];
  if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)&lpSockaddr->sa_data[6])
    || IN6_IS_ADDR_UNSPECIFIED(v10)
    || RtlIpv6AddressToStringExW(v11, *(_DWORD *)(v12 + 24), 0, AddressString, &AddressStringLength) )
  {
    return;
  }
  v15 = -1LL;
  do
    ++v15;
  while ( AddressString[v15] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
              v14,
              v13,
              (const unsigned __int16 *)AddressString,
              v15,
              (__int64)v17,
              &v18) < 0 )
    goto LABEL_26;
  if ( *v9 != -2 )
    goto LABEL_24;
  if ( (v9[1] & 0xC0) == 0x80 )
  {
    *((_QWORD *)a2 + 48) = v18;
    return;
  }
  if ( *v9 == -2 && (v9[1] & 0xC0) == 0xC0 )
  {
    *((_QWORD *)a2 + 49) = v18;
  }
  else
  {
LABEL_24:
    if ( a1->SuffixOrigin == NlsoRandom )
    {
      try
      {
        ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(
          (__int64 *)a2 + 12,
          (__int64)&v18);
      }
      catch ( ATL::CAtlException (__int64 *)((char *)&v22 + 4) )
      {
        CoTaskMemFree(v18);
      }
    }
    else
    {
      try
      {
        ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail((__int64 *)a2 + 6, (__int64)&v18);
      }
      catch ( ATL::CAtlException v23 )
      {
        CoTaskMemFree(v18);
      }
    }
  }
}
