/*
 * XREFs of TcpResolveConnectRequestToPathAndAf @ 0x1C008B85C
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C008B410 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0123C80 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C009D038 (IN6ADDR_SETV4MAPPED.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     InetInheritSessionInformationAf @ 0x1C01B1D30 (InetInheritSessionInformationAf.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C01B1EF8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01B2080 (InetResolveSockAddrPairToPathAndAf.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r15
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rbx
  _DWORD *v14; // r11
  __int64 v15; // r10
  __int64 *v16; // r9
  unsigned int v17; // r8d
  int v18; // r8d
  __int16 v19; // cx
  __int64 v20; // rax
  __int64 v21; // r14
  __int64 v22; // r15
  __int64 v23; // rax
  int v24; // ebx
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int v27; // ebx
  __int64 v29; // r14
  __int64 v30; // r8
  __int64 v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // xmm1_8
  __int64 v42; // rcx
  KIRQL v43; // r14
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  ADDRESS_FAMILY *v47; // r10
  UCHAR v48; // al
  int v49; // edx
  __int64 v50; // r8
  __int64 v51; // r10
  __int64 v52; // r8
  ADDRESS_FAMILY *v53; // r10
  UCHAR v54; // al
  int v55; // edx
  __int64 v56; // r8
  __int64 v57; // r10
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // rax
  __int64 v61; // rcx
  int v62; // eax
  __int64 v63; // xmm1_8
  _QWORD *v64; // r8
  __int64 v65; // rdx
  __int64 v66; // rax
  _QWORD *v67; // rcx
  __int64 v68; // r10
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // r8
  ADDRESS_FAMILY *v72; // r10
  UCHAR v73; // al
  int v74; // edx
  __int64 v75; // r8
  __int64 v76; // r10
  int v77; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v78; // [rsp+80h] [rbp-80h] BYREF
  KIRQL NewIrql; // [rsp+81h] [rbp-7Fh]
  __int64 v80; // [rsp+88h] [rbp-78h]
  int v81; // [rsp+90h] [rbp-70h]
  _DWORD *v82; // [rsp+98h] [rbp-68h]
  __int64 v83; // [rsp+A0h] [rbp-60h]
  __int64 v84; // [rsp+A8h] [rbp-58h]
  __int128 v85; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v86; // [rsp+C0h] [rbp-40h]
  int v87; // [rsp+C8h] [rbp-38h]
  __int64 *v88; // [rsp+D0h] [rbp-30h]
  __int64 v89; // [rsp+D8h] [rbp-28h]
  __int64 v90; // [rsp+E0h] [rbp-20h]
  _QWORD *v91; // [rsp+E8h] [rbp-18h]
  __int64 v92; // [rsp+F0h] [rbp-10h]
  _QWORD v93[3]; // [rsp+F8h] [rbp-8h] BYREF
  char v94; // [rsp+110h] [rbp+10h]
  _QWORD v95[20]; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v97[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v98[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v99[2]; // [rsp+1F8h] [rbp+F8h] BYREF

  v2 = 0LL;
  v91 = (_QWORD *)a2;
  v78 = 0;
  v4 = *(_QWORD *)(a1 + 504);
  v6 = *(_QWORD *)(v4 + 72);
  if ( v6 )
  {
    *(_WORD *)(v4 + 194) = *(_WORD *)(v6 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 504) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL) + 104LL);
    v58 = *(_QWORD *)(a1 + 504);
    if ( (*(_DWORD *)(*(_QWORD *)(v58 + 72) + 28LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v58 + 156) == 23 )
      {
        v59 = *(unsigned int *)(v58 + 180);
        v60 = 164LL;
      }
      else
      {
        v59 = 0LL;
        v60 = 160LL;
      }
      IN6ADDR_SETV4MAPPED(&v85, v60 + v58, v59, *(unsigned __int16 *)(v58 + 158));
      v61 = *(_QWORD *)(a1 + 504);
      v62 = v87;
      v63 = v86;
      *(_OWORD *)(v61 + 156) = v85;
      *(_QWORD *)(v61 + 172) = v63;
      *(_DWORD *)(v61 + 180) = v62;
    }
    v64 = *(_QWORD **)(a1 + 504);
    v65 = v64[9];
    v27 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            (unsigned int)&TcpInetTransport,
            *(unsigned __int16 *)(v65 + 112),
            v64[28],
            v64[27],
            *(_QWORD *)(v65 + 96),
            (*(_DWORD *)(v65 + 28) & 8) != 0,
            (__int64)v64 + 156,
            *(_QWORD *)(a1 + 664),
            a1,
            *(_QWORD *)(a1 + 672),
            v65 + 256,
            *(_QWORD *)(v65 + 40),
            (__int64)(v64 + 25),
            a2);
    if ( (v27 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 504) + 200LL) )
        return v27;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*(_QWORD *)(a1 + 672));
      v66 = *(_QWORD *)(a1 + 504);
      v67 = *(_QWORD **)(v66 + 72);
      v68 = *(_QWORD *)(v66 + 200);
      if ( v67[5] == v68 )
      {
        v2 = v67[32];
      }
      else if ( v68 == v67[35] )
      {
        v2 = v67[34];
      }
      InetInheritSessionInformationAf(*(_QWORD *)(v66 + 200), v2, a1 + 672, &v78, v77);
      v36 = v78;
      goto LABEL_66;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return v27;
    v43 = KfRaiseIrql(2u);
    v69 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL);
    v70 = *(_DWORD *)(v69 + 28) >> 3;
    LOBYTE(v70) = (*(_DWORD *)(v69 + 28) & 8) != 0;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(v69 + 40),
      v70,
      *(_QWORD *)(v69 + 96),
      *(unsigned __int16 *)(v69 + 114));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v71 = *(_QWORD *)(a1 + 504);
      v99[1] = 0LL;
      v99[0] = a1;
      SOCKADDR_SIZE(*(_WORD *)(v71 + 156));
      v73 = SOCKADDR_SIZE(*v72);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
        (unsigned int)v99,
        v73,
        v76,
        v74,
        v75,
        v27,
        0,
        0,
        a1);
    }
LABEL_117:
    KeLowerIrql(v43);
    return v27;
  }
  v7 = *(_QWORD *)(v4 + 64);
  if ( v7 && (*(_DWORD *)(v7 + 12) & 1) != 0 )
  {
    *(_WORD *)(v4 + 194) = *(_WORD *)(v7 + 104);
    *(_BYTE *)(*(_QWORD *)(a1 + 504) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 96LL);
    v8 = *(_QWORD *)(a1 + 504);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 64) + 12LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v8 + 156) == 23 )
      {
        v37 = *(unsigned int *)(v8 + 180);
        v38 = 164LL;
      }
      else
      {
        v37 = 0LL;
        v38 = 160LL;
      }
      IN6ADDR_SETV4MAPPED(&v85, v38 + v8, v37, *(unsigned __int16 *)(v8 + 158));
      v39 = *(_QWORD *)(a1 + 504);
      v40 = v87;
      v41 = v86;
      *(_OWORD *)(v39 + 156) = v85;
      *(_QWORD *)(v39 + 172) = v41;
      *(_DWORD *)(v39 + 180) = v40;
    }
    v9 = *(_QWORD *)(a1 + 504);
    v10 = 0LL;
    v11 = *(_QWORD *)(a1 + 672);
    v92 = v9;
    v80 = v11;
    v12 = *(_QWORD *)(v9 + 64);
    v13 = v9 + 156;
    v14 = *(_DWORD **)(v9 + 224);
    v15 = *(_QWORD *)(v9 + 216);
    v84 = v15;
    v16 = (__int64 *)(v12 + 184);
    v17 = *(unsigned __int8 *)(v12 + 12);
    v83 = *(_QWORD *)(v12 + 24);
    v18 = (v17 >> 3) & 1;
    v90 = *(_QWORD *)(a1 + 664);
    v89 = *(_QWORD *)(v12 + 88);
    v81 = v18;
    v88 = (__int64 *)(v12 + 184);
    v82 = v14;
    if ( !v14 )
    {
      v27 = -1073741808;
      goto LABEL_85;
    }
    v19 = *(_WORD *)(v12 + 104);
    if ( !v19 || (_BYTE)v18 )
    {
      if ( *(_WORD *)v13 == 23
        && !*(_WORD *)(v9 + 164)
        && !*(_WORD *)(v9 + 166)
        && !*(_WORD *)(v9 + 168)
        && !*(_WORD *)(v9 + 170)
        && !*(_WORD *)(v9 + 172)
        && *(_WORD *)(v9 + 174) == 0xFFFF )
      {
        if ( (_BYTE)v18 )
        {
          *(_QWORD *)(v9 + 200) = v15;
        }
        else
        {
          NewIrql = KfRaiseIrql(2u);
          _InterlockedIncrement(dword_1C01F6AB8);
          if ( !KeTestSpinLock(&qword_1C01F6AB0) )
          {
            _InterlockedDecrement(dword_1C01F6AB8);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F6AB0, &LockHandle);
            _InterlockedIncrement(dword_1C01F6AB8);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v29 = qword_1C01F6BA8;
          if ( qword_1C01F6BA8 )
          {
            v30 = *(_QWORD *)(qword_1C01F6BA8 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v30
                                              + (unsigned int)(*(_DWORD *)(v30 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v30 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 24), 2uLL);
          }
          _InterlockedDecrement(dword_1C01F6AB8);
          KeLowerIrql(NewIrql);
          v11 = v80;
          LOBYTE(v18) = v81;
          v16 = v88;
          v15 = v84;
          v14 = v82;
          *(_QWORD *)(v9 + 200) = v29;
        }
        v20 = 16LL;
        v21 = 20LL;
        goto LABEL_12;
      }
      if ( (_BYTE)v18 || *(_WORD *)(v15 + 24) != *(_WORD *)v13 )
      {
        *(_QWORD *)(v9 + 200) = 0LL;
LABEL_15:
        v22 = *(_QWORD *)(v9 + 200);
        if ( v22 )
        {
          v81 = *v14;
          if ( (_BYTE)v18 || v15 != v22 )
            v82 = 0LL;
          if ( v11 )
          {
            if ( v15 == v22 )
              goto LABEL_23;
          }
          else if ( !v16 )
          {
            goto LABEL_58;
          }
          if ( v83 == v22 )
          {
            v23 = *v16;
LABEL_22:
            v80 = v23;
LABEL_23:
            if ( *(_WORD *)v13 == 23 )
              v24 = *(_DWORD *)(v13 + 24);
            else
              v24 = 0;
            memset(v95, 0, 0x98uLL);
            v95[2] = v80;
            LODWORD(v95[3]) = 0;
            v95[4] = 0LL;
            LODWORD(v95[7]) = v24;
            v95[8] = v10;
            if ( v82 )
              v95[0] = v82;
            else
              LODWORD(v95[1]) = v81;
            if ( v89 )
            {
              v95[9] = v89;
            }
            else
            {
              v95[11] = 0LL;
              LODWORD(v95[10]) = 0;
            }
            v25 = *(_QWORD *)(v22 + 40);
            v95[16] = v90;
            v26 = *(_QWORD *)(v22 + 48);
            v95[17] = a1;
            v27 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v26 + 72))(v25, v95);
            *v91 = v95[15];
            if ( (v27 & 0x80000000) == 0 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 504) + 200LL) )
                return v27;
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*(_QWORD *)(a1 + 672));
              v31 = *(_QWORD *)(a1 + 504);
              v32 = *(_QWORD **)(v31 + 64);
              v33 = *(_QWORD *)(v31 + 200);
              if ( v32[3] == v33 )
              {
                v34 = v32[23];
              }
              else if ( v33 == v32[26] )
              {
                v34 = v32[25];
              }
              else
              {
                v34 = 0LL;
              }
              v93[0] = *(_QWORD *)(v33 + 40);
              v35 = *(_QWORD *)(v33 + 48);
              v93[1] = v34;
              if ( (*(int (__fastcall **)(_QWORD *))(v35 + 304))(v93) < 0 )
              {
                *(_QWORD *)(a1 + 672) = 0LL;
              }
              else
              {
                LOBYTE(v2) = v94;
                *(_QWORD *)(a1 + 672) = v93[2];
              }
              v36 = (unsigned __int8)v2;
LABEL_66:
              *(_DWORD *)(a1 + 612) ^= (*(_DWORD *)(a1 + 612) ^ (v36 << 19)) & 0x80000;
              return v27;
            }
            v42 = *(_QWORD *)(v92 + 200);
            if ( v42 != v84 )
              InetDereferenceAf(v42);
            goto LABEL_85;
          }
          if ( v22 == v16[3] )
          {
            v23 = v16[2];
            goto LABEL_22;
          }
LABEL_58:
          v80 = 0LL;
          goto LABEL_23;
        }
        v27 = -1073741305;
LABEL_85:
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
          return v27;
        v43 = KfRaiseIrql(2u);
        v44 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL);
        v45 = *(_DWORD *)(v44 + 12) >> 3;
        LOBYTE(v45) = (*(_DWORD *)(v44 + 12) & 8) != 0;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v44 + 24),
          v45,
          *(_QWORD *)(v44 + 88),
          *(unsigned __int16 *)(v44 + 106));
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v46 = *(_QWORD *)(a1 + 504);
          v97[1] = 0LL;
          v97[0] = a1;
          SOCKADDR_SIZE(*(_WORD *)(v46 + 156));
          v48 = SOCKADDR_SIZE(*v47);
          McTemplateK0qbqbqqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
            (unsigned int)v97,
            v48,
            v51,
            v49,
            v50,
            v27,
            0,
            0,
            a1);
        }
        goto LABEL_117;
      }
    }
    else if ( v19 != *(_WORD *)v13
           || v19 == 23
           && *(_WORD *)v13 == 23
           && !*(_WORD *)(v9 + 164)
           && !*(_WORD *)(v9 + 166)
           && !*(_WORD *)(v9 + 168)
           && !*(_WORD *)(v9 + 170)
           && !*(_WORD *)(v9 + 172)
           && *(_WORD *)(v9 + 174) == 0xFFFF )
    {
      *(_QWORD *)(v9 + 200) = 0LL;
      goto LABEL_11;
    }
    *(_QWORD *)(v9 + 200) = v15;
LABEL_11:
    v20 = 4LL;
    v21 = 8LL;
LABEL_12:
    if ( *(_WORD *)v13 != 23 )
      v21 = v20;
    v10 = v13 + v21;
    goto LABEL_15;
  }
  *(_QWORD *)(v4 + 216) = 0LL;
  v52 = *(_QWORD *)(a1 + 504);
  v27 = InetResolveSockAddrPairToPathAndAf(
          (int)v52 + 240,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(v52 + 224),
          (*(_BYTE *)(a1 + 602) & 4) != 0,
          (SOCKADDR_IN6 *)(v52 + 128),
          v52 + 156,
          *(_QWORD *)(a1 + 664),
          a1,
          *(_QWORD *)(a1 + 672),
          0LL,
          0LL,
          v52 + 194,
          v52 + 240,
          v52 + 200,
          a2);
  if ( (v27 & 0x80000000) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v98[0] = a1;
    v98[1] = 0LL;
    SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 504) + 156LL));
    v54 = SOCKADDR_SIZE(*v53);
    McTemplateK0qbqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
      (unsigned int)v98,
      v54,
      v57,
      v55,
      v56,
      v27,
      0,
      0,
      a1);
  }
  return v27;
}
