/*
 * XREFs of TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C00729D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetSockOptEndpoint @ 0x1C0072C2C (TcpSetSockOptEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C0073484 (TcpIoControlEndpoint.c)
 *     InetGetSockOptSs @ 0x1C009CB00 (InetGetSockOptSs.c)
 *     TcpGetTcpLevelOption @ 0x1C0139150 (TcpGetTcpLevelOption.c)
 */

void __fastcall TcpTlEndpointIoControlEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // r8
  int v2; // ebx
  int v4; // edx
  int v5; // edx
  int v6; // eax
  int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rsi
  _QWORD *v10; // r15
  unsigned __int64 v11; // rbp
  int *v12; // r14
  unsigned int v13; // edi
  int v14; // r13d
  KIRQL v15; // r10
  int *v16; // rax
  int v17; // eax
  bool v18; // zf
  int TcpLevelOption; // eax
  char v20; // al
  unsigned __int8 v21; // al
  unsigned __int8 v22; // al
  char v23; // al
  KIRQL v24; // [rsp+80h] [rbp+8h]

  v1 = Parameter[1];
  v2 = 0;
  v4 = *(_DWORD *)(v1 + 16);
  if ( !v4 )
  {
    v6 = TcpIoControlEndpoint((PKSPIN_LOCK)*Parameter);
    goto LABEL_4;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    *(_QWORD *)(v1 + 72) = 0LL;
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
    v10 = (_QWORD *)(v1 + 72);
    v11 = *(_QWORD *)(v1 + 56);
    v12 = *(int **)(v1 + 48);
    v13 = *(_DWORD *)(v1 + 24);
    v14 = *(_DWORD *)(v1 + 20);
    v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)*Parameter);
    v15 = v24;
    switch ( v14 )
    {
      case 6:
        TcpLevelOption = TcpGetTcpLevelOption((int)v9 + 144, v13, (_DWORD)v12, v11, (__int64)v10);
LABEL_28:
        v2 = TcpLevelOption;
        goto LABEL_19;
      case 0xFFFF:
        if ( v13 == 12293 )
        {
          if ( v11 < 4 )
            goto LABEL_39;
          v17 = *(unsigned __int8 *)(v9 + 179) >> 7;
        }
        else
        {
          v16 = *(int **)(v9 + 80);
          if ( v13 > 0x3002 )
          {
            if ( v13 == 12292 )
            {
              if ( v11 >= 4 )
              {
                if ( !v16 )
                {
                  *v12 = 0;
                  goto LABEL_18;
                }
                v17 = *v16;
                goto LABEL_17;
              }
LABEL_39:
              v2 = -1073741306;
              goto LABEL_19;
            }
            if ( v13 != 12291 )
            {
              if ( v13 == 12294 )
              {
                if ( !v11 )
                  goto LABEL_39;
                v20 = *(_BYTE *)(v9 + 180) >> 1;
                goto LABEL_77;
              }
              if ( v13 != 12295 )
              {
                if ( v13 == -5 )
                {
                  if ( !v11 )
                    goto LABEL_39;
                  v20 = *(_BYTE *)(v9 + 179);
                  goto LABEL_77;
                }
LABEL_68:
                v2 = -1073741637;
                goto LABEL_19;
              }
              if ( !v11 )
                goto LABEL_39;
              v22 = *(_BYTE *)(v9 + 181);
              goto LABEL_57;
            }
            if ( !v11 )
              goto LABEL_39;
            v21 = *(_BYTE *)(v9 + 178);
LABEL_76:
            v20 = v21 >> 6;
            goto LABEL_77;
          }
          switch ( v13 )
          {
            case 0x3002u:
              if ( !v11 )
                goto LABEL_39;
              v20 = *(_BYTE *)(v9 + 178) >> 5;
              goto LABEL_77;
            case 4u:
              if ( !v11 )
                goto LABEL_39;
              v23 = *(_BYTE *)(v9 + 178) >> 7;
LABEL_78:
              *(_BYTE *)v12 = v23;
              *v10 = 1LL;
              goto LABEL_19;
            case 8u:
              if ( !v11 )
                goto LABEL_39;
              v22 = *(_BYTE *)(v9 + 178);
LABEL_57:
              v20 = v22 >> 3;
LABEL_77:
              v23 = v20 & 1;
              goto LABEL_78;
            case 0x10u:
              if ( !v11 )
                goto LABEL_39;
              v21 = *(_BYTE *)(v9 + 179);
              goto LABEL_76;
            case 0x100u:
              if ( !v11 )
                goto LABEL_39;
              v20 = *(_BYTE *)(v9 + 178) >> 4;
              goto LABEL_77;
          }
          if ( v13 != 4098 )
          {
            if ( v13 == 8195 )
            {
              if ( v11 >= 4 )
              {
                *v12 = -1;
                goto LABEL_18;
              }
              goto LABEL_39;
            }
            goto LABEL_68;
          }
          if ( v11 < 4 )
            goto LABEL_39;
          v17 = *(_DWORD *)(v9 + 144);
        }
LABEL_17:
        *v12 = v17;
LABEL_18:
        *v10 = 4LL;
LABEL_19:
        KeReleaseSpinLock((PKSPIN_LOCK)v9, v15);
        *((_DWORD *)Parameter + 4) = v2;
        return;
      case 0x29:
        if ( v13 == 27 )
        {
          if ( v11 < 4 )
            goto LABEL_39;
          v17 = (*(unsigned __int8 *)(v9 + 178) >> 2) & 1;
          goto LABEL_17;
        }
        v18 = v13 == 72;
        break;
      default:
        if ( v14 )
        {
LABEL_24:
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
          v15 = v24;
          goto LABEL_28;
        }
        v18 = v13 == 73;
        break;
    }
    if ( v18 )
    {
      v2 = -1073741504;
      goto LABEL_19;
    }
    goto LABEL_24;
  }
  if ( v7 == 1 )
  {
    *(_QWORD *)(v1 + 72) = 0LL;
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
