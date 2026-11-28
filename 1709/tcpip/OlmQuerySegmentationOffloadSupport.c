/*
 * XREFs of OlmQuerySegmentationOffloadSupport @ 0x1C004EE50
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C004F1A0 (WfpIsOffloadPossibleEx.c)
 *     InetInspectOffload @ 0x1C00A7AB0 (InetInspectOffload.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall OlmQuerySegmentationOffloadSupport(
        __int64 a1,
        KSPIN_LOCK *a2,
        _DWORD *a3,
        _DWORD *a4,
        bool *a5,
        bool *a6)
{
  __int64 v6; // r10
  char v7; // r11
  char v8; // di
  bool *v9; // r12
  _DWORD *v10; // rbx
  __int64 v12; // r9
  __int64 v14; // rsi
  _BYTE *v15; // rcx
  unsigned int v16; // r15d
  __int64 v17; // r8
  char v18; // al
  int v19; // eax
  unsigned int v20; // eax
  __int16 v21; // cx
  KSPIN_LOCK *v22; // rbx
  __int64 v23; // rax
  int IsOffloadPossible; // ebx
  char v25; // al
  bool v26; // di
  _BYTE *v27; // rcx
  unsigned int v29; // eax
  __int16 v30; // cx
  __int64 v31; // rax
  KSPIN_LOCK *v32; // r13
  int v33; // ebx
  char v34; // al
  bool v35; // r15
  bool v36; // al
  unsigned int v37; // eax
  _DWORD *v38; // rcx
  _BYTE *v39; // rcx
  bool v40; // al
  bool v41; // zf
  char v42[8]; // [rsp+38h] [rbp-91h]
  char v43[8]; // [rsp+38h] [rbp-91h]
  char v44[4]; // [rsp+70h] [rbp-59h] BYREF
  __int16 v45; // [rsp+74h] [rbp-55h] BYREF
  char v46; // [rsp+76h] [rbp-53h]
  char v47; // [rsp+77h] [rbp-52h]
  __int16 v48; // [rsp+78h] [rbp-51h]
  char v49; // [rsp+7Ah] [rbp-4Fh] BYREF
  _DWORD *v50; // [rsp+80h] [rbp-49h]
  _DWORD *v51; // [rsp+88h] [rbp-41h]
  bool *v52; // [rsp+90h] [rbp-39h]
  KSPIN_LOCK *v53; // [rsp+98h] [rbp-31h]
  _QWORD v54[2]; // [rsp+A0h] [rbp-29h] BYREF
  _QWORD v55[2]; // [rsp+B0h] [rbp-19h] BYREF

  v6 = *(_QWORD *)(a1 + 680);
  v7 = 0;
  v8 = 0;
  v9 = a6;
  v10 = a3;
  v51 = a4;
  v12 = *(_QWORD *)(v6 + 8);
  v50 = a3;
  v53 = a2;
  v52 = a5;
  v14 = *(_QWORD *)(v12 + 24);
  v15 = *(_BYTE **)(v12 + 40);
  v54[0] = a6;
  v44[0] = 0;
  v48 = 0;
  if ( !v14 )
    return 3221225659LL;
  v16 = 2 * *(_DWORD *)(a1 + 164);
  if ( (*(_DWORD *)(a1 + 612) & 0x80u) != 0 )
    return 3221225659LL;
  v17 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v12 )
    return 3221225659LL;
  if ( v15[89] >= 2u )
  {
    v7 = v15[213];
    v18 = v15[205];
    v8 = v15[206];
    v44[0] = v7;
    HIBYTE(v48) = v18;
  }
  v19 = *(_DWORD *)(v14 + 308);
  if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) != 23 )
  {
    if ( (v19 & 1) != 0 )
    {
      v20 = *(_DWORD *)(v14 + 260);
      if ( v20 )
      {
        if ( v20 >= v16 )
        {
          v21 = *(_WORD *)(a1 + 114);
          v22 = *(KSPIN_LOCK **)(a1 + 664);
          v23 = *(_QWORD *)(v14 + 16);
          v46 = v7;
          v53 = v22;
          v45 = 1;
          IsOffloadPossible = WfpIsOffloadPossibleEx(v22, v21, v17, v6, v23, (__int64)&v45);
          if ( IsOffloadPossible < 0
            || (IsOffloadPossible = KfdCheckOffloadFastLayers((unsigned __int8)v45, &v49), IsOffloadPossible < 0)
            || v49 )
          {
            v25 = v47;
          }
          else
          {
            v25 = v47 & 0xF0;
          }
          v26 = (v25 & 2) != 0;
          LOBYTE(v48) = v26;
          if ( IsOffloadPossible >= 0 )
          {
            IsOffloadPossible = -1073741823;
            if ( (v25 & 1) != 0 )
              IsOffloadPossible = 0;
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
          {
            *(_DWORD *)v42 = IsOffloadPossible;
            v55[1] = 0LL;
            v55[0] = a1;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v55,
              a1,
              (char)v53,
              18,
              IsOffloadPossible >= 0,
              *(_QWORD *)v42);
          }
          if ( !IsOffloadPossible )
          {
            *v50 = *(_DWORD *)(v14 + 260);
            *v51 = *(_DWORD *)(v14 + 264);
            *v52 = 1;
            v27 = (_BYTE *)v54[0];
            *(_BYTE *)v54[0] = 1;
            if ( v26 )
              *v27 = HIBYTE(v48) & 1;
            *(_DWORD *)a2 = 1;
            return 0LL;
          }
          v10 = v50;
        }
      }
    }
    if ( (*(_DWORD *)(v14 + 308) & 1) != 0 )
    {
      v37 = *(_DWORD *)(v14 + 244);
      if ( v37 )
      {
        if ( v37 >= v16
          && !(unsigned int)InetInspectOffload(
                              a1,
                              *(_QWORD *)(a1 + 664),
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL)) )
        {
          v38 = v51;
          *v10 = *(_DWORD *)(v14 + 244);
          *v38 = *(_DWORD *)(v14 + 248);
          *v52 = (*(_DWORD *)(v14 + 252) & 3) == 1;
          v39 = (_BYTE *)v54[0];
          v40 = (*(_DWORD *)(v14 + 252) & 0xC) == 4;
          v41 = (_BYTE)v48 == 0;
          *(_BYTE *)v54[0] = v40;
          if ( !v41 )
            *v39 = HIBYTE(v48) & v40;
          *(_DWORD *)a2 = 0;
          return 0LL;
        }
      }
    }
    return 3221225659LL;
  }
  if ( (v19 & 2) == 0 )
    return 3221225659LL;
  v29 = *(_DWORD *)(v14 + 272);
  if ( !v29 || v29 < v16 )
    return 3221225659LL;
  v30 = *(_WORD *)(a1 + 114);
  v31 = *(_QWORD *)(v14 + 16);
  v32 = *(KSPIN_LOCK **)(a1 + 664);
  v46 = v7;
  v45 = 1;
  v33 = WfpIsOffloadPossibleEx(v32, v30, v17, v6, v31, (__int64)&v45);
  if ( v33 < 0 || (v33 = KfdCheckOffloadFastLayers((unsigned __int8)v45, v44), v33 < 0) || v44[0] )
    v34 = v47;
  else
    v34 = v47 & 0xF0;
  v35 = (v34 & 2) != 0;
  if ( v33 >= 0 )
  {
    v33 = -1073741823;
    if ( (v34 & 1) != 0 )
      v33 = 0;
    v9 = (bool *)v54[0];
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
  {
    *(_DWORD *)v43 = v33;
    v54[1] = 0LL;
    v54[0] = a1;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v54,
      a1,
      (char)v32,
      18,
      v33 >= 0,
      *(_QWORD *)v43);
  }
  if ( v33 )
    return 3221225659LL;
  *v50 = *(_DWORD *)(v14 + 272);
  *v51 = *(_DWORD *)(v14 + 276);
  *v52 = (*(_DWORD *)(v14 + 280) & 0xC) == 4;
  v36 = (*(_DWORD *)(v14 + 280) & 3) == 1;
  *v9 = v36;
  if ( v35 )
    *v9 = v8 & v36;
  *(_DWORD *)v53 = 1;
  return 0LL;
}
