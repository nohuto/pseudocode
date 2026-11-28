/*
 * XREFs of Ipv6pUpdateDNSSL @ 0x1C019958C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     GetNextSuffixFromOption @ 0x1C019707C (GetNextSuffixFromOption.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1C0197934 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pFindLeastLifetimeDNSSLEntryUnderLock @ 0x1C0197B84 (Ipv6pFindLeastLifetimeDNSSLEntryUnderLock.c)
 *     Ipv6pInitializeRouterContext @ 0x1C0198460 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C0198778 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C0199350 (Ipv6pTraceRaDnsEvent.c)
 */

void __fastcall Ipv6pUpdateDNSSL(__int64 a1, struct _NET_BUFFER *a2, __int64 a3, int a4, _BYTE *a5)
{
  struct _NET_BUFFER *v5; // rdi
  _DWORD *DataBuffer; // rbx
  unsigned int v9; // r12d
  unsigned int v10; // edx
  ULONG v11; // r15d
  unsigned __int32 v12; // edx
  int v13; // ecx
  __int64 v14; // r13
  __int64 *DNSSLEntry; // rbx
  ULONG v16; // edx
  char *v17; // rax
  unsigned __int8 i; // di
  __int64 v19; // rcx
  unsigned __int8 v20; // dl
  int v21; // edi
  __int64 v22; // rcx
  __int64 **v23; // rax
  __int64 v24; // rdx
  __int64 **v25; // rax
  __int64 **v26; // rcx
  __int64 v27; // rax
  _BYTE *v28; // rax
  unsigned __int8 v29; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v30; // [rsp+42h] [rbp-BEh]
  unsigned __int16 v31; // [rsp+44h] [rbp-BCh]
  ULONG v33; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 *v34; // [rsp+50h] [rbp-B0h]
  _BYTE *v35; // [rsp+58h] [rbp-A8h]
  struct _NET_BUFFER *v36; // [rsp+60h] [rbp-A0h]
  _BYTE Storage[8]; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  char Str2[256]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v40[256]; // [rsp+190h] [rbp+90h] BYREF

  v5 = a2;
  v36 = a2;
  v35 = a5;
  v33 = 0;
  v31 = 0;
  v34 = 0LL;
  DataBuffer = NdisGetDataBuffer(a2, 8u, Storage, 1u, 0);
  NetioAdvanceNetBuffer(v5, 8u);
  v9 = -1;
  v10 = DataBuffer[1];
  v11 = 8 * *((unsigned __int8 *)DataBuffer + 1) - 8;
  if ( v10 != -1 )
  {
    v12 = _byteswap_ulong(v10);
    v13 = 2 * v12;
    if ( (2 * v12) >> 1 != v12 )
      v13 = -1;
    v9 = v13;
  }
  if ( !*(_QWORD *)(a1 + 992) && (int)Ipv6pInitializeRouterContext(a1) < 0 )
  {
    NetioAdvanceNetBuffer(v5, v11);
    Ipv6pTraceRaDnsEvent(12, a1, a3, 0LL, 0LL, 0, 0, 0);
    return;
  }
  v14 = *(_QWORD *)(a1 + 992);
  RtlAcquireScalableWriteLock(v14, &LockHandle);
  DNSSLEntry = (__int64 *)(v14 + 344);
  v30 = 0;
  if ( !v11 )
    goto LABEL_58;
  while ( 1 )
  {
    v16 = v11;
    if ( v11 > 0x100 )
      v16 = 256;
    v17 = (char *)NdisGetDataBuffer(v5, v16, v40, 1u, 0);
    if ( (int)GetNextSuffixFromOption(v17, v11, Str2, &v33) < 0 )
      break;
    NetioAdvanceNetBuffer(v5, v33);
    v11 -= v33;
    for ( i = 0; ; ++i )
    {
      do
      {
        DNSSLEntry = (__int64 *)*DNSSLEntry;
        if ( DNSSLEntry == (__int64 *)(v14 + 344) )
        {
          v20 = v29;
          DNSSLEntry = 0LL;
          goto LABEL_21;
        }
        if ( !a3 )
          break;
        v19 = DNSSLEntry[3] - *(_QWORD *)a3;
        if ( !v19 )
          v19 = DNSSLEntry[4] - *(_QWORD *)(a3 + 8);
      }
      while ( v19 );
      if ( !_stricmp((const char *)DNSSLEntry + 40, Str2) )
        break;
    }
    v20 = i;
    v29 = i;
LABEL_21:
    if ( v9 )
    {
      if ( DNSSLEntry )
      {
        if ( *((_DWORD *)DNSSLEntry + 5) == a4 )
        {
          ++v31;
          v21 = 14;
          goto LABEL_51;
        }
        *((_DWORD *)DNSSLEntry + 5) = a4;
        *((_DWORD *)DNSSLEntry + 4) = v9;
        if ( v30 - v31 == v20 )
        {
          v21 = 7;
          goto LABEL_51;
        }
        v22 = *DNSSLEntry;
        v21 = 5;
        if ( *(__int64 **)(*DNSSLEntry + 8) != DNSSLEntry || (v23 = (__int64 **)DNSSLEntry[1], *v23 != DNSSLEntry) )
          __fastfail(3u);
        *v23 = (__int64 *)v22;
        *(_QWORD *)(v22 + 8) = v23;
      }
      else
      {
        if ( v30 >= 3u )
          goto LABEL_35;
        if ( *(_BYTE *)(v14 + 321) < 3u )
        {
          DNSSLEntry = (__int64 *)Ipv6pCreateDNSSLEntry(Str2, (_OWORD *)a3, v9, a4);
          if ( !DNSSLEntry )
          {
            v21 = 9;
            goto LABEL_51;
          }
          ++*(_BYTE *)(v14 + 321);
        }
        else
        {
          DNSSLEntry = Ipv6pFindLeastLifetimeDNSSLEntryUnderLock(v14, (_QWORD *)a3, v9, a4);
          if ( !DNSSLEntry )
          {
LABEL_35:
            v21 = 8;
            goto LABEL_51;
          }
          if ( (strnlen(Str2, 0x100uLL) & 0xFFFFFFFFFFFFFEFFuLL) == 0 )
          {
            NetioAdvanceNetBuffer(v36, v11);
            Ipv6pTraceRaDnsEvent(11, a1, a3, 0LL, 0LL, 0, 0, 0);
            goto LABEL_58;
          }
          Ipv6pTraceRaDnsEvent(
            6,
            a1,
            a3,
            0LL,
            (__int64)(DNSSLEntry + 5),
            *((_DWORD *)DNSSLEntry + 4),
            *((_DWORD *)DNSSLEntry + 5),
            a4);
          v24 = *DNSSLEntry;
          if ( *(__int64 **)(*DNSSLEntry + 8) != DNSSLEntry || (v25 = (__int64 **)DNSSLEntry[1], *v25 != DNSSLEntry) )
            __fastfail(3u);
          *v25 = (__int64 *)v24;
          *(_QWORD *)(v24 + 8) = v25;
          *((_DWORD *)DNSSLEntry + 5) = a4;
          *((_DWORD *)DNSSLEntry + 4) = v9;
          strcpy_s((char *)DNSSLEntry + 40, 0x100uLL, Str2);
        }
        v21 = 1;
      }
      v26 = (__int64 **)v34;
      if ( v34 )
      {
        v27 = *v34;
        if ( *(__int64 **)(*v34 + 8) != v34 )
          __fastfail(3u);
      }
      else
      {
        v26 = (__int64 **)(v14 + 344);
        v27 = *(_QWORD *)(v14 + 344);
        if ( *(_QWORD *)(v27 + 8) != v14 + 344 )
          __fastfail(3u);
      }
      *DNSSLEntry = v27;
      DNSSLEntry[1] = (__int64)v26;
      *(_QWORD *)(v27 + 8) = DNSSLEntry;
      v28 = v35;
      *v26 = DNSSLEntry;
      v34 = DNSSLEntry;
      *v28 = 1;
    }
    else if ( DNSSLEntry )
    {
      v21 = 2;
      Ipv6pRemoveDNSSLEntryUnderLock(v14, DNSSLEntry);
      *v35 = 1;
    }
    else
    {
      v21 = 10;
    }
LABEL_51:
    Ipv6pTraceRaDnsEvent(v21, a1, a3, 0LL, (__int64)Str2, v9, a4, a4);
    ++v30;
    if ( !v11 )
      goto LABEL_58;
    v5 = v36;
    DNSSLEntry = (__int64 *)(v14 + 344);
  }
  NetioAdvanceNetBuffer(v5, v11);
  Ipv6pTraceRaDnsEvent(11, a1, a3, 0LL, 0LL, 0, 0, 0);
LABEL_58:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
