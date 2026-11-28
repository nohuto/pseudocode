/*
 * XREFs of TcpIoControlEndpoint @ 0x1C00600D4
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C005F890 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     AleInspectBindRequest @ 0x1C001AB28 (AleInspectBindRequest.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0092468 (IN6ADDR_SETV4MAPPED.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpQuerySecurityEndpoint @ 0x1C012A9D8 (TcpQuerySecurityEndpoint.c)
 *     TcpSetSecurityEndpoint @ 0x1C012AB2C (TcpSetSecurityEndpoint.c)
 */

__int64 __fastcall TcpIoControlEndpoint(volatile signed __int32 *SpinLock, _QWORD *a2)
{
  int v2; // eax
  unsigned __int64 v5; // rdx
  unsigned __int16 v6; // r8
  _WORD *v7; // rax
  unsigned __int64 v8; // rcx
  UCHAR v9; // cl
  int v10; // edi
  __int64 v11; // rcx
  __int128 *v12; // rdi
  __int64 v13; // r14
  __int64 v14; // r13
  __int64 v15; // rax
  _QWORD *v16; // rsi
  __int128 v17; // xmm0
  __int64 v18; // rbp
  __int64 v19; // r13
  _WORD *v20; // r14
  int v21; // eax
  KIRQL v23; // al
  int v24; // r8d
  KIRQL v25; // r14
  unsigned __int16 v26; // cx
  UCHAR v27; // dl
  KSPIN_LOCK v28; // rax
  __int128 *v29; // rdx
  unsigned int v30; // eax
  __int64 v31; // r9
  __int64 v32; // r10
  int v33; // r8d
  _WORD *v34; // rcx
  __int128 v35; // xmm0
  __int128 *v36; // rdx
  int v37; // r15d
  unsigned __int16 v38; // cx
  UCHAR v39; // cl
  __int64 v40; // rax
  __int64 v41; // rax
  __int16 v42; // cx
  __int64 v43; // r9
  __int64 v44; // r8
  unsigned int SecurityEndpoint; // eax
  __int64 v46; // r9
  __int64 v47; // r8
  __int128 v48; // [rsp+30h] [rbp-58h] BYREF

  v2 = *((_DWORD *)a2 + 6);
  if ( v2 == 8 )
  {
    v5 = a2[5];
    v6 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
    if ( !v5 || (v7 = (_WORD *)a2[4]) == 0LL )
    {
      v10 = -1073741306;
LABEL_12:
      if ( v10 >= 0 )
      {
        v11 = TcpEndpointWorkQueueContextPool;
        v12 = (__int128 *)a2[4];
        v13 = a2[1];
        v14 = *a2;
        a2[9] = 0LL;
        v15 = FsbAllocate(v11, v5);
        v16 = (_QWORD *)v15;
        if ( v15 )
        {
          *(_QWORD *)(v15 + 8) = SpinLock;
          _InterlockedIncrement(SpinLock + 2);
          *(_QWORD *)(v15 + 16) = v14;
          *(_QWORD *)(v15 + 24) = v13;
          v17 = *v12;
          if ( *(_WORD *)v12 == 2 )
          {
            *(_OWORD *)(v15 + 52) = v17;
          }
          else
          {
            *(_OWORD *)(v15 + 52) = v17;
            *(_QWORD *)(v15 + 68) = *((_QWORD *)v12 + 2);
            *(_DWORD *)(v15 + 76) = *((_DWORD *)v12 + 6);
          }
          *(_WORD *)(v15 + 80) = 0;
          *(_QWORD *)(v15 + 88) = 0LL;
          v10 = 259;
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpBindEndpointWorkQueue, v15);
          }
          else
          {
            *(_QWORD *)v15 = 0LL;
            do
            {
              v18 = (__int64)v16;
              v16 = (_QWORD *)*v16;
              v19 = *(_QWORD *)(v18 + 8);
              KeWaitForSingleObject((PVOID)(v19 + 232), Executive, 0, 0, 0LL);
              v20 = (_WORD *)(v18 + 52);
              if ( *(_WORD *)(v18 + 52) == 23
                && !*(_WORD *)(v18 + 60)
                && !*(_WORD *)(v18 + 62)
                && !*(_WORD *)(v18 + 64)
                && !*(_WORD *)(v18 + 66)
                && !*(_WORD *)(v18 + 68)
                && *(_WORD *)(v18 + 70) == 0xFFFF )
              {
                v41 = v18 + 60;
                if ( *v20 != 23 )
                  v41 = v18 + 56;
                v42 = *(_WORD *)(v18 + 54);
                *(_DWORD *)(v18 + 56) = *(_DWORD *)(v41 + 12);
                *v20 = 2;
                *(_WORD *)(v18 + 54) = v42;
                *(_QWORD *)(v18 + 60) = 0LL;
                *(_BYTE *)(v18 + 81) = 1;
              }
              v21 = AleInspectBindRequest(
                      *(_QWORD *)(v19 + 72),
                      (__int64)TcpBindEndpointRequestInspectComplete,
                      v18,
                      (unsigned __int16 *)(v18 + 52),
                      (_QWORD *)(v18 + 88),
                      (_BYTE *)(v18 + 80));
              if ( v21 != 259 )
                TcpBindEndpointRequestInspectComplete(
                  v18,
                  v21,
                  *(_BYTE *)(v18 + 80),
                  (__int128 *)(v18 + 52),
                  *(_QWORD *)(v18 + 88));
            }
            while ( v16 );
          }
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      return (unsigned int)v10;
    }
    if ( *v7 == 2 )
    {
      v8 = 16LL;
    }
    else
    {
      if ( *v7 != 23 )
        return (unsigned int)-1073741305;
      v8 = 28LL;
    }
    if ( v5 >= v8 )
    {
      if ( v6 >= 0x23u )
        v9 = 0;
      else
        v9 = sockaddr_size[v6];
      if ( v5 >= v9 )
      {
        v10 = 0;
        goto LABEL_12;
      }
      return (unsigned int)-1073741306;
    }
    return (unsigned int)-1073741305;
  }
  if ( v2 != 16 )
  {
    switch ( v2 )
    {
      case 24:
        if ( a2[5] < 8uLL )
          return (unsigned int)-1073741306;
        v46 = a2[4];
        v47 = a2[1];
        a2[9] = 0LL;
        SecurityEndpoint = TcpSetSecurityEndpoint(SpinLock, *a2, v47, v46);
        break;
      case 32:
        if ( a2[7] < 8uLL )
          return (unsigned int)-1073741306;
        v43 = a2[6];
        v44 = a2[1];
        a2[9] = 0LL;
        SecurityEndpoint = TcpQuerySecurityEndpoint(SpinLock, *a2, v44, v43);
        break;
      case 400:
        if ( a2[7] >= 0x38uLL )
        {
          memset((void *)a2[6], 0, 0x38uLL);
          a2[9] = 56LL;
          return 0;
        }
        return (unsigned int)-1073741306;
      default:
        return (unsigned int)-1073741637;
    }
    return SecurityEndpoint;
  }
  v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v24 = *((_DWORD *)SpinLock + 3);
  v25 = v23;
  if ( (v24 & 1) != 0 )
  {
    v26 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
    if ( v26 >= 0x23u )
      v27 = 0;
    else
      v27 = sockaddr_size[v26];
    if ( a2[7] < (unsigned __int64)v27 )
    {
      v10 = -1073741789;
    }
    else
    {
      v28 = *((_QWORD *)SpinLock + 11);
      if ( v28 )
      {
        v40 = *(_QWORD *)(v28 + 16);
        v29 = *(__int128 **)v40;
        v30 = *(_DWORD *)(v40 + 8);
      }
      else
      {
        v29 = (__int128 *)&in6addr_any;
        if ( v26 != 23 )
          v29 = (__int128 *)&in4addr_any;
        v30 = 0;
      }
      v31 = *((unsigned __int16 *)SpinLock + 53);
      v32 = a2[6];
      v33 = ((unsigned __int8)v24 >> 3) & 1;
      if ( v26 == 23 )
      {
        if ( (_BYTE)v33 )
        {
          IN6ADDR_SETV4MAPPED(a2[6], v29, v30, v31);
        }
        else
        {
          *(_WORD *)v32 = 23;
          v34 = (_WORD *)(v32 + 8);
          *(_WORD *)(v32 + 2) = v31;
          *(_DWORD *)(v32 + 4) = 0;
          v35 = *v29;
          *(_DWORD *)(v32 + 24) = v30;
          *(_OWORD *)(v32 + 8) = v35;
          if ( *(_BYTE *)(v32 + 8) == 0xFF )
          {
            v37 = *(_BYTE *)(v32 + 9) & 0xF;
          }
          else
          {
            v36 = (__int128 *)(v32 + 8);
            if ( ((unsigned __int8)v34 & 1) != 0 )
            {
              v48 = v35;
              v36 = &v48;
            }
            if ( (*(_BYTE *)v36 != 0xFE || (*((_BYTE *)v36 + 1) & 0xC0) != 0x80)
              && (*(_WORD *)v36
               || *((_WORD *)v36 + 1)
               || *((_WORD *)v36 + 2)
               || *((_WORD *)v36 + 3)
               || *((_WORD *)v36 + 4)
               || *((_WORD *)v36 + 5)
               || *((_WORD *)v36 + 6)
               || *((_WORD *)v36 + 7) != 256) )
            {
              if ( *(_BYTE *)v36 != 0xFE || (v37 = 5, (*((_BYTE *)v36 + 1) & 0xC0) != 0xC0) )
                v37 = 14;
            }
            else
            {
              v37 = 2;
            }
          }
          if ( !*v34
            && !*(_WORD *)(v32 + 10)
            && !*(_WORD *)(v32 + 12)
            && !*(_WORD *)(v32 + 14)
            && !*(_WORD *)(v32 + 16)
            && !*(_WORD *)(v32 + 18)
            && !*(_WORD *)(v32 + 20)
            && *(_WORD *)(v32 + 22) == 256
            || v37 == 14 )
          {
            *(_DWORD *)(v32 + 24) = 0;
          }
          if ( *(_DWORD *)(v32 + 24) >> 28 == v37 )
            *(_DWORD *)(v32 + 24) &= 0xFFFFFFFu;
        }
      }
      else
      {
        *(_DWORD *)(v32 + 4) = *(_DWORD *)v29;
        *(_WORD *)v32 = 2;
        *(_WORD *)(v32 + 2) = v31;
        *(_QWORD *)(v32 + 8) = 0LL;
      }
      v38 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
      if ( v38 >= 0x23u )
        v39 = 0;
      else
        v39 = sockaddr_size[v38];
      v10 = 0;
      a2[9] = v39;
    }
  }
  else
  {
    v10 = -1073741255;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v25);
  return (unsigned int)v10;
}
