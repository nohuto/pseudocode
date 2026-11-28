/*
 * XREFs of OlmQuerySegmentationOffloadSupport @ 0x1C003AEC0
 * Callers:
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C003B1C0 (WfpIsOffloadPossibleEx.c)
 *     InetInspectOffload @ 0x1C00B7064 (InetInspectOffload.c)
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
  int v17; // edx
  int v18; // eax
  unsigned int v19; // eax
  int v20; // r8d
  int v21; // r9d
  __int64 v22; // rcx
  int IsOffloadPossible; // eax
  char v24; // dl
  bool *v25; // rax
  unsigned int v27; // eax
  int v28; // r8d
  int v29; // r9d
  __int64 v30; // rcx
  int v31; // eax
  char v32; // dl
  bool v33; // cl
  int v34; // edx
  bool *v35; // rax
  unsigned int v36; // eax
  bool v37; // r8
  int v38; // edx
  bool v39; // cl
  bool v40; // zf
  bool *v41; // rdx
  __int16 v42; // [rsp+20h] [rbp-98h]
  __int16 v43; // [rsp+20h] [rbp-98h]
  char v44; // [rsp+38h] [rbp-80h]
  char v45; // [rsp+38h] [rbp-80h]
  char v46; // [rsp+70h] [rbp-48h]
  __int16 v47; // [rsp+74h] [rbp-44h] BYREF
  char v48; // [rsp+76h] [rbp-42h]
  char v49; // [rsp+77h] [rbp-41h]
  bool v50; // [rsp+C0h] [rbp+8h] BYREF
  _DWORD *v51; // [rsp+D0h] [rbp+18h]

  v51 = a3;
  v6 = *(_QWORD *)(a1 + 656);
  v7 = 0;
  v8 = 0;
  v46 = 0;
  v50 = 0;
  v12 = *(_QWORD *)(v6 + 8);
  v13 = *(_QWORD *)(v12 + 24);
  v14 = *(_BYTE **)(v12 + 40);
  if ( !v13 )
    return 3221225659LL;
  v15 = 2 * *(_DWORD *)(a1 + 164);
  if ( (*(_DWORD *)(a1 + 588) & 0x80u) != 0 )
    return 3221225659LL;
  v16 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v12 )
    return 3221225659LL;
  if ( v14[89] >= 2u )
  {
    v7 = v14[213];
    v8 = v14[206];
    v46 = v14[205];
  }
  v17 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL);
  v18 = *(_DWORD *)(v13 + 320);
  if ( (_WORD)v17 != 23 )
  {
    if ( (v18 & 1) != 0 )
    {
      v19 = *(_DWORD *)(v13 + 260);
      if ( v19 )
      {
        if ( v19 >= v15 )
        {
          v20 = *(unsigned __int16 *)(a1 + 114);
          v21 = *(unsigned __int16 *)(a1 + 112);
          v22 = *(_QWORD *)(a1 + 640);
          v44 = *(_QWORD *)(v13 + 16);
          v42 = *(_WORD *)(a1 + 114);
          v47 = 1;
          v48 = v7;
          IsOffloadPossible = WfpIsOffloadPossibleEx(v22, v17, v20, v21, v42, v16, v6, v44, (__int64)&v47);
          if ( IsOffloadPossible < 0
            || (IsOffloadPossible = KfdCheckOffloadFastLayers((unsigned __int8)v47, &v50), IsOffloadPossible < 0)
            || v50 )
          {
            v24 = v49;
          }
          else
          {
            v24 = v49 & 0xF0;
          }
          v50 = (v24 & 2) != 0;
          if ( IsOffloadPossible >= 0 && (v24 & 1) != 0 )
          {
            *v51 = *(_DWORD *)(v13 + 260);
            *a4 = *(_DWORD *)(v13 + 264);
            *a5 = 1;
            v25 = a6;
            *a6 = 1;
            if ( (v24 & 2) != 0 )
              *v25 = v46 & 1;
            *a2 = 1;
            return 0LL;
          }
        }
      }
    }
    if ( (*(_DWORD *)(v13 + 320) & 1) != 0 )
    {
      v36 = *(_DWORD *)(v13 + 244);
      if ( v36 )
      {
        if ( v36 >= v15
          && !(unsigned int)InetInspectOffload(
                              *(_QWORD *)(a1 + 640),
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                              (_DWORD)a3,
                              *(unsigned __int16 *)(a1 + 112),
                              *(_WORD *)(a1 + 114),
                              *(_QWORD *)(a1 + 24),
                              *(_QWORD *)(a1 + 656),
                              1,
                              0,
                              *(_QWORD *)(v13 + 16),
                              v7) )
        {
          *v51 = *(_DWORD *)(v13 + 244);
          v38 = *(_DWORD *)(v13 + 252);
          *a4 = *(_DWORD *)(v13 + 248);
          v39 = (v38 & 3) == 1;
          v40 = (v38 & 0xC) == 4;
          v41 = a6;
          *a5 = v39;
          *v41 = v40;
          if ( v50 )
            *v41 = v46 & v40;
          *a2 = 0;
          return 0LL;
        }
      }
    }
    return 3221225659LL;
  }
  if ( (v18 & 2) == 0 )
    return 3221225659LL;
  v27 = *(_DWORD *)(v13 + 272);
  if ( !v27 || v27 < v15 )
    return 3221225659LL;
  v28 = *(unsigned __int16 *)(a1 + 114);
  v29 = *(unsigned __int16 *)(a1 + 112);
  v30 = *(_QWORD *)(a1 + 640);
  v45 = *(_QWORD *)(v13 + 16);
  v43 = *(_WORD *)(a1 + 114);
  v47 = 1;
  v48 = v7;
  v31 = WfpIsOffloadPossibleEx(v30, 23, v28, v29, v43, v16, v6, v45, (__int64)&v47);
  if ( v31 < 0 || (v31 = KfdCheckOffloadFastLayers((unsigned __int8)v47, &v50), v31 < 0) || v50 )
    v32 = v49;
  else
    v32 = v49 & 0xF0;
  v33 = (v32 & 2) != 0;
  if ( v31 < 0 || (v32 & 1) == 0 )
    return 3221225659LL;
  *v51 = *(_DWORD *)(v13 + 272);
  v34 = *(_DWORD *)(v13 + 280);
  *a4 = *(_DWORD *)(v13 + 276);
  *a5 = (v34 & 0xC) == 4;
  v37 = (v34 & 3) == 1;
  v35 = a6;
  *a6 = v37;
  if ( v33 )
    *v35 = v8 & v37;
  *a2 = 1;
  return 0LL;
}
