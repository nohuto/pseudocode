/*
 * XREFs of Ipv4pHandleTimestampRequest @ 0x1C0185578
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00033F0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     IppGetNextHopFromPath @ 0x1C004C1E4 (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppNetAllocate @ 0x1C00A4878 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1C00BB440 (IppRouteToDestinationInternal.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF__IPV4_ @ 0x1C0185BA4 (WPP_SF__IPV4_.c)
 */

__int64 __fastcall Ipv4pHandleTimestampRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rbx
  struct _NET_BUFFER *v7; // r15
  unsigned int *v8; // rdi
  __int64 v9; // r14
  PDEVICE_OBJECT v10; // rcx
  __int64 result; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r9
  _DWORD *NextHopFromPath; // rax
  _DWORD *v16; // rbx
  int v17; // eax
  __int64 *v18; // rbx
  _DWORD *v19; // rax
  unsigned int v20; // edx
  _DWORD *v21; // rcx
  __int64 v22; // rdx
  _WORD *v23; // r8
  int v24; // ecx
  _DWORD *v25; // rax
  _DWORD *v26; // rax
  unsigned int v27; // edx
  void *v28; // rcx
  __int64 v29; // [rsp+38h] [rbp-D0h]
  _DWORD *v30; // [rsp+40h] [rbp-C8h] BYREF
  LARGE_INTEGER Time; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v32[8]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v33[28]; // [rsp+58h] [rbp-B0h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+138h] [rbp+30h] BYREF

  memset(v33, 0, 0xD8uLL);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 208);
  v7 = *(struct _NET_BUFFER **)(v5 + 8);
  v8 = *(unsigned int **)(v6 + 8);
  *(_DWORD *)(v5 + 140) = 0;
  v9 = *(_QWORD *)(a2 + 256);
  v10 = WPP_GLOBAL_Control;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v4, *(_QWORD *)(a2 + 256));
      v10 = WPP_GLOBAL_Control;
    }
    result = (__int64)&WPP_GLOBAL_Control;
  }
  v12 = 1LL;
  if ( *(_DWORD *)(v6 + 24) != 1 )
  {
    if ( v10 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)v10 + 41) >= 4u )
    {
      result = *((unsigned int *)v10 + 11);
      if ( (result & 2) != 0 )
      {
        v13 = 11LL;
        v14 = **(_QWORD **)(v6 + 16);
        return WPP_SF__IPV4_(*((_QWORD *)v10 + 3), v13, v12, v14);
      }
    }
    return result;
  }
  if ( v7->DataLength < 0x14 )
  {
    if ( v10 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)v10 + 41) >= 3u )
    {
      result = *((unsigned int *)v10 + 11);
      if ( (result & 2) != 0 )
        return WPP_SF_(*((_QWORD *)v10 + 3), 0xCu, (__int64)&WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids);
    }
    return result;
  }
  if ( (int)IppRouteToDestinationInternal(*(_QWORD *)v8, v9, v8, v6) >= 0 )
  {
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(v29);
    v16 = NextHopFromPath;
    if ( NextHopFromPath )
    {
      v17 = *NextHopFromPath;
      if ( v17 == 1634496585 )
      {
        if ( v16[6] == 4 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              (__int64)&WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids);
          }
          if ( *v16 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v16);
          }
          else if ( *v16 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v16);
          }
          *(_DWORD *)(v29 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v29 + 136) )
            KeBugCheck(0x1Cu);
          result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 136), 0xFFFFFFFF);
          if ( (_DWORD)result != 1 )
            return result;
          v18 = (__int64 *)v29;
          v19 = *(_DWORD **)(v29 + 216);
          if ( v19 )
          {
            v20 = *(_DWORD *)(v29 + 208);
            if ( v20 )
            {
              if ( !*(_BYTE *)(v29 + 128) && !v19[29] && v20 > v19[30] )
                --v19[33];
              --*(_DWORD *)(*(_QWORD *)(v29 + 216) + 124LL);
            }
            IppDereferenceRoute(*(_QWORD *)(v29 + 216));
            *(_QWORD *)(v29 + 216) = 0LL;
          }
          v21 = *(_DWORD **)(v29 + 224);
          if ( v21 )
          {
LABEL_69:
            if ( *v21 == 1634496585 )
            {
              IppDereferenceLocalAddress((__int64)v21);
            }
            else if ( *v21 == 1701736521 )
            {
              IppDereferenceNeighbor((__int64)v21);
            }
            v18[28] = 0LL;
          }
LABEL_74:
          if ( *v18 )
            IppDereferenceLocalAddress(*v18);
          v28 = (void *)v18[29];
          if ( v28 )
            ExFreePoolWithTag(v28, 0x676E7049u);
          return FsbFree();
        }
        IppDereferenceLocalAddress((__int64)v16);
      }
      else if ( v17 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v16);
      }
    }
    NetioAdvanceNetBuffer(v7, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    if ( (int)IppNetAllocate(v33, (PVOID *)&v30, 0x24u, 0x14u) >= 0 )
    {
      v23 = v30;
      *(_WORD *)v30 = 14;
      v23[2] = *(_WORD *)(a1 + 4);
      v23[3] = *(_WORD *)(a1 + 6);
      v23[1] = 0;
      RtlCopyMdlToBuffer(v7->MdlChain, v7->DataOffset, v23 + 4, 4LL, v32);
      Time.QuadPart = MEMORY[0xFFFFF78000000014];
      RtlTimeToTimeFields(&Time, &TimeFields);
      v24 = TimeFields.Milliseconds + 1000 * (TimeFields.Second + 60 * (TimeFields.Minute + 60 * TimeFields.Hour));
      v25 = v30;
      v30[3] = v24;
      v25[4] = v24;
      LOWORD(v33[7]) = 1;
      v33[16] = *(_QWORD *)v29;
      LOWORD(v33[6]) = 2;
      v33[20] = v9;
      LODWORD(v33[19]) = 0;
      HIDWORD(v33[6]) = 0;
      IppSendDatagramsCommon(0LL, 0, (__int64)&Ipv4Global, qword_1C01D2270, (__int64)v33);
      ++dword_1C01D6B30;
      ++dword_1C01D6B70;
      v22 = v29;
      *(_DWORD *)(v29 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !*(_DWORD *)(v29 + 136) )
        KeBugCheck(0x1Cu);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids);
      }
      v22 = v29;
      *(_DWORD *)(v29 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !*(_DWORD *)(v29 + 136) )
        KeBugCheck(0x1Cu);
    }
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 136), 0xFFFFFFFF);
    if ( (_DWORD)result != 1 )
      return result;
    v18 = (__int64 *)v29;
    v26 = *(_DWORD **)(v29 + 216);
    if ( v26 )
    {
      v27 = *(_DWORD *)(v29 + 208);
      if ( v27 )
      {
        if ( !*(_BYTE *)(v29 + 128) && !v26[29] && v27 > v26[30] )
          --v26[33];
        --*(_DWORD *)(*(_QWORD *)(v29 + 216) + 124LL);
      }
      IppDereferenceRoute(*(_QWORD *)(v29 + 216));
      *(_QWORD *)(v29 + 216) = 0LL;
    }
    v21 = *(_DWORD **)(v29 + 224);
    if ( v21 )
      goto LABEL_69;
    goto LABEL_74;
  }
  v10 = WPP_GLOBAL_Control;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 2) != 0 )
    {
      v13 = 13LL;
      v14 = v9;
      return WPP_SF__IPV4_(*((_QWORD *)v10 + 3), v13, v12, v14);
    }
  }
  return result;
}
