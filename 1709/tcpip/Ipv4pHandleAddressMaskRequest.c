/*
 * XREFs of Ipv4pHandleAddressMaskRequest @ 0x1C0195E38
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C006A760 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     IppNetAllocate @ 0x1C00A0644 (IppNetAllocate.c)
 *     ConvertLengthToIpv4Mask @ 0x1C00B810C (ConvertLengthToIpv4Mask.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     IppRouteToDestinationInternal @ 0x1C017AABC (IppRouteToDestinationInternal.c)
 *     WPP_SF__IPV4_ @ 0x1C0196F04 (WPP_SF__IPV4_.c)
 */

__int64 __fastcall Ipv4pHandleAddressMaskRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  struct _NET_BUFFER *v6; // r15
  __int64 *v7; // r12
  IN6_ADDR *v8; // r14
  __int64 result; // rax
  PDEVICE_OBJECT v10; // rcx
  unsigned __int16 v11; // dx
  IN6_ADDR *v12; // rsi
  __int64 v13; // r8
  __int64 v14; // rdx
  _WORD *v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 *v18; // r9
  __int64 v19; // rdx
  __int64 *v20; // rbx
  _DWORD *v21; // rax
  unsigned int v22; // edx
  _DWORD *v23; // rcx
  void *v24; // rcx
  __int64 *v25; // rbx
  _DWORD *v26; // rax
  unsigned int v27; // edx
  _DWORD *v28; // rcx
  void *v29; // rcx
  __int64 v30[34]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Mask; // [rsp+158h] [rbp+58h] BYREF
  __int64 v32; // [rsp+160h] [rbp+60h] BYREF
  _WORD *v33; // [rsp+168h] [rbp+68h] BYREF

  memset(v30, 0, 0xD8uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 208);
  Mask = 0;
  v6 = *(struct _NET_BUFFER **)(v4 + 8);
  v7 = *(__int64 **)(v5 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v8 = *(IN6_ADDR **)(a2 + 256);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_GLOBAL_Control, *(_QWORD *)(a2 + 256));
  }
  result = *(_QWORD *)(*v7 + 40);
  if ( *(_BYTE *)(result + 17617) )
  {
    if ( v6->DataLength >= 0xC )
    {
      v12 = (IN6_ADDR *)&in4addr_broadcast;
      if ( *(_DWORD *)v8->u.Byte )
        v12 = v8;
      if ( *(_DWORD *)(v5 + 24) != 1 )
        v5 = 0LL;
      if ( (int)IppRouteToDestinationInternal(*v7, v12, (__int64)v7, v5, &v32) < 0 )
      {
        result = (__int64)&WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          result = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (result & 2) != 0 )
            return WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, v13, v12);
        }
        return result;
      }
      NetioAdvanceNetBuffer(v6, 8u);
      *(_DWORD *)(a2 + 48) += 8;
      if ( (int)IppNetAllocate(v30, (PVOID *)&v33, 0x24u, 0xCu) >= 0 )
      {
        v15 = v33;
        v16 = v32;
        *v33 = 18;
        v15[2] = *(_WORD *)(a1 + 4);
        v15[3] = *(_WORD *)(a1 + 6);
        v15[1] = 0;
        if ( ConvertLengthToIpv4Mask(*(_DWORD *)(*(_QWORD *)v16 + 156LL), &Mask) < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x15u,
              (__int64)&WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids);
          }
          v19 = v32;
          *(_DWORD *)(v32 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v19 + 136) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 136), 0xFFFFFFFF) == 1 )
          {
            v20 = (__int64 *)v32;
            v21 = *(_DWORD **)(v32 + 216);
            if ( v21 )
            {
              v22 = *(_DWORD *)(v32 + 208);
              if ( v22 )
              {
                if ( !*(_BYTE *)(v32 + 128) && !v21[29] && v22 > v21[30] )
                  --v21[33];
                --*(_DWORD *)(v20[27] + 124);
              }
              IppDereferenceRoute(v20[27]);
              v20[27] = 0LL;
            }
            v23 = (_DWORD *)v20[28];
            if ( v23 )
            {
              if ( *v23 == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)v23);
              }
              else if ( *v23 == 1701736521 )
              {
                IppDereferenceNeighbor((__int64)v23);
              }
              v20[28] = 0LL;
            }
            if ( *v20 )
              IppDereferenceLocalAddress(*v20);
            v24 = (void *)v20[29];
            if ( v24 )
              ExFreePoolWithTag(v24, 0x676E7049u);
            FsbFree(v20);
          }
          return NetioDereferenceNetBufferList(v30[0], 1LL);
        }
        *(_DWORD *)(v17 + 8) = Mask;
        LOWORD(v30[7]) = 1;
        v30[16] = *v18;
        LOWORD(v30[6]) = 2;
        v30[20] = (__int64)v12;
        LODWORD(v30[19]) = 0;
        HIDWORD(v30[6]) = 0;
        IppSendDatagramsCommon(0LL, 0, (__int64)&Ipv4Global, qword_1C01E4270, v30);
        ++dword_1C01E8B20;
        ++dword_1C01E8B70;
        v14 = v32;
        *(_DWORD *)(v32 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( !*(_DWORD *)(v14 + 136) )
          KeBugCheck(0x1Cu);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids);
        }
        v14 = v32;
        *(_DWORD *)(v32 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( !*(_DWORD *)(v14 + 136) )
          KeBugCheck(0x1Cu);
      }
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 136), 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        v25 = (__int64 *)v32;
        v26 = *(_DWORD **)(v32 + 216);
        if ( v26 )
        {
          v27 = *(_DWORD *)(v32 + 208);
          if ( v27 )
          {
            if ( !*(_BYTE *)(v32 + 128) && !v26[29] && v27 > v26[30] )
              --v26[33];
            --*(_DWORD *)(v25[27] + 124);
          }
          IppDereferenceRoute(v25[27]);
          v25[27] = 0LL;
        }
        v28 = (_DWORD *)v25[28];
        if ( v28 )
        {
          if ( *v28 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v28);
          }
          else if ( *v28 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v28);
          }
          v25[28] = 0LL;
        }
        if ( *v25 )
          IppDereferenceLocalAddress(*v25);
        v29 = (void *)v25[29];
        if ( v29 )
          ExFreePoolWithTag(v29, 0x676E7049u);
        return FsbFree(v25);
      }
      return result;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
      {
        v11 = 18;
        return WPP_SF_(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids);
      }
    }
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
      {
        v11 = 17;
        return WPP_SF_(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids);
      }
    }
  }
  return result;
}
