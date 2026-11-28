/*
 * XREFs of Ipv6pUpdateDNSSL @ 0x1C01881F4
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     GetNextSuffixFromOption @ 0x1C0185D14 (GetNextSuffixFromOption.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1C0186604 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pFindDNSSLEntryUnderLock @ 0x1C0186854 (Ipv6pFindDNSSLEntryUnderLock.c)
 *     Ipv6pFindLeastLifetimeDNSSLEntryUnderLock @ 0x1C01868EC (Ipv6pFindLeastLifetimeDNSSLEntryUnderLock.c)
 *     Ipv6pInitializeRouterContext @ 0x1C01871C0 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01874C8 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C0188090 (Ipv6pTraceRaDnsEvent.c)
 */

void __fastcall Ipv6pUpdateDNSSL(__int64 a1, struct _NET_BUFFER *a2, _QWORD *a3, int a4, _BYTE *a5)
{
  int v6; // edi
  _DWORD *DataBuffer; // rbx
  unsigned int v10; // r13d
  unsigned int v11; // edx
  ULONG v12; // r15d
  unsigned __int32 v13; // edx
  int v14; // ecx
  __int64 v15; // r14
  struct _NET_BUFFER *v16; // rbx
  ULONG v17; // edx
  char *v18; // rax
  unsigned int v19; // edx
  int NextSuffixFromOption; // eax
  struct _NET_BUFFER *v21; // rcx
  char *DNSSLEntryUnderLock; // rax
  unsigned int *DNSSLEntry; // rbx
  int v24; // edi
  __int64 v25; // rcx
  __int64 *v26; // rax
  size_t v27; // rax
  _QWORD *v28; // rdx
  void **v29; // rax
  _QWORD *v30; // rcx
  __int64 v31; // rax
  _BYTE *v32; // rax
  unsigned __int16 v33; // [rsp+40h] [rbp-C0h]
  char v34[2]; // [rsp+42h] [rbp-BEh] BYREF
  unsigned __int16 v35; // [rsp+44h] [rbp-BCh]
  ULONG v36; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+4Ch] [rbp-B4h]
  unsigned int *v38; // [rsp+50h] [rbp-B0h]
  _BYTE *v39; // [rsp+58h] [rbp-A8h]
  PNET_BUFFER NetBuffer; // [rsp+60h] [rbp-A0h]
  char Storage[8]; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  char Str[256]; // [rsp+90h] [rbp-70h] BYREF
  char v44[256]; // [rsp+190h] [rbp+90h] BYREF

  v39 = a5;
  v6 = a4;
  v37 = a4;
  NetBuffer = a2;
  v36 = 0;
  v35 = 0;
  v38 = 0LL;
  DataBuffer = NdisGetDataBuffer(a2, 8u, Storage, 1u, 0);
  NetioAdvanceNetBuffer(a2, 8u);
  v10 = -1;
  v11 = DataBuffer[1];
  v12 = 8 * *((unsigned __int8 *)DataBuffer + 1) - 8;
  if ( v11 != -1 )
  {
    v13 = _byteswap_ulong(v11);
    v14 = 2 * v13;
    if ( (2 * v13) >> 1 != v13 )
      v14 = -1;
    v10 = v14;
  }
  if ( !*(_QWORD *)(a1 + 992) && (int)Ipv6pInitializeRouterContext(a1) < 0 )
  {
    NetioAdvanceNetBuffer(a2, v12);
    Ipv6pTraceRaDnsEvent(12, a1, (__int64)a3, 0LL, 0LL, 0, 0, 0);
    return;
  }
  v15 = *(_QWORD *)(a1 + 992);
  RtlAcquireScalableWriteLock(v15, &LockHandle);
  v33 = 0;
  if ( !v12 )
    goto LABEL_50;
  while ( 1 )
  {
    v16 = NetBuffer;
    v17 = v12;
    if ( v12 > 0x100 )
      v17 = 256;
    v18 = (char *)NdisGetDataBuffer(NetBuffer, v17, v44, 1u, 0);
    v19 = v12;
    if ( v12 > 0x100 )
      v19 = 256;
    NextSuffixFromOption = GetNextSuffixFromOption(v18, v19, Str, &v36);
    v21 = v16;
    if ( NextSuffixFromOption < 0 )
      break;
    NetioAdvanceNetBuffer(v16, v36);
    v12 -= v36;
    DNSSLEntryUnderLock = (char *)Ipv6pFindDNSSLEntryUnderLock(v15, a3, Str, v34);
    DNSSLEntry = (unsigned int *)DNSSLEntryUnderLock;
    if ( v10 )
    {
      if ( DNSSLEntryUnderLock )
      {
        if ( *((_DWORD *)DNSSLEntryUnderLock + 5) == v6 )
        {
          ++v35;
          v24 = 14;
          goto LABEL_44;
        }
        *((_DWORD *)DNSSLEntryUnderLock + 4) = v10;
        *((_DWORD *)DNSSLEntryUnderLock + 5) = v6;
        if ( v33 - v35 == (unsigned __int8)v34[0] )
        {
          v24 = 7;
          goto LABEL_44;
        }
        v25 = *(_QWORD *)DNSSLEntryUnderLock;
        v24 = 5;
        v26 = (__int64 *)*((_QWORD *)DNSSLEntryUnderLock + 1);
        if ( *(unsigned int **)(*(_QWORD *)DNSSLEntry + 8LL) != DNSSLEntry || (unsigned int *)*v26 != DNSSLEntry )
          __fastfail(3u);
        *v26 = v25;
        *(_QWORD *)(v25 + 8) = v26;
      }
      else
      {
        if ( v33 >= 3u )
          goto LABEL_27;
        if ( *(_BYTE *)(v15 + 321) < 3u )
        {
          DNSSLEntry = (unsigned int *)Ipv6pCreateDNSSLEntry(Str, a3, v10, v6);
          if ( !DNSSLEntry )
          {
            v24 = 9;
            goto LABEL_44;
          }
          ++*(_BYTE *)(v15 + 321);
        }
        else
        {
          DNSSLEntry = (unsigned int *)Ipv6pFindLeastLifetimeDNSSLEntryUnderLock(v15, a3, v10, v6);
          if ( !DNSSLEntry )
          {
LABEL_27:
            v24 = 8;
            goto LABEL_44;
          }
          v27 = strnlen(Str, 0x100uLL);
          if ( !v27 || v27 == 256 )
          {
            v21 = NetBuffer;
            break;
          }
          Ipv6pTraceRaDnsEvent(6, a1, (__int64)a3, 0LL, (__int64)(DNSSLEntry + 10), DNSSLEntry[4], DNSSLEntry[5], v6);
          v28 = *(_QWORD **)DNSSLEntry;
          v29 = (void **)*((_QWORD *)DNSSLEntry + 1);
          if ( *(unsigned int **)(*(_QWORD *)DNSSLEntry + 8LL) != DNSSLEntry || *v29 != DNSSLEntry )
            __fastfail(3u);
          *v29 = v28;
          v28[1] = v29;
          DNSSLEntry[4] = v10;
          DNSSLEntry[5] = v6;
          strcpy_s((char *)DNSSLEntry + 40, 0x100uLL, Str);
        }
        v24 = 1;
      }
      v30 = v38;
      if ( v38 )
      {
        v31 = *(_QWORD *)v38;
        if ( *(unsigned int **)(*(_QWORD *)v38 + 8LL) != v38 )
          __fastfail(3u);
      }
      else
      {
        v30 = (_QWORD *)(v15 + 344);
        v31 = *(_QWORD *)(v15 + 344);
        if ( *(_QWORD *)(v31 + 8) != v15 + 344 )
          __fastfail(3u);
      }
      *(_QWORD *)DNSSLEntry = v31;
      *((_QWORD *)DNSSLEntry + 1) = v30;
      *(_QWORD *)(v31 + 8) = DNSSLEntry;
      v32 = v39;
      *v30 = DNSSLEntry;
      v38 = DNSSLEntry;
      *v32 = 1;
    }
    else if ( DNSSLEntryUnderLock )
    {
      v24 = 2;
      Ipv6pRemoveDNSSLEntryUnderLock(v15, (__int64 *)DNSSLEntryUnderLock);
      *v39 = 1;
    }
    else
    {
      v24 = 10;
    }
LABEL_44:
    Ipv6pTraceRaDnsEvent(v24, a1, (__int64)a3, 0LL, (__int64)Str, v10, v37, v37);
    ++v33;
    if ( !v12 )
      goto LABEL_50;
    v6 = v37;
  }
  NetioAdvanceNetBuffer(v21, v12);
  Ipv6pTraceRaDnsEvent(11, a1, (__int64)a3, 0LL, 0LL, 0, 0, 0);
LABEL_50:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
