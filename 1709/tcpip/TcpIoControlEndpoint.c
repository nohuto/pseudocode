/*
 * XREFs of TcpIoControlEndpoint @ 0x1C0073484
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C00729D0 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00717A0 (TcpBindEndpointRequestInspectComplete.c)
 *     AleInspectBindRequest @ 0x1C0075824 (AleInspectBindRequest.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C009D038 (IN6ADDR_SETV4MAPPED.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     TcpQuerySecurityEndpoint @ 0x1C01300B4 (TcpQuerySecurityEndpoint.c)
 *     TcpSetSecurityEndpoint @ 0x1C0130214 (TcpSetSecurityEndpoint.c)
 */

__int64 __fastcall TcpIoControlEndpoint(unsigned __int16 *SpinLock, _QWORD *a2)
{
  int v2; // eax
  KIRQL v5; // al
  int v6; // r9d
  KIRQL v7; // r12
  unsigned __int16 v8; // r8
  UCHAR v9; // cl
  KSPIN_LOCK v10; // rax
  __int128 *v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // r10
  unsigned int v14; // ecx
  __int64 v15; // r9
  int v16; // ecx
  _WORD *v17; // rcx
  __int128 v18; // xmm0
  __int128 *v19; // rdx
  int v20; // r14d
  unsigned __int16 v21; // cx
  UCHAR v22; // cl
  int v23; // edi
  unsigned __int64 v25; // rdx
  unsigned __int16 v26; // r8
  __int16 *v27; // rax
  __int16 v28; // cx
  unsigned __int64 v29; // rax
  UCHAR v30; // cl
  __int64 v31; // rcx
  __int128 *v32; // rdi
  __int64 v33; // r12
  __int64 v34; // rax
  _QWORD *v35; // rsi
  __int128 v36; // xmm0
  __int64 v37; // rbp
  _WORD *v38; // r12
  int v39; // edx
  __int64 v40; // rax
  __int64 v41; // rax
  __int16 v42; // cx
  __int64 v43; // r9
  __int64 v44; // r8
  unsigned int SecurityEndpoint; // eax
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // [rsp+38h] [rbp-80h]
  __int64 v49; // [rsp+40h] [rbp-78h]
  __int64 v50; // [rsp+40h] [rbp-78h]
  int v51; // [rsp+48h] [rbp-70h]
  __int128 v52; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v53[2]; // [rsp+60h] [rbp-58h] BYREF

  v2 = *((_DWORD *)a2 + 6);
  if ( v2 != 8 )
  {
    switch ( v2 )
    {
      case 16:
        v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        v6 = *((_DWORD *)SpinLock + 3);
        v7 = v5;
        if ( (v6 & 1) != 0 )
        {
          v8 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
          if ( v8 >= 0x23u )
            v9 = 0;
          else
            v9 = sockaddr_size[v8];
          if ( a2[7] < (unsigned __int64)v9 )
          {
            v23 = -1073741789;
          }
          else
          {
            v10 = *((_QWORD *)SpinLock + 11);
            if ( v10 )
            {
              v40 = *(_QWORD *)(v10 + 16);
              v11 = *(__int128 **)v40;
              v12 = *(_DWORD *)(v40 + 8);
            }
            else
            {
              v11 = (__int128 *)&in6addr_any;
              v12 = 0;
              if ( v8 != 23 )
                v11 = (__int128 *)&in4addr_any;
            }
            v13 = a2[6];
            v14 = (unsigned __int8)v6;
            v15 = SpinLock[53];
            v16 = (v14 >> 3) & 1;
            if ( v8 == 23 )
            {
              if ( (_BYTE)v16 )
              {
                IN6ADDR_SETV4MAPPED(a2[6], v11, v12, v15);
              }
              else
              {
                *(_WORD *)v13 = 23;
                v17 = (_WORD *)(v13 + 8);
                *(_WORD *)(v13 + 2) = v15;
                *(_DWORD *)(v13 + 4) = 0;
                v18 = *v11;
                *(_DWORD *)(v13 + 24) = v12;
                *(_OWORD *)(v13 + 8) = v18;
                if ( *(_BYTE *)(v13 + 8) == 0xFF )
                {
                  v20 = *(_BYTE *)(v13 + 9) & 0xF;
                }
                else
                {
                  v19 = (__int128 *)(v13 + 8);
                  if ( ((unsigned __int8)v17 & 1) != 0 )
                  {
                    v52 = v18;
                    v19 = &v52;
                  }
                  if ( (*(_BYTE *)v19 != 0xFE || (*((_BYTE *)v19 + 1) & 0xC0) != 0x80)
                    && (*(_WORD *)v19
                     || *((_WORD *)v19 + 1)
                     || *((_WORD *)v19 + 2)
                     || *((_WORD *)v19 + 3)
                     || *((_WORD *)v19 + 4)
                     || *((_WORD *)v19 + 5)
                     || *((_WORD *)v19 + 6)
                     || *((_WORD *)v19 + 7) != 256) )
                  {
                    if ( *(_BYTE *)v19 != 0xFE || (v20 = 5, (*((_BYTE *)v19 + 1) & 0xC0) != 0xC0) )
                      v20 = 14;
                  }
                  else
                  {
                    v20 = 2;
                  }
                }
                if ( !*v17
                  && !*(_WORD *)(v13 + 10)
                  && !*(_WORD *)(v13 + 12)
                  && !*(_WORD *)(v13 + 14)
                  && !*(_WORD *)(v13 + 16)
                  && !*(_WORD *)(v13 + 18)
                  && !*(_WORD *)(v13 + 20)
                  && *(_WORD *)(v13 + 22) == 256
                  || v20 == 14 )
                {
                  *(_DWORD *)(v13 + 24) = 0;
                }
                if ( *(_DWORD *)(v13 + 24) >> 28 == v20 )
                  *(_DWORD *)(v13 + 24) &= 0xFFFFFFFu;
              }
            }
            else
            {
              *(_DWORD *)(v13 + 4) = *(_DWORD *)v11;
              *(_WORD *)v13 = 2;
              *(_WORD *)(v13 + 2) = v15;
              *(_QWORD *)(v13 + 8) = 0LL;
            }
            v21 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
            if ( v21 >= 0x23u )
              v22 = 0;
            else
              v22 = sockaddr_size[v21];
            v23 = 0;
            a2[9] = v22;
          }
        }
        else
        {
          v23 = -1073741255;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
        return (unsigned int)v23;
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
  v25 = a2[5];
  v26 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
  if ( v25 && (v27 = (__int16 *)a2[4]) != 0LL )
  {
    v28 = *v27;
    if ( *v27 != 23 && v28 != 2 )
      return (unsigned int)-1073741305;
    v29 = 28LL;
    if ( v28 != 23 )
      v29 = 16LL;
    if ( v25 < v29 )
      return (unsigned int)-1073741305;
    if ( v26 >= 0x23u )
      v30 = 0;
    else
      v30 = sockaddr_size[v26];
    if ( v25 < v30 )
      return (unsigned int)-1073741306;
    v23 = 0;
  }
  else
  {
    v23 = -1073741306;
  }
  if ( v23 >= 0 )
  {
    v31 = TcpEndpointWorkQueueContextPool;
    v32 = (__int128 *)a2[4];
    v33 = a2[1];
    v49 = *a2;
    a2[9] = 0LL;
    v34 = FsbAllocate(v31);
    v35 = (_QWORD *)v34;
    if ( v34 )
    {
      *(_QWORD *)(v34 + 8) = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      *(_QWORD *)(v34 + 16) = v49;
      *(_QWORD *)(v34 + 24) = v33;
      v36 = *v32;
      if ( *(_WORD *)v32 == 2 )
      {
        *(_OWORD *)(v34 + 52) = v36;
      }
      else
      {
        *(_OWORD *)(v34 + 52) = v36;
        *(_QWORD *)(v34 + 68) = *((_QWORD *)v32 + 2);
        *(_DWORD *)(v34 + 76) = *((_DWORD *)v32 + 6);
      }
      *(_WORD *)(v34 + 80) = 0;
      *(_QWORD *)(v34 + 88) = 0LL;
      v23 = 259;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpBindEndpointWorkQueue, v34);
      }
      else
      {
        *(_QWORD *)v34 = 0LL;
        do
        {
          v37 = (__int64)v35;
          v35 = (_QWORD *)*v35;
          v50 = *(_QWORD *)(v37 + 8);
          KeWaitForSingleObject((PVOID)(v50 + 232), Executive, 0, 0, 0LL);
          v38 = (_WORD *)(v37 + 52);
          if ( *(_WORD *)(v37 + 52) == 23
            && !*(_WORD *)(v37 + 60)
            && !*(_WORD *)(v37 + 62)
            && !*(_WORD *)(v37 + 64)
            && !*(_WORD *)(v37 + 66)
            && !*(_WORD *)(v37 + 68)
            && *(_WORD *)(v37 + 70) == 0xFFFF )
          {
            v41 = 20LL;
            v42 = *(_WORD *)(v37 + 54);
            if ( *v38 != 23 )
              v41 = 16LL;
            *(_DWORD *)(v37 + 56) = *(_DWORD *)(v41 + v37 + 52);
            *v38 = 2;
            *(_WORD *)(v37 + 54) = v42;
            *(_QWORD *)(v37 + 60) = 0LL;
            *(_BYTE *)(v37 + 81) = 1;
          }
          *(_QWORD *)&v52 = *(_QWORD *)(v50 + 72);
          v39 = AleInspectBindRequest(
                  v52,
                  (unsigned int)TcpBindEndpointRequestInspectComplete,
                  v37,
                  (int)v37 + 52,
                  v37 + 88,
                  v37 + 80);
          v51 = v39;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
          {
            LODWORD(v48) = v39;
            v53[1] = 0LL;
            v53[0] = v50;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v53,
              v50,
              v52,
              20,
              v39 >= 0,
              v48);
            v39 = v51;
          }
          if ( v39 != 259 )
            TcpBindEndpointRequestInspectComplete(
              v37,
              v39,
              *(_BYTE *)(v37 + 80),
              (__int128 *)(v37 + 52),
              *(_QWORD *)(v37 + 88));
        }
        while ( v35 );
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v23;
}
