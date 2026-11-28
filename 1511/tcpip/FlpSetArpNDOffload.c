/*
 * XREFs of FlpSetArpNDOffload @ 0x1C0081D60
 * Callers:
 *     FlpSetIpAddress @ 0x1C0081AFC (FlpSetIpAddress.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C009C9D8 (FlpFlushQueuedPmRemoveOids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     RtlStringCbLengthW @ 0x1C0081FE8 (RtlStringCbLengthW.c)
 *     FlpNdisRequest @ 0x1C009ACCC (FlpNdisRequest.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C009BF30 (FlpDereferenceWolProviderInterface.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 __fastcall FlpSetArpNDOffload(__int64 a1, __int16 a2, int a3, __int128 *a4)
{
  unsigned int v8; // ebx
  unsigned int *v9; // r14
  int v10; // r13d
  const wchar_t *v11; // rcx
  NTSTATUS v12; // ebx
  const wchar_t *v13; // rdx
  size_t v14; // r8
  __int128 v15; // xmm0
  unsigned __int8 v16; // al
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  _BYTE *v19; // rcx
  _BYTE *v20; // rax
  unsigned __int8 v22; // al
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
    goto LABEL_16;
  }
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    RtlAcquireWriteLock(a1 + 40, &LockHandle);
    if ( *v9 >= v8 )
    {
      v12 = -1073741637;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      ++*v9;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v11 = L"ARP Offload";
      if ( a2 != 2 )
        v11 = L"ND Offload";
      v12 = RtlStringCbLengthW(v11, 0x40uLL, &pcbLength);
      if ( v12 >= 0 )
      {
        *(_WORD *)&v25[16] = pcbLength;
        v13 = L"ARP Offload";
        if ( a2 != 2 )
          v13 = L"ND Offload";
        memmove(&v25[18], v13, (unsigned __int16)pcbLength + 2LL);
        v14 = 6LL;
        if ( a2 == 2 )
        {
          *(_DWORD *)&v25[168] = *((_DWORD *)a4 + 4);
          v22 = *(_BYTE *)(a1 + 986);
          *(_DWORD *)&v25[12] = 1;
          if ( v22 < 6u )
            v14 = v22;
          v19 = &v25[172];
        }
        else
        {
          v15 = *a4;
          v16 = *(_BYTE *)(a1 + 986);
          *(_DWORD *)&v25[12] = 2;
          v17 = a4[2];
          *(_OWORD *)&v25[180] = v15;
          v18 = a4[1];
          *(_OWORD *)&v25[218] = v17;
          *(_OWORD *)&v25[202] = v18;
          if ( v16 < 6u )
            v14 = v16;
          v19 = &v25[196];
        }
        memmove(v19, (const void *)(a1 + 1264), v14);
LABEL_16:
        if ( (a4[3] & 8) != 0 )
        {
          v12 = 0;
        }
        else
        {
          v20 = v25;
          if ( a3 != -50265843 )
            v20 = (char *)a4 + 52;
          v12 = FlpNdisRequest(a1, 0, 1, a3, (__int64)v20, v10, 0LL);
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
                  12LL,
                  &WPP_98af5f3de7a03674eeddd005d9ea8600_Traceguids,
                  *(unsigned int *)(a1 + 936));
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
          return (unsigned int)v12;
      }
    }
    FlpDereferenceWolProviderInterface(a1);
    return (unsigned int)v12;
  }
  return 3221225473LL;
}
