/*
 * XREFs of TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0009260
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetSoLevelOption @ 0x1C0007888 (TcpGetSoLevelOption.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009478 (TcpSetSockOptEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C0009C5C (TcpIoControlEndpoint.c)
 *     InetGetSockOptSs @ 0x1C0076944 (InetGetSockOptSs.c)
 *     TcpGetTcpLevelOption @ 0x1C01327DC (TcpGetTcpLevelOption.c)
 */

void __fastcall TcpTlEndpointIoControlEndpointCalloutRoutine(_QWORD *Parameter)
{
  int v2; // ebx
  __int64 v3; // rcx
  int v4; // edx
  int v5; // edx
  int v6; // eax
  int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rsi
  _QWORD *v10; // r15
  unsigned __int64 v11; // r14
  int *v12; // r12
  unsigned int v13; // ebp
  int v14; // r13d
  KIRQL v15; // r10
  int TcpLevelOption; // eax
  int v17; // eax
  KIRQL v18; // [rsp+80h] [rbp+8h]

  v2 = 0;
  v3 = Parameter[1];
  v4 = *(_DWORD *)(v3 + 16);
  if ( !v4 )
  {
    v6 = TcpIoControlEndpoint((PKSPIN_LOCK)*Parameter);
    goto LABEL_4;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    *(_QWORD *)(v3 + 72) = 0LL;
    v6 = TcpSetSockOptEndpoint(
           (PKSPIN_LOCK)*Parameter,
           *(_DWORD *)(Parameter[1] + 24LL),
           *(void **)(Parameter[1] + 32LL),
           *(_QWORD *)(Parameter[1] + 40LL),
           0LL,
           0LL,
           0LL);
LABEL_4:
    *((_DWORD *)Parameter + 4) = v6;
    return;
  }
  v7 = v5 - 1;
  if ( !v7 )
  {
    v9 = *Parameter;
    v10 = (_QWORD *)(v3 + 72);
    v11 = *(_QWORD *)(v3 + 56);
    v12 = *(int **)(v3 + 48);
    v13 = *(_DWORD *)(v3 + 24);
    v14 = *(_DWORD *)(v3 + 20);
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)*Parameter);
    v15 = v18;
    if ( v14 == 6 )
    {
      TcpLevelOption = TcpGetTcpLevelOption((int)v9 + 144, v13, (_DWORD)v12, v11, (__int64)v10);
      goto LABEL_13;
    }
    if ( v14 == 0xFFFF )
    {
      if ( v13 != 12293 )
      {
        TcpLevelOption = TcpGetSoLevelOption(v9 + 144, *(_DWORD **)(v9 + 80), v13, v12, v11, v10);
LABEL_13:
        v2 = TcpLevelOption;
LABEL_14:
        KeReleaseSpinLock((PKSPIN_LOCK)v9, v15);
        *((_DWORD *)Parameter + 4) = v2;
        return;
      }
      if ( v11 >= 4 )
      {
        v17 = *(unsigned __int8 *)(v9 + 179) >> 6;
        goto LABEL_23;
      }
    }
    else
    {
      if ( v14 != 41 || v13 != 27 )
      {
        if ( (*(_DWORD *)(v9 + 12) & 1) != 0 )
        {
          LOWORD(v2) = *(_WORD *)(v9 + 104);
        }
        else if ( *(_WORD *)(*(_QWORD *)(v9 + 24) + 24LL) != 23 || (*(_BYTE *)(v9 + 178) & 4) != 0 )
        {
          LOWORD(v2) = *(_WORD *)(*(_QWORD *)(v9 + 24) + 24LL);
        }
        TcpLevelOption = InetGetSockOptSs(
                           (int)v9 + 184,
                           *(_QWORD *)(v9 + 24),
                           (unsigned int)&TcpInetTransport,
                           (unsigned __int16)v2,
                           (*(_DWORD *)(v9 + 12) & 8) != 0,
                           v14,
                           v13,
                           (__int64)v12,
                           v11,
                           (__int64)v10);
        v15 = v18;
        goto LABEL_13;
      }
      if ( v11 >= 4 )
      {
        v17 = *(unsigned __int8 *)(v9 + 178) >> 2;
LABEL_23:
        *v12 = v17 & 1;
        *v10 = 4LL;
        goto LABEL_14;
      }
    }
    v2 = -1073741306;
    goto LABEL_14;
  }
  if ( v7 == 1 )
  {
    *(_QWORD *)(v3 + 72) = 0LL;
    v8 = Parameter[1];
    v6 = TcpSetSockOptEndpoint(
           (PKSPIN_LOCK)*Parameter,
           *(_DWORD *)(v8 + 24),
           *(void **)(v8 + 32),
           *(_QWORD *)(v8 + 40),
           *(_QWORD *)(v8 + 48),
           *(_QWORD *)(v8 + 56),
           v8 + 72);
    goto LABEL_4;
  }
  *((_DWORD *)Parameter + 4) = -1073741637;
}
