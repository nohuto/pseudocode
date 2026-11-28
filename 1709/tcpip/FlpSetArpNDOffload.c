/*
 * XREFs of FlpSetArpNDOffload @ 0x1C01A633C
 * Callers:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00A2460 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSetIpAddress @ 0x1C01A65F8 (FlpSetIpAddress.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x1C000AF84 (FlpNdisRequest.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C000F540 (FlpDereferenceWolProviderInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     RtlStringCbLengthW @ 0x1C015AD80 (RtlStringCbLengthW.c)
 */

__int64 __fastcall FlpSetArpNDOffload(__int64 a1, __int16 a2, int a3, __int128 *a4)
{
  unsigned int v8; // edi
  __int64 v9; // r14
  unsigned int v11; // eax
  int v12; // edi
  const wchar_t *v13; // r11
  const void *v14; // r11
  size_t v15; // r8
  unsigned __int8 v16; // al
  _BYTE *v17; // rcx
  __int128 v18; // xmm0
  unsigned __int8 v19; // al
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  int v22; // ecx
  _BYTE *v23; // rax
  size_t pcbLength; // [rsp+40h] [rbp-C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v26[240]; // [rsp+60h] [rbp-A0h] BYREF

  memset(&v26[1], 0, 0xEFuLL);
  if ( a2 == 2 )
  {
    v8 = *(_DWORD *)(a1 + 736);
    v9 = 808LL;
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 740);
    v9 = 812LL;
  }
  *(_DWORD *)v26 = 15729024;
  *(_DWORD *)&v26[8] = 0x10000000;
  if ( a3 != -50265843 )
  {
    v22 = 4;
    goto LABEL_23;
  }
  if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
    return 3221225473LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  v11 = *(_DWORD *)(v9 + a1);
  if ( v11 < v8 )
  {
    *(_DWORD *)(v9 + a1) = v11 + 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v13 = L"ARP Offload";
    if ( a2 != 2 )
      v13 = L"ND Offload";
    v12 = RtlStringCbLengthW(v13, 0x40uLL, &pcbLength);
    if ( v12 < 0 )
      goto LABEL_43;
    *(_WORD *)&v26[16] = pcbLength;
    memmove(&v26[18], v14, (unsigned __int16)pcbLength + 2LL);
    v15 = 6LL;
    if ( a2 == 2 )
    {
      *(_DWORD *)&v26[168] = *((_DWORD *)a4 + 4);
      v16 = *(_BYTE *)(a1 + 986);
      *(_DWORD *)&v26[12] = 1;
      if ( v16 < 6u )
        v15 = v16;
      v17 = &v26[172];
    }
    else
    {
      v18 = *a4;
      v19 = *(_BYTE *)(a1 + 986);
      *(_DWORD *)&v26[12] = 2;
      v20 = a4[2];
      *(_OWORD *)&v26[180] = v18;
      v21 = a4[1];
      *(_OWORD *)&v26[218] = v20;
      *(_OWORD *)&v26[202] = v21;
      if ( v19 < 6u )
        v15 = v19;
      v17 = &v26[196];
    }
    memmove(v17, (const void *)(a1 + 1272), v15);
    v22 = 240;
LABEL_23:
    if ( (a4[3] & 8) != 0 )
    {
      v12 = 0;
    }
    else
    {
      v23 = v26;
      if ( a3 != -50265843 )
        v23 = (char *)a4 + 52;
      v12 = FlpNdisRequest(a1, 0, 1, a3, (__int64)v23, v22, 0LL);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    while ( *(_DWORD *)(a1 + 48) )
      ;
    if ( a3 == -50265843 )
    {
      if ( v12 )
      {
        if ( v12 >= 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xCu,
              (__int64)&WPP_f9eb3f7cb0f13fc3b26f0078711aff41_Traceguids,
              *(_DWORD *)(a1 + 936));
          }
          v12 = -1073741823;
        }
        --*(_DWORD *)(v9 + a1);
      }
      else
      {
        *((_DWORD *)a4 + 13) = *(_DWORD *)&v26[148];
      }
    }
    else
    {
      --*(_DWORD *)(v9 + a1);
      *((_DWORD *)a4 + 13) = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v12 >= 0 && a3 == -50265843 )
      return NdisConvertNdisStatusToNtStatus((unsigned int)v12);
    goto LABEL_43;
  }
  v12 = -1073741637;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_43:
  FlpDereferenceWolProviderInterface(a1);
  return NdisConvertNdisStatusToNtStatus((unsigned int)v12);
}
