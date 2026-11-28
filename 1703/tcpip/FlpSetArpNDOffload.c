/*
 * XREFs of FlpSetArpNDOffload @ 0x1C0194E00
 * Callers:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00AE494 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSetIpAddress @ 0x1C01950B8 (FlpSetIpAddress.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x1C0085B14 (FlpNdisRequest.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00A2670 (FlpDereferenceWolProviderInterface.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     RtlStringCbLengthW @ 0x1C0150BFC (RtlStringCbLengthW.c)
 */

__int64 __fastcall FlpSetArpNDOffload(__int64 a1, __int16 a2, int a3, __int128 *a4)
{
  unsigned int v8; // ebx
  unsigned int *v9; // r14
  int v11; // ebx
  const wchar_t *v12; // r11
  const void *v13; // r11
  size_t v14; // r8
  unsigned __int8 v15; // al
  _BYTE *v16; // rcx
  __int128 v17; // xmm0
  unsigned __int8 v18; // al
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  int v21; // ecx
  _BYTE *v22; // rax
  size_t pcbLength; // [rsp+40h] [rbp-C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v25[240]; // [rsp+60h] [rbp-A0h] BYREF

  memset(&v25[1], 0, 0xEFuLL);
  if ( a2 == 2 )
  {
    v8 = *(_DWORD *)(a1 + 736);
    v9 = (unsigned int *)(a1 + 808);
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 740);
    v9 = (unsigned int *)(a1 + 812);
  }
  *(_DWORD *)v25 = 15729024;
  *(_DWORD *)&v25[8] = 0x10000000;
  if ( a3 != -50265843 )
  {
    v21 = 4;
    goto LABEL_23;
  }
  if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
    return 3221225473LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  if ( *v9 < v8 )
  {
    ++*v9;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = L"ARP Offload";
    if ( a2 != 2 )
      v12 = L"ND Offload";
    v11 = RtlStringCbLengthW(v12, 0x40uLL, &pcbLength);
    if ( v11 < 0 )
      goto LABEL_43;
    *(_WORD *)&v25[16] = pcbLength;
    memmove(&v25[18], v13, (unsigned __int16)pcbLength + 2LL);
    v14 = 6LL;
    if ( a2 == 2 )
    {
      *(_DWORD *)&v25[168] = *((_DWORD *)a4 + 4);
      v15 = *(_BYTE *)(a1 + 986);
      *(_DWORD *)&v25[12] = 1;
      if ( v15 < 6u )
        v14 = v15;
      v16 = &v25[172];
    }
    else
    {
      v17 = *a4;
      v18 = *(_BYTE *)(a1 + 986);
      *(_DWORD *)&v25[12] = 2;
      v19 = a4[2];
      *(_OWORD *)&v25[180] = v17;
      v20 = a4[1];
      *(_OWORD *)&v25[218] = v19;
      *(_OWORD *)&v25[202] = v20;
      if ( v18 < 6u )
        v14 = v18;
      v16 = &v25[196];
    }
    memmove(v16, (const void *)(a1 + 1264), v14);
    v21 = 240;
LABEL_23:
    if ( (a4[3] & 8) != 0 )
    {
      v11 = 0;
    }
    else
    {
      v22 = v25;
      if ( a3 != -50265843 )
        v22 = (char *)a4 + 52;
      v11 = FlpNdisRequest(a1, 0, 1, a3, (__int64)v22, v21, 0LL);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    while ( *(_DWORD *)(a1 + 48) )
      ;
    if ( a3 == -50265843 )
    {
      if ( v11 )
      {
        if ( v11 >= 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xCu,
              (__int64)&WPP_5c51df99594f3f5d5c4bad9d1ee4c85f_Traceguids,
              *(_DWORD *)(a1 + 936));
          }
          v11 = -1073741823;
        }
        --*v9;
      }
      else
      {
        *((_DWORD *)a4 + 13) = *(_DWORD *)&v25[148];
      }
    }
    else
    {
      --*v9;
      *((_DWORD *)a4 + 13) = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v11 >= 0 && a3 == -50265843 )
      return NdisConvertNdisStatusToNtStatus((unsigned int)v11);
    goto LABEL_43;
  }
  v11 = -1073741637;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_43:
  FlpDereferenceWolProviderInterface(a1);
  return NdisConvertNdisStatusToNtStatus((unsigned int)v11);
}
