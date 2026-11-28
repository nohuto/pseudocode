/*
 * XREFs of USBPORT_AllocateBandwidthUSB20 @ 0x1C000C3F8
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C000CC00 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_ReferenceEndpoint @ 0x1C0009150 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C0014D38 (USBPORT_DereferenceEndpoint.c)
 *     USB2LIB_AllocUsb2BusTime @ 0x1C001CE20 (USB2LIB_AllocUsb2BusTime.c)
 *     USBPORT_Rebalance @ 0x1C001E064 (USBPORT_Rebalance.c)
 *     USBPORT_LockUSB2bw @ 0x1C001F6F4 (USBPORT_LockUSB2bw.c)
 *     USBPORT_SelectOrdinal @ 0x1C001F750 (USBPORT_SelectOrdinal.c)
 *     USBPORT_UnLockUSB2bw @ 0x1C001F7C4 (USBPORT_UnLockUSB2bw.c)
 *     USB2LIB_GetSMASK @ 0x1C001FB38 (USB2LIB_GetSMASK.c)
 *     USB2LIB_GetCMASK @ 0x1C001FB90 (USB2LIB_GetCMASK.c)
 *     ConvertBtoHFrame @ 0x1C001FBB0 (ConvertBtoHFrame.c)
 *     memset @ 0x1C00217C0 (memset.c)
 */

__int64 __fastcall USBPORT_AllocateBandwidthUSB20(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // r12
  unsigned int v8; // ebx
  bool v9; // zf
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  _QWORD *PoolWithTag; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned __int8 v18; // al
  unsigned int v19; // r10d
  unsigned __int8 v20; // r13
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rsi
  int v24; // edi
  char SMASK; // bl
  char CMASK; // al
  unsigned int v27; // edx
  char v28; // cl
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 *v34; // r8
  unsigned int v35; // r9d
  __int64 *v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  bool v39; // [rsp+40h] [rbp-20h] BYREF
  char v40; // [rsp+41h] [rbp-1Fh]
  bool v41; // [rsp+42h] [rbp-1Eh]
  int v42; // [rsp+44h] [rbp-1Ch]
  int v43; // [rsp+48h] [rbp-18h]
  __int64 v44; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v45; // [rsp+58h] [rbp-8h]
  char v46; // [rsp+A0h] [rbp+40h] BYREF
  char v47; // [rsp+A8h] [rbp+48h] BYREF
  int v48; // [rsp+B0h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2);
  USBPORT_AssertSig(a2);
  *(_DWORD *)(a2 + 440) = 0;
  v5 = *(_QWORD *)(a1 + 64);
  v45 = &v44;
  v44 = (__int64)&v44;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1463956065;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = (_QWORD *)(a2 + 568);
  v8 = USBPORT_ReferenceEndpoint(a1, (_DWORD *)a2, (_QWORD *)(a2 + 568), a2, 846549061);
  if ( (v8 & 0xC0000000) != 0xC0000000 )
  {
    if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
    {
      USBPORT_DereferenceEndpoint(a1, *v7);
    }
    else
    {
      if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) > 1 )
      {
        USBPORT_LockUSB2bw(a1, a2);
        v9 = *(_DWORD *)(a2 + 444) == 3;
        v43 = *(unsigned __int8 *)(a2 + 430);
        v39 = v9;
        v10 = *(unsigned __int16 *)(a2 + 428);
        v11 = *(_DWORD *)(a2 + 432);
        v41 = *(_DWORD *)(a2 + 448) != 0;
        v42 = v10;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 )
              v40 = 2;
          }
          else
          {
            v40 = 1;
          }
        }
        else
        {
          v40 = 0;
        }
        PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0xF0uLL, 0x70627375u);
        v14 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, 0xF0uLL);
          LODWORD(v15) = 0;
          if ( *(_QWORD *)(a2 + 64) )
          {
            v32 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v32 + 40) )
            {
              v33 = *(_QWORD *)(v32 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
              *(_DWORD *)v33 = 843199073;
              *(_QWORD *)(v33 + 8) = a2;
              *(_QWORD *)(v33 + 16) = 0LL;
              *(_QWORD *)(v33 + 24) = *(_QWORD *)(a2 + 64);
            }
            USBPORT_AssertSig(*(_QWORD *)(a2 + 64));
            v15 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 88LL);
          }
          v16 = *(_QWORD *)(a2 + 496);
          v17 = *(_QWORD *)(v2 + 5264);
          v48 = 30;
          v18 = USB2LIB_AllocUsb2BusTime(v17, v15, v16, (unsigned int)&v39, a2, (__int64)v14, (__int64)&v48);
          v19 = v48;
          v20 = v18;
          if ( v48 )
          {
            v34 = v45;
            v35 = 0;
            do
            {
              v36 = (__int64 *)(v14[v35] + 360LL);
              *v36 = (__int64)&v44;
              v36[1] = (__int64)v34;
              if ( (__int64 *)*v34 != &v44 )
                __fastfail(3u);
              *v34 = (__int64)v36;
              ++v35;
              v45 = v36;
              v34 = v36;
            }
            while ( v35 < v19 );
          }
          ExFreePoolWithTag(v14, 0x70627375u);
          if ( v20 )
          {
            v23 = *(_QWORD *)(a2 + 496);
            LOBYTE(v21) = *(_BYTE *)(v23 + 47);
            LOBYTE(v22) = *(_BYTE *)(v23 + 46);
            ConvertBtoHFrame(v22, v21, &v47, &v46);
            v24 = *(unsigned __int8 *)(v23 + 46);
            SMASK = USB2LIB_GetSMASK(v23);
            CMASK = USB2LIB_GetCMASK(v23);
            v27 = (unsigned __int16)*(_DWORD *)(v23 + 40);
            v28 = *(_BYTE *)(v23 + 44);
            *(_BYTE *)(a2 + 485) = CMASK;
            *(_BYTE *)(a2 + 430) = v28;
            *(_DWORD *)(a2 + 440) = v24;
            *(_BYTE *)(a2 + 484) = SMASK;
            *(_DWORD *)(a2 + 436) = 8 * v27;
            if ( v27 >= 0x243 )
              *(_DWORD *)(a2 + 32) |= 0x80u;
            v8 = 0;
          }
          else
          {
            v8 = -1073741823;
          }
          v29 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v29 + 40) )
          {
            v30 = *(_QWORD *)(v29 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
            *(_QWORD *)(v30 + 16) = &v44;
            *(_QWORD *)(v30 + 24) = v20;
            *(_DWORD *)v30 = 1112683105;
            *(_QWORD *)(v30 + 8) = 0LL;
          }
          USBPORT_Rebalance(a1, &v44);
          *(_DWORD *)(a2 + 492) = USBPORT_SelectOrdinal(a1, a2);
          if ( (v8 & 0xC0000000) == 0xC0000000 )
            USBPORT_DereferenceEndpoint(a1, *v7);
        }
        else
        {
          v37 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v37 + 40) )
          {
            v38 = *(_QWORD *)(v37 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
            *(_DWORD *)v38 = 826421857;
            *(_QWORD *)(v38 + 8) = a2;
            *(_QWORD *)(v38 + 16) = 0LL;
            *(_QWORD *)(v38 + 24) = 0LL;
          }
          USBPORT_DereferenceEndpoint(a1, *v7);
          v8 = -1073741670;
        }
        USBPORT_UnLockUSB2bw(a1, a2);
        return v8;
      }
      *(_DWORD *)(a2 + 440) = 0;
    }
    return 0;
  }
  return v8;
}
