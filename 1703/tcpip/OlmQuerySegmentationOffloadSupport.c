/*
 * XREFs of OlmQuerySegmentationOffloadSupport @ 0x1C002DE20
 * Callers:
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C002E110 (WfpIsOffloadPossibleEx.c)
 *     InetInspectOffload @ 0x1C00B58C0 (InetInspectOffload.c)
 */

__int64 __fastcall OlmQuerySegmentationOffloadSupport(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        bool *a5,
        bool *a6)
{
  __int64 v6; // r14
  char v7; // r12
  char v8; // bp
  __int64 v12; // r10
  __int64 v13; // rdi
  _BYTE *v14; // rax
  unsigned int v15; // esi
  __int64 v16; // r11
  int v17; // eax
  unsigned int v18; // eax
  KSPIN_LOCK *v19; // rcx
  int IsOffloadPossible; // eax
  char v21; // dl
  bool *v22; // rax
  unsigned int v24; // eax
  KSPIN_LOCK *v25; // rcx
  int v26; // eax
  char v27; // cl
  int v28; // edx
  bool *v29; // rax
  bool v30; // r9
  unsigned int v31; // eax
  int v32; // edx
  bool v33; // cl
  bool v34; // zf
  bool *v35; // rdx
  __int16 v36; // [rsp+20h] [rbp-98h]
  __int16 v37; // [rsp+20h] [rbp-98h]
  char v38; // [rsp+38h] [rbp-80h]
  char v39; // [rsp+38h] [rbp-80h]
  char v40; // [rsp+70h] [rbp-48h]
  __int16 v41; // [rsp+74h] [rbp-44h] BYREF
  char v42; // [rsp+76h] [rbp-42h]
  char v43; // [rsp+77h] [rbp-41h]
  bool v44; // [rsp+C0h] [rbp+8h] BYREF
  _DWORD *v45; // [rsp+D0h] [rbp+18h]

  v45 = a3;
  v6 = *(_QWORD *)(a1 + 680);
  v7 = 0;
  v8 = 0;
  v40 = 0;
  v44 = 0;
  v12 = *(_QWORD *)(v6 + 8);
  v13 = *(_QWORD *)(v12 + 24);
  v14 = *(_BYTE **)(v12 + 40);
  if ( !v13 )
    return 3221225659LL;
  v15 = 2 * *(_DWORD *)(a1 + 164);
  if ( (*(_DWORD *)(a1 + 612) & 0x80u) != 0 )
    return 3221225659LL;
  v16 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v12 )
    return 3221225659LL;
  if ( v14[89] >= 2u )
  {
    v7 = v14[213];
    v8 = v14[206];
    v40 = v14[205];
  }
  v17 = *(_DWORD *)(v13 + 308);
  if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) != 23 )
  {
    if ( (v17 & 1) != 0 )
    {
      v18 = *(_DWORD *)(v13 + 260);
      if ( v18 )
      {
        if ( v18 >= v15 )
        {
          v19 = *(KSPIN_LOCK **)(a1 + 664);
          v38 = *(_QWORD *)(v13 + 16);
          v36 = *(_WORD *)(a1 + 114);
          v41 = 1;
          v42 = v7;
          IsOffloadPossible = WfpIsOffloadPossibleEx(v19, v36, v16, v6, v38, (__int64)&v41);
          if ( IsOffloadPossible < 0
            || (IsOffloadPossible = KfdCheckOffloadFastLayers((unsigned __int8)v41, &v44), IsOffloadPossible < 0)
            || v44 )
          {
            v21 = v43;
          }
          else
          {
            v21 = v43 & 0xF0;
          }
          v44 = (v21 & 2) != 0;
          if ( IsOffloadPossible >= 0 && (v21 & 1) != 0 )
          {
            *v45 = *(_DWORD *)(v13 + 260);
            *a4 = *(_DWORD *)(v13 + 264);
            *a5 = 1;
            v22 = a6;
            *a6 = 1;
            if ( (v21 & 2) != 0 )
              *v22 = v40 & 1;
            *a2 = 1;
            return 0LL;
          }
        }
      }
    }
    if ( (*(_DWORD *)(v13 + 308) & 1) != 0 )
    {
      v31 = *(_DWORD *)(v13 + 244);
      if ( v31 )
      {
        if ( v31 >= v15
          && !(unsigned int)InetInspectOffload(
                              *(_QWORD *)(a1 + 664),
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                              (_DWORD)a3,
                              *(unsigned __int16 *)(a1 + 112),
                              *(_WORD *)(a1 + 114),
                              *(_QWORD *)(a1 + 24),
                              *(_QWORD *)(a1 + 680),
                              1,
                              0,
                              *(_QWORD *)(v13 + 16),
                              v7) )
        {
          *v45 = *(_DWORD *)(v13 + 244);
          v32 = *(_DWORD *)(v13 + 252);
          *a4 = *(_DWORD *)(v13 + 248);
          v33 = (v32 & 3) == 1;
          v34 = (v32 & 0xC) == 4;
          v35 = a6;
          *a5 = v33;
          *v35 = v34;
          if ( v44 )
            *v35 = v40 & v34;
          *a2 = 0;
          return 0LL;
        }
      }
    }
    return 3221225659LL;
  }
  if ( (v17 & 2) == 0 )
    return 3221225659LL;
  v24 = *(_DWORD *)(v13 + 272);
  if ( !v24 || v24 < v15 )
    return 3221225659LL;
  v25 = *(KSPIN_LOCK **)(a1 + 664);
  v39 = *(_QWORD *)(v13 + 16);
  v37 = *(_WORD *)(a1 + 114);
  v41 = 1;
  v42 = v7;
  v26 = WfpIsOffloadPossibleEx(v25, v37, v16, v6, v39, (__int64)&v41);
  if ( v26 < 0 || (v26 = KfdCheckOffloadFastLayers((unsigned __int8)v41, &v44), v26 < 0) || v44 )
    v27 = v43;
  else
    v27 = v43 & 0xF0;
  if ( v26 < 0 || (v27 & 1) == 0 )
    return 3221225659LL;
  *v45 = *(_DWORD *)(v13 + 272);
  v28 = *(_DWORD *)(v13 + 280);
  *a4 = *(_DWORD *)(v13 + 276);
  *a5 = (v28 & 0xC) == 4;
  v30 = (v28 & 3) == 1;
  v29 = a6;
  *a6 = v30;
  if ( (v27 & 2) != 0 )
    *v29 = v8 & v30;
  *a2 = 1;
  return 0LL;
}
