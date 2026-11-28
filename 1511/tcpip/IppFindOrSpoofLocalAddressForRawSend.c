/*
 * XREFs of IppFindOrSpoofLocalAddressForRawSend @ 0x1C01510A0
 * Callers:
 *     IppInspectBuildHeaders @ 0x1C0151650 (IppInspectBuildHeaders.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015207C (IppProcessHeaderIncludeHeader.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppCanonicalizeScopeId @ 0x1C0068F14 (IppCanonicalizeScopeId.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     IppFindLocalAddress @ 0x1C00A4A90 (IppFindLocalAddress.c)
 */

__int64 __fastcall IppFindOrSpoofLocalAddressForRawSend(__int64 a1, int *a2, __int64 a3, IN6_ADDR *a4, __int64 a5)
{
  int NextHopAtDpc; // edi
  __int64 LocalAddress; // rax
  KIRQL v11; // bl
  __int64 v12; // r9
  bool v13; // zf
  unsigned int v15; // [rsp+50h] [rbp-28h] BYREF
  int v16; // [rsp+54h] [rbp-24h] BYREF
  __int64 v17; // [rsp+58h] [rbp-20h] BYREF

  NextHopAtDpc = 0;
  LocalAddress = IppFindLocalAddress(a2, (__int64 *)a3);
  if ( LocalAddress )
    goto LABEL_11;
  v15 = *(_DWORD *)(a3 + 8);
  if ( IppCanonicalizeScopeId(a2, a4, (int *)&v15) )
  {
    v11 = KfRaiseIrql(2u);
    NextHopAtDpc = IppFindNextHopAtDpc((__int64)a2, a4, 0LL, 0LL, v15, 0xFFFFFFFF, 0LL, &v17, &v16, 0LL);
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
                           1u,
                           *(_QWORD *)(v12 + 8),
                           17,
                           -1,
                           -1,
                           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                           0LL,
                           0)) == 0 )
      return (unsigned int)-1073741285;
LABEL_11:
    *(_BYTE *)(a5 + 176) |= 0x40u;
    *(_QWORD *)(a5 + 216) = LocalAddress;
    return (unsigned int)NextHopAtDpc;
  }
  return (unsigned int)-1073741305;
}
