/*
 * XREFs of IppFindOrSpoofLocalAddressForRawSend @ 0x1C015B064
 * Callers:
 *     IppInspectBuildHeaders @ 0x1C015B620 (IppInspectBuildHeaders.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015C118 (IppProcessHeaderIncludeHeader.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x1C0020650 (IppCanonicalizeScopeId.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 *     IppFindLocalAddress @ 0x1C00B0ACC (IppFindLocalAddress.c)
 */

__int64 __fastcall IppFindOrSpoofLocalAddressForRawSend(__int64 a1, int *a2, __int64 a3, int *a4, __int64 a5)
{
  int NextHopAtDpc; // edi
  __int64 LocalAddress; // rax
  KIRQL v11; // bl
  __int64 v12; // r9
  bool v13; // zf
  unsigned int v15; // [rsp+60h] [rbp-28h] BYREF
  int v16; // [rsp+64h] [rbp-24h] BYREF
  __int64 v17; // [rsp+68h] [rbp-20h] BYREF

  NextHopAtDpc = 0;
  LocalAddress = IppFindLocalAddress(a2, (__int64 *)a3);
  if ( LocalAddress )
    goto LABEL_11;
  v15 = *(_DWORD *)(a3 + 8);
  if ( IppCanonicalizeScopeId(a2, (const IN6_ADDR *)a4, (int *)&v15) )
  {
    v11 = KfRaiseIrql(2u);
    NextHopAtDpc = IppFindNextHopAtDpc(a2, a4, 0LL, 0LL, v15, -1, 0LL, &v17, &v16, 0LL);
    KeLowerIrql(v11);
    if ( NextHopAtDpc < 0 )
      return (unsigned int)-1073741285;
    if ( (v12 = v17) == 0 )
      return (unsigned int)-1073741285;
    *(_BYTE *)(a5 + 176) |= 0x80u;
    v13 = (*(_BYTE *)(a5 + 177) & 8) == 0;
    *(_QWORD *)(a5 + 208) = v12;
    if ( !v13 && (*(_DWORD *)v12 != 1634496585 || *(_DWORD *)(v12 + 24) != 4) )
      return (unsigned int)-1073741285;
    if ( (LocalAddress = IppCreateLocalAddress(
                           a1,
                           *(const void **)(a3 + 16),
                           1,
                           *(_QWORD **)(v12 + 8),
                           17,
                           -1,
                           -1,
                           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                           0LL,
                           0,
                           0)) == 0 )
      return (unsigned int)-1073741285;
LABEL_11:
    *(_BYTE *)(a5 + 176) |= 0x40u;
    *(_QWORD *)(a5 + 216) = LocalAddress;
    return (unsigned int)NextHopAtDpc;
  }
  return (unsigned int)-1073741305;
}
