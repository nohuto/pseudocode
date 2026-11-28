/*
 * XREFs of IppForwardPackets @ 0x1C001BD24
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C004D390 (IppDispatchReceivePacketHelper.c)
 *     IppForwardMulticastPackets @ 0x1C016E940 (IppForwardMulticastPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C001C51C (IppGetInterfaceScopeZoneInline.c)
 *     IppGetPacketCount @ 0x1C0094368 (IppGetPacketCount.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppInspectForwardedPacket @ 0x1C01404C8 (IppInspectForwardedPacket.c)
 *     IppDecrementHopLimit @ 0x1C015CB28 (IppDecrementHopLimit.c)
 *     IppForwardPacketsPostInspection @ 0x1C015CDAC (IppForwardPacketsPostInspection.c)
 *     IppSendRedirect @ 0x1C016A700 (IppSendRedirect.c)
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
  char v10; // r9
  unsigned int PacketCount; // eax
  __int64 v14; // r9
  unsigned int v15; // eax
  __int64 v16; // rdx
  int InterfaceScopeZoneInline; // eax
  int v18; // r9d
  __int64 v19; // rax
  char v20; // dl
  bool v21; // dl
  bool v22; // zf
  __int64 v23; // rcx
  int v24; // eax
  __int64 v26; // [rsp+20h] [rbp-60h] BYREF
  __int64 v27; // [rsp+28h] [rbp-58h]
  __int64 v28; // [rsp+30h] [rbp-50h]
  __int64 v29; // [rsp+38h] [rbp-48h]
  __int64 v30; // [rsp+40h] [rbp-40h]
  void *v31; // [rsp+48h] [rbp-38h]
  int v32; // [rsp+50h] [rbp-30h]
  __int64 v33; // [rsp+58h] [rbp-28h]
  __int64 v34; // [rsp+60h] [rbp-20h]
  __int16 v35; // [rsp+68h] [rbp-18h]
  __int64 v36; // [rsp+70h] [rbp-10h]
  void *Buf2; // [rsp+A8h] [rbp+28h]

  Buf2 = *(void **)(a4 + 240);
  v10 = *(_BYTE *)(a2 + 400);
  if ( (v10 & 0x10) == 0 )
    goto LABEL_6;
  if ( *(_WORD *)(*(_QWORD *)(a4 + 8) + 320LL) )
  {
    *a8 = 130;
    return 0;
  }
  if ( a6 && *(_DWORD *)(a1 + 17580) )
  {
LABEL_6:
    if ( (*(_BYTE *)(a4 + 176) & 0x10) != 0 )
    {
      if ( (v10 & 0x20) == 0 )
        goto LABEL_8;
    }
    else if ( (v10 & 0x40) == 0 || **(_DWORD **)(a4 + 208) != 1634496585 )
    {
LABEL_8:
      if ( (*(_BYTE *)(a2 + 400) & 0x10) != 0 && a6 && *(_DWORD *)(a1 + 17580) && **(_DWORD **)(a4 + 208) != 1634496585 )
      {
        *a8 = 11;
        return 0;
      }
LABEL_50:
      *a8 = 2;
      return 0;
    }
  }
  PacketCount = IppGetPacketCount(*(_QWORD *)(a4 + 8), 0LL);
  *(_QWORD *)(v14 + 16) += PacketCount;
  v15 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 168))(*(_QWORD *)(a4 + 256));
  IppGetInterfaceScopeZoneInline(a2, v15);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a3, v16);
  if ( v18 != InterfaceScopeZoneInline )
  {
    *a8 = 8;
    return 0;
  }
  if ( !(unsigned __int8)IppDecrementHopLimit(a4, a1) )
  {
    *a8 = 128;
    return 0;
  }
  if ( a2 == a3 && !a6 && *(_DWORD *)a5 == 1701736521 )
  {
    v19 = *(_QWORD *)(a3 + 40);
    if ( *(_DWORD *)(v19 + 16) == 3 )
    {
      *a8 = memcmp((const void *)(a5 + 208), Buf2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) != 0 ? 7 : 129;
      return 0;
    }
    if ( (*(_DWORD *)(v19 + 40) & 0x20) != 0 && *(_DWORD *)(a4 + 248) == 1 )
      IppSendRedirect(a4, a5, 0LL, 1701736521LL);
  }
  if ( a7 && a5 && *(_DWORD *)a5 == 1701736521 )
    goto LABEL_50;
  v20 = *(_BYTE *)(a4 + 176);
  v35 = 0;
  v36 = 0LL;
  v26 = a2;
  v21 = (v20 & 0x10) != 0;
  if ( v21 )
    LODWORD(v27) = 0;
  else
    LODWORD(v27) = *(_DWORD *)(*(_QWORD *)(a4 + 216) + 24LL);
  BYTE4(v27) = v21;
  v28 = a3;
  if ( a5 && *(_DWORD *)a5 == 1701736521 )
    LODWORD(v29) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 24LL);
  else
    LODWORD(v29) = 0;
  if ( a6 || !a5 || (v22 = *(_DWORD *)a5 == 1634496585, BYTE4(v29) = 1, !v22) )
    BYTE4(v29) = 0;
  v23 = *(unsigned int *)(a1 + 24);
  v30 = *(_QWORD *)(a4 + 256);
  v31 = Buf2;
  v32 = *(_DWORD *)(a4 + 248);
  v34 = *(_QWORD *)(a4 + 8);
  v33 = a5;
  v24 = ((__int64 (__fastcall *)(__int64, __int64 *, _QWORD, __int64))IppInspectForwardedPacket)(
          v23,
          &v26,
          0LL,
          1701736521LL);
  if ( v24 < 1 )
  {
    if ( (unsigned __int8)IppForwardPacketsPostInspection(a1, a3, a5, a4, v26, v27, v28, v29) )
      return 1;
    *a8 = 255;
  }
  else
  {
    if ( (unsigned int)(v24 - 1) <= 1 )
      *(_DWORD *)(*(_QWORD *)(a4 + 8) + 140LL) = -1073741285;
    else
      *a8 = 257;
    if ( v24 != 3 )
      *a8 = 9;
  }
  return 0;
}
