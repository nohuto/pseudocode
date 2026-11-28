/*
 * XREFs of IppForwardPackets @ 0x1C00035E0
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0022C40 (IppDispatchReceivePacketHelper.c)
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     IppForwardMulticastPackets @ 0x1C017F7BC (IppForwardMulticastPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0193A90 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppForwardingAllowed @ 0x1C0003664 (IppForwardingAllowed.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C009BF0C (IppGetInterfaceScopeZoneInline.c)
 *     IppGetPacketCount @ 0x1C00A12AC (IppGetPacketCount.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppInspectForwardedPacket @ 0x1C0148D88 (IppInspectForwardedPacket.c)
 *     IppDecrementHopLimit @ 0x1C016FF1C (IppDecrementHopLimit.c)
 *     IppForwardPacketsPostInspection @ 0x1C01701B0 (IppForwardPacketsPostInspection.c)
 *     IppSendRedirect @ 0x1C017AC3C (IppSendRedirect.c)
 */

char __fastcall IppForwardPackets(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        _DWORD *a8)
{
  void *v8; // rax
  __int64 v9; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // ebx
  unsigned int PacketCount; // eax
  __int64 v20; // r9
  unsigned int v21; // eax
  __int64 v22; // rdx
  int InterfaceScopeZoneInline; // eax
  int v24; // r9d
  __int64 v25; // rax
  char v26; // dl
  bool v27; // zf
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // [rsp+38h] [rbp-49h] BYREF
  int v31; // [rsp+40h] [rbp-41h]
  bool v32; // [rsp+44h] [rbp-3Dh]
  __int64 v33; // [rsp+48h] [rbp-39h]
  int v34; // [rsp+50h] [rbp-31h]
  char v35; // [rsp+54h] [rbp-2Dh]
  __int64 v36; // [rsp+58h] [rbp-29h]
  void *v37; // [rsp+60h] [rbp-21h]
  int v38; // [rsp+68h] [rbp-19h]
  __int64 v39; // [rsp+70h] [rbp-11h]
  __int64 v40; // [rsp+78h] [rbp-9h]
  __int16 v41; // [rsp+80h] [rbp-1h]
  __int64 v42; // [rsp+88h] [rbp+7h]
  void *Buf2; // [rsp+E0h] [rbp+5Fh]

  v8 = *(void **)(a4 + 240);
  v9 = a4;
  LOBYTE(a4) = a6;
  Buf2 = v8;
  v13 = IppForwardingAllowed(a1, a2, v9, a4, (__int64)a8);
  v17 = 0;
  if ( !(_BYTE)v13 )
    return 0;
  LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
  PacketCount = IppGetPacketCount(*(_QWORD *)(v9 + 8), v14, v16, *(_QWORD *)(v15 + 18192) + 192 * v13);
  *(_QWORD *)(v20 + 16) += PacketCount;
  v21 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 168))(*(_QWORD *)(v9 + 256));
  IppGetInterfaceScopeZoneInline(a2, v21);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a3, v22);
  if ( v24 != InterfaceScopeZoneInline )
  {
    *a8 = 8;
    return 0;
  }
  if ( !(unsigned __int8)IppDecrementHopLimit(v9, a1) )
  {
    *a8 = 128;
    return 0;
  }
  if ( a2 == a3 && !a6 && *(_DWORD *)a5 == 1701736521 )
  {
    v25 = *(_QWORD *)(a3 + 40);
    if ( *(_DWORD *)(v25 + 16) == 3 )
    {
      LOBYTE(v17) = memcmp((const void *)(a5 + 208), Buf2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) == 0;
      *a8 = v17 != 0 ? 129 : 7;
      return 0;
    }
    if ( (*(_DWORD *)(v25 + 36) & 0x20) != 0 && *(_DWORD *)(v9 + 248) == 1 && (*(_BYTE *)(a3 + 405) & 2) != 0 )
      IppSendRedirect(v9, a5, 1701736521LL);
  }
  if ( a7 && a5 && *(_DWORD *)a5 == 1701736521 )
  {
    *a8 = 2;
    return 0;
  }
  v26 = *(_BYTE *)(v9 + 176);
  v41 = 0;
  v42 = 0LL;
  v30 = a2;
  if ( (v26 & 0x10) != 0 )
    v31 = 0;
  else
    v31 = *(_DWORD *)(*(_QWORD *)(v9 + 216) + 24LL);
  v33 = a3;
  v32 = (v26 & 0x10) != 0;
  if ( a5 && *(_DWORD *)a5 == 1701736521 )
    v34 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 24LL);
  else
    v34 = 0;
  if ( a6 || !a5 || (v27 = *(_DWORD *)a5 == 1634496585, v35 = 1, !v27) )
    v35 = 0;
  v28 = *(unsigned int *)(a1 + 24);
  v36 = *(_QWORD *)(v9 + 256);
  v37 = Buf2;
  v38 = *(_DWORD *)(v9 + 248);
  v40 = *(_QWORD *)(v9 + 8);
  v39 = a5;
  v29 = IppInspectForwardedPacket(v28, &v30, 1701736521LL);
  if ( v29 >= 1 )
  {
    if ( (unsigned int)(v29 - 1) <= 1 )
      *(_DWORD *)(*(_QWORD *)(v9 + 8) + 140LL) = -1073741285;
    else
      *a8 = 257;
    if ( v29 != 3 )
      *a8 = 9;
    return 0;
  }
  if ( !(unsigned __int8)IppForwardPacketsPostInspection(a1, a3, a5, v9) )
  {
    *a8 = 255;
    return 0;
  }
  return 1;
}
