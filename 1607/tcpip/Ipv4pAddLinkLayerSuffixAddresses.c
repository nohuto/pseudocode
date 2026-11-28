/*
 * XREFs of Ipv4pAddLinkLayerSuffixAddresses @ 0x1C0093140
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     ConvertLengthToIpv4Mask @ 0x1C0093368 (ConvertLengthToIpv4Mask.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00A7990 (IppFindOrCreateLocalAddress.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     WPP_SF_D_IPV4_ @ 0x1C017E7F4 (WPP_SF_D_IPV4_.c)
 */

NTSTATUS __fastcall Ipv4pAddLinkLayerSuffixAddresses(__int64 *a1)
{
  ULONG v1; // edi
  __int64 v3; // rax
  unsigned int v4; // ecx
  NTSTATUS result; // eax
  __int64 v6; // rax
  int v7; // edi
  int v8; // r8d
  __int64 v9; // rcx
  char v10; // [rsp+20h] [rbp-50h]
  char v11; // [rsp+40h] [rbp-30h]
  char v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+80h] [rbp+10h] BYREF
  ULONG Mask; // [rsp+88h] [rbp+18h] BYREF

  v1 = MaskLength;
  Mask = 0;
  *(_WORD *)((char *)&v13 + 1) = 0;
  BYTE3(v13) = 0;
  v3 = a1[5];
  LOBYTE(v13) = 0;
  if ( *(_DWORD *)(v3 + 20) == 24 )
    return 0;
  v4 = *(unsigned __int8 *)(v3 + 11) >> 3;
  if ( v4 > 4 )
    v4 = 4;
  memmove(&v13, (char *)a1 + (*(unsigned __int8 *)(v3 + 11) >> 3) - v4 + 528, v4);
  result = ConvertLengthToIpv4Mask(v1, &Mask);
  if ( result >= 0 )
  {
    v6 = *a1;
    Mask = ~Mask & v13 | Mask & dword_1C01C14E8;
    v12 = 0;
    v11 = 1;
    v10 = 36;
    v7 = IppFindOrCreateLocalAddress(*(_QWORD *)(v6 + 40), &Mask, 1LL, a1, v10, -1, -1, v1, v11, 0LL, v12, 0LL, &v13);
    if ( v7 >= 0 )
    {
      v9 = v13;
      *((_DWORD *)a1 + 137) = Mask;
      IppDereferenceLocalAddress(v9);
      return 0;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14, v8, *((_DWORD *)a1 + 2), (__int64)&Mask);
    }
    return v7;
  }
  return result;
}
