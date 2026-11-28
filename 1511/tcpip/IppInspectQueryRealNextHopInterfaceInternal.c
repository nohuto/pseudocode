/*
 * XREFs of IppInspectQueryRealNextHopInterfaceInternal @ 0x1C014F3B8
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C007DEE4 (IppInspectQueryRealNextHopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C014F6D0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C01674A8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x1C002B39C (IppGetNextHopFromPath.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     Ipv6AddressType @ 0x1C006C5F0 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x1C006C710 (Ipv4AddressType.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppInspectQueryRealNextHopInterfaceInternal(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 **a3,
        _QWORD *a4,
        char a5)
{
  __int64 NextHopFromPath; // rdi
  volatile signed __int32 *CompartmentById; // r14
  int *v9; // rbp
  unsigned int v10; // ebx
  volatile signed __int32 *v12; // rsi
  __int16 v13; // r15
  __int64 (__fastcall *v14)(_QWORD); // rax
  __int16 v15; // ax
  signed __int64 v16; // rcx
  signed __int64 v17; // rax
  char v18; // al
  volatile signed __int32 *v19; // rax
  __int64 v20; // rax
  UCHAR *v21; // rcx
  int v22; // eax
  __int64 v23; // r9
  __int64 (__fastcall *v24)(_QWORD, _QWORD, _QWORD, __int64, signed __int64 *, int, _QWORD, _DWORD); // rax
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 v26; // rax
  char v27; // [rsp+50h] [rbp-F8h]
  char v28; // [rsp+51h] [rbp-F7h]
  signed __int64 v29[18]; // [rsp+60h] [rbp-E8h] BYREF

  NextHopFromPath = a1;
  v28 = 0;
  CompartmentById = 0LL;
  v27 = 0;
  v9 = 0LL;
  *a3 = 0LL;
  v10 = 0;
  *a4 = 0LL;
  if ( !a1 )
  {
    NextHopFromPath = IppGetNextHopFromPath(a2);
    if ( !NextHopFromPath )
      return 3221226021LL;
    v28 = 1;
  }
  v12 = *(volatile signed __int32 **)(NextHopFromPath + 8);
  v13 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v12 + 120LL) + 28LL);
  if ( *(_DWORD *)NextHopFromPath != 1634496585 )
  {
    if ( *(_DWORD *)(NextHopFromPath + 36) == 3 )
      goto LABEL_7;
    v14 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)v12 + 14) + 24LL) + 144LL);
    if ( !v14 )
      goto LABEL_7;
    v15 = v14(*((_QWORD *)v12 + 13));
    if ( v15 == 2 )
    {
      v9 = &Ipv4Global;
    }
    else
    {
      if ( v15 != 23 )
      {
        if ( v15 )
        {
LABEL_34:
          memset((char *)v29 + 2, 0, 0x86uLL);
          LOWORD(v29[0]) = v13;
          v21 = (UCHAR *)(NextHopFromPath + 208);
          if ( v13 == 2 )
          {
            HIDWORD(v29[0]) = *(_DWORD *)v21;
            v22 = Ipv4AddressType(v21);
          }
          else
          {
            *(_OWORD *)&v29[1] = *(_OWORD *)v21;
            v22 = Ipv6AddressType((__int16 *)v21);
          }
          if ( v22 != 1 )
          {
            v10 = -1073741503;
            goto LABEL_46;
          }
          v24 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, signed __int64 *, int, _QWORD, _DWORD))(*(_QWORD *)(*((_QWORD *)v12 + 14) + 24LL) + 136LL);
          if ( v24 )
          {
            LOBYTE(v23) = a5;
            v10 = v24(*((_QWORD *)v12 + 13), 0LL, 0LL, v23, v29, 136, 0LL, 0);
            if ( !v10 )
            {
              _InterlockedCompareExchange64(
                (volatile signed __int64 *)(NextHopFromPath + 168),
                v29[16],
                *(_QWORD *)(NextHopFromPath + 168));
              if ( v9 )
              {
                InterfaceByLuid = IppFindInterfaceByLuid((__int64)v9, &v29[16]);
                *a3 = InterfaceByLuid;
                if ( !InterfaceByLuid )
                  v10 = -1073741275;
              }
              v26 = *(_QWORD *)(NextHopFromPath + 168);
              *a4 = v26;
              if ( !v26 )
                v10 = -1073741275;
            }
            goto LABEL_46;
          }
          goto LABEL_7;
        }
        if ( *(_QWORD *)(NextHopFromPath + 168) && *(_QWORD *)(NextHopFromPath + 176) == *((_QWORD *)v12 + 9) )
        {
          v18 = 0;
        }
        else
        {
          _InterlockedCompareExchange64(
            (volatile signed __int64 *)(NextHopFromPath + 176),
            *((_QWORD *)v12 + 9),
            *(_QWORD *)(NextHopFromPath + 176));
          v18 = 1;
        }
LABEL_28:
        if ( !v18 )
        {
          if ( v9 )
          {
            v19 = IppFindInterfaceByLuid((__int64)v9, (_QWORD *)(NextHopFromPath + 168));
            *a3 = v19;
            v10 = v19 == 0LL ? 0xC0000225 : 0;
          }
          v20 = *(_QWORD *)(NextHopFromPath + 168);
          *a4 = v20;
          if ( !v20 )
            v10 = -1073741275;
          goto LABEL_46;
        }
        goto LABEL_34;
      }
      v9 = &Ipv6Global;
    }
    CompartmentById = IppFindCompartmentById((__int64)v9, **(unsigned int **)v12);
    if ( !CompartmentById )
    {
      v10 = -1073741275;
      goto LABEL_46;
    }
    v16 = *((int *)CompartmentById + 1);
    v17 = *(_QWORD *)(NextHopFromPath + 176);
    v27 = 1;
    if ( v17 == v16 && *(_QWORD *)(NextHopFromPath + 168) )
    {
      v18 = 0;
    }
    else
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(NextHopFromPath + 176), v16, v17);
      v18 = 1;
    }
    if ( !*(_BYTE *)v9 )
    {
      v10 = -1073741436;
      goto LABEL_46;
    }
    goto LABEL_28;
  }
  if ( *(_DWORD *)(NextHopFromPath + 24) != 3 )
  {
    _InterlockedIncrement(v12 + 36);
    v10 = 0;
    *a3 = *(volatile signed __int32 **)(NextHopFromPath + 8);
    goto LABEL_46;
  }
LABEL_7:
  v10 = -1073741637;
LABEL_46:
  if ( v28 )
  {
    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
    {
      IppDereferenceLocalAddress(NextHopFromPath);
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      IppDereferenceNeighbor(NextHopFromPath);
    }
  }
  if ( v27 )
    IppDereferenceCompartment((__int64)CompartmentById);
  return v10;
}
