/*
 * XREFs of FlpSetArpNDOffload @ 0x1C018C638
 * Callers:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00B20E8 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSetIpAddress @ 0x1C018C8F4 (FlpSetIpAddress.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x1C00AA724 (FlpNdisRequest.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00B08AC (FlpDereferenceWolProviderInterface.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     RtlStringCbLengthW @ 0x1C01516B8 (RtlStringCbLengthW.c)
 */

__int64 __fastcall FlpSetArpNDOffload(__int64 a1, __int16 a2, int a3, __int128 *a4)
{
  unsigned int v8; // ebx
  unsigned int *v9; // r14
  int v10; // r13d
  int v12; // ebx
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rdx
  size_t v15; // r8
  unsigned __int8 v16; // al
  _BYTE *v17; // rcx
  __int128 v18; // xmm0
  unsigned __int8 v19; // al
  __int128 v20; // xmm1
  __int128 v21; // xmm0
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
  v10 = 240;
  *(_DWORD *)&v25[8] = 0x10000000;
  if ( a3 != -50265843 )
  {
    v10 = 4;
    goto LABEL_23;
  }
  if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
    return 3221225473LL;
  RtlAcquireWriteLock(a1 + 40, &LockHandle);
  if ( *v9 < v8 )
  {
    ++*v9;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v13 = L"ARP Offload";
    if ( a2 != 2 )
      v13 = L"ND Offload";
    v12 = RtlStringCbLengthW(v13, 0x40uLL, &pcbLength);
    if ( v12 < 0 )
      goto LABEL_41;
    *(_WORD *)&v25[16] = pcbLength;
    v14 = L"ARP Offload";
    if ( a2 != 2 )
      v14 = L"ND Offload";
    memmove(&v25[18], v14, (unsigned __int16)pcbLength + 2LL);
    v15 = 6LL;
    if ( a2 == 2 )
    {
      *(_DWORD *)&v25[168] = *((_DWORD *)a4 + 4);
      v16 = *(_BYTE *)(a1 + 986);
      *(_DWORD *)&v25[12] = 1;
      if ( v16 < 6u )
        v15 = v16;
      v17 = &v25[172];
    }
    else
    {
      v18 = *a4;
      v19 = *(_BYTE *)(a1 + 986);
      *(_DWORD *)&v25[12] = 2;
      v20 = a4[2];
      *(_OWORD *)&v25[180] = v18;
      v21 = a4[1];
      *(_OWORD *)&v25[218] = v20;
      *(_OWORD *)&v25[202] = v21;
      if ( v19 < 6u )
        v15 = v19;
      v17 = &v25[196];
    }
    memmove(v17, (const void *)(a1 + 1264), v15);
LABEL_23:
    if ( (a4[3] & 8) != 0 )
    {
      v12 = 0;
    }
    else
    {
      v22 = v25;
      if ( a3 != -50265843 )
        v22 = (char *)a4 + 52;
      v12 = FlpNdisRequest(a1, 0, 1, a3, (__int64)v22, v10, 0LL);
    }
    RtlAcquireWriteLock(a1 + 40, &LockHandle);
    if ( a3 == -50265843 )
    {
      if ( v12 )
      {
        if ( v12 >= 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xCu,
              (__int64)&WPP_c3881d82686b3bc34383d218964884bd_Traceguids,
              *(_DWORD *)(a1 + 936));
          }
          v12 = -1073741823;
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
    if ( v12 >= 0 && a3 == -50265843 )
      return NdisConvertNdisStatusToNtStatus((unsigned int)v12);
    goto LABEL_41;
  }
  v12 = -1073741637;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_41:
  FlpDereferenceWolProviderInterface(a1);
  return NdisConvertNdisStatusToNtStatus((unsigned int)v12);
}
