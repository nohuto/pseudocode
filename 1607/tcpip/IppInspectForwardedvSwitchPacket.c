/*
 * XREFs of IppInspectForwardedvSwitchPacket @ 0x1C0140614
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C0051C70 (IppDiscardReceivedPackets.c)
 *     IppInspectForwardedFragmentGroup @ 0x1C014045C (IppInspectForwardedFragmentGroup.c)
 *     IppForwardLayer2Packets @ 0x1C015CCB0 (IppForwardLayer2Packets.c)
 * Callees:
 *     IppParseTransProtocolAndPorts @ 0x1C014084C (IppParseTransProtocolAndPorts.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0142064 (WfpNlShimInspectvSwitchForwardDatagram.c)
 */

__int64 __fastcall IppInspectForwardedvSwitchPacket(int a1, _DWORD ***a2, int a3)
{
  unsigned __int16 v5; // r14
  _DWORD *v6; // rdi
  _DWORD **v7; // rcx
  __int16 v8; // r12
  __int16 v9; // r13
  int v10; // eax
  __int64 v11; // rax
  unsigned int v13; // eax
  unsigned int v14; // esi
  int v15; // [rsp+28h] [rbp-48h]
  int v16; // [rsp+28h] [rbp-48h]
  int v17; // [rsp+30h] [rbp-40h]
  int v18; // [rsp+30h] [rbp-40h]
  _QWORD v19[2]; // [rsp+60h] [rbp-10h] BYREF
  __int16 v20; // [rsp+B0h] [rbp+40h] BYREF
  __int16 v21; // [rsp+B8h] [rbp+48h] BYREF
  int v22; // [rsp+C0h] [rbp+50h] BYREF
  int v23; // [rsp+C8h] [rbp+58h] BYREF

  v5 = 2;
  if ( a1 )
    v5 = 23;
  v19[0] = 0LL;
  v6 = a2[10];
  if ( !v6 )
    v6 = (_DWORD *)FwppGetvSwitchNblContext(a2[8]);
  v7 = *a2;
  v22 = 0;
  v6[24] = **v7;
  v6[25] = *((_DWORD *)*a2 + 2);
  v6[26] = *((_DWORD *)a2 + 2);
  IppParseTransProtocolAndPorts(
    a1,
    (unsigned int)a2[8],
    a3,
    (unsigned int)&v23,
    (__int64)&v21,
    (__int64)&v20,
    (__int64)&v22);
  v8 = v20;
  v9 = v21;
  if ( v22
    || *((_BYTE *)a2 + 72)
    || (LOWORD(v17) = v20,
        LOWORD(v15) = v21,
        (v10 = NetioLookupvSwitchForwardFlow(&gFlowsMgr, v5, a2[4], a2[5], v23, v15, v17, ***a2, v6[27], v19)) == 0) )
  {
    v11 = v19[0];
  }
  else
  {
    if ( v10 != -1073741275 )
      return 1LL;
    v11 = 0LL;
    v19[0] = 0LL;
  }
  v13 = WfpNlShimInspectvSwitchForwardDatagram(a1, (_DWORD)a2, v22, v23, v9, v8, (__int64)v6, v11);
  v14 = v13;
  if ( !v13 || v13 == 3 )
  {
    if ( v19[0] )
    {
      NetioRefreshFlow(&gFlowsMgr);
    }
    else
    {
      if ( *((_BYTE *)a2 + 72) || v22 )
        goto LABEL_21;
      LOWORD(v18) = v8;
      LOWORD(v16) = v9;
      NetioCreatevSwitchForwardFlow(&gFlowsMgr, v5, a2[4], a2[5], v23, v16, v18, ***a2, v6[27], 60, 0LL, v19);
    }
  }
  if ( v19[0] )
    NetioReleaseFlow(&gFlowsMgr, v19);
LABEL_21:
  *((_DWORD *)a2[8] + 34) &= ~0x800000u;
  return v14;
}
