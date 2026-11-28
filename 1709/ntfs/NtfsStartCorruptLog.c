/*
 * XREFs of NtfsStartCorruptLog @ 0x1C011C2A8
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C011CFB8 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C00098BC (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsReadCorruptLogHeaderUnit @ 0x1C011C960 (NtfsReadCorruptLogHeaderUnit.c)
 *     NtfsValidateCorruptLogHeaderClsns @ 0x1C011C9B8 (NtfsValidateCorruptLogHeaderClsns.c)
 *     NtfsValidateCorruptLogChecksum @ 0x1C011CAA4 (NtfsValidateCorruptLogChecksum.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C011CAEC (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsValidateCorruptLogInfo @ 0x1C011CB98 (NtfsValidateCorruptLogInfo.c)
 */

__int64 __fastcall NtfsStartCorruptLog(__int64 a1, __int64 a2, char a3)
{
  char v3; // si
  int v6; // r14d
  __int64 v7; // r13
  unsigned __int64 v8; // rdi
  unsigned int v9; // r15d
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  LARGE_INTEGER v13; // r8
  unsigned int v14; // eax
  ULONG v15; // r12d
  ULONG v16; // r10d
  ULONG v17; // r10d
  __int64 v18; // rsi
  int v19; // eax
  int v20; // esi
  __int64 v21; // r14
  unsigned __int16 v22; // r9
  unsigned __int16 v23; // r10
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rsi
  BOOL v26; // eax
  unsigned __int16 v27; // dx
  unsigned __int16 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rax
  BOOL v31; // eax
  unsigned __int64 v32; // rcx
  unsigned int v33; // eax
  __int64 v34; // r8
  unsigned __int16 v35; // dx
  unsigned __int16 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rax
  BOOL v39; // eax
  unsigned __int64 v40; // r11
  BOOL v41; // eax
  int v43; // [rsp+30h] [rbp-98h]
  ULONG i; // [rsp+34h] [rbp-94h]
  int v45; // [rsp+38h] [rbp-90h]
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  char v47; // [rsp+48h] [rbp-80h]
  __int16 v48; // [rsp+4Ah] [rbp-7Eh]
  char *v49; // [rsp+50h] [rbp-78h] BYREF
  unsigned int v50; // [rsp+58h] [rbp-70h]
  int v51; // [rsp+5Ch] [rbp-6Ch]
  unsigned int v52; // [rsp+60h] [rbp-68h]
  LARGE_INTEGER v53; // [rsp+68h] [rbp-60h]
  _QWORD v54[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v55; // [rsp+80h] [rbp-48h]
  char v58; // [rsp+E8h] [rbp+20h]

  v3 = a3;
  v6 = 0;
  v43 = 0;
  if ( a3 )
    v7 = *(_QWORD *)(a2 + 168);
  else
    v7 = *(_QWORD *)(a2 + 176);
  v8 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7144;
  Bcb = 0LL;
  v49 = 0LL;
  v9 = 0;
  v50 = 0;
  v58 = 0;
  if ( *(_DWORD *)(v7 + 36) || (v10 = *(_QWORD *)(v7 + 32), v10 < 0x40000) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v34 = 4393246LL;
      goto LABEL_93;
    }
LABEL_94:
    v45 = -1073739766;
  }
  else
  {
    if ( *(_QWORD *)(v7 + 40) != v10 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v34 = 4393257LL;
        goto LABEL_93;
      }
      goto LABEL_94;
    }
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v7 + 264), 0LL, 0x5000u);
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v7 + 264), *(_QWORD *)(v7 + 32) - 0x4000LL, 0x4000u);
    NtfsPinStream(a1, v7, 0LL, 0x1000u, &Bcb, (PVOID *)&v49);
    LOBYTE(v11) = v3;
    v45 = NtfsValidateCorruptLogInfo(v11, v49, *(_QWORD *)(v7 + 32));
    if ( v45 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v45, 4393305LL);
    }
    else
    {
      NtfsReadCorruptLogHeaderUnit(v49, v3 != 0 ? 1716933460 : 1917014868, 4096LL, v54);
      v12 = v54[0];
      *(_DWORD *)(v8 + a2) = *(_DWORD *)(v54[0] + 8LL);
      *(_DWORD *)(v8 + a2 + 4) = *(_DWORD *)(v12 + 12);
      v48 = *(_WORD *)(v12 + 6);
      *(_DWORD *)(v8 + a2 + 16) = -1;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      Bcb = 0LL;
      v13.QuadPart = *(unsigned int *)(v8 + a2);
      v14 = *(_DWORD *)(v8 + a2 + 4);
      v15 = v13.LowPart * ((v14 + 1) >> 1);
      v53.QuadPart = *(_QWORD *)(v7 + 32) - v13.LowPart * (v14 >> 1);
LABEL_10:
      if ( v9 < 2 )
      {
        NtfsPinStream(a1, v7, v13, v15, &Bcb, (PVOID *)&v49);
        v16 = 0;
        for ( i = 0; ; i = v16 )
        {
          if ( v16 >= v15 )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            Bcb = 0LL;
            v49 = 0LL;
            v13 = v53;
            v15 = (unsigned int)(*(_DWORD *)(v8 + a2) * *(_DWORD *)(v8 + a2 + 4)) >> 1;
            v43 = 1;
            v51 = 1;
            v9 = v50 + 1;
            v50 = v9;
            v52 = v9;
            v6 = 1;
            goto LABEL_10;
          }
          if ( (unsigned __int8)NtfsReadCorruptLogHeaderUnit(
                                  &v49[v16],
                                  v3 != 0 ? 1682466390 : 1682469443,
                                  *(unsigned int *)(v8 + a2),
                                  v54) )
            break;
LABEL_38:
          v6 += 2;
          v43 = v6;
          v51 = v6;
          v16 = *(_DWORD *)(v8 + a2) + v17;
        }
        v18 = v54[0];
        if ( !(unsigned __int8)NtfsValidateCorruptLogChecksum(v54[0]) )
        {
          v3 = a3;
          goto LABEL_37;
        }
        v19 = *(_DWORD *)(v8 + a2 + 16);
        if ( v19 == -1 )
        {
          *(_DWORD *)(v8 + a2 + 16) = *(_DWORD *)(v18 + 12);
        }
        else if ( v19 != *(_DWORD *)(v18 + 12) )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_94;
          v34 = 4393411LL;
LABEL_93:
          NtfsStatusTraceAndDebugInternal(0LL, 3221227530LL, v34);
          goto LABEL_94;
        }
        v20 = *(_DWORD *)(v8 + a2 + 4);
        v21 = v55;
        if ( !(unsigned __int8)NtfsValidateCorruptLogHeaderClsns(
                                 v55,
                                 *(_DWORD *)(v8 + a2),
                                 v20,
                                 *(_DWORD *)(v8 + a2 + 16),
                                 *(_QWORD *)(v7 + 32)) )
          goto LABEL_35;
        if ( !v58 )
        {
LABEL_43:
          v3 = a3;
          v32 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7144;
          *(_DWORD *)(v32 + a2 + 8) = v43;
          *(_DWORD *)(v32 + a2 + 12) = (unsigned int)(v43 + 6) % *(_DWORD *)(v32 + a2 + 4);
          *(_OWORD *)(v32 + a2 + 32) = *(_OWORD *)v21;
          *(_OWORD *)(v32 + a2 + 48) = *(_OWORD *)(v21 + 16);
          *(_QWORD *)(v32 + a2 + 64) = *(_QWORD *)(v21 + 32);
          v58 = 1;
          v47 = 1;
          goto LABEL_36;
        }
        v22 = *(_WORD *)(v8 + a2 + 54);
        v23 = *(_WORD *)(v21 + 22);
        if ( v22 < v23 )
          v24 = v23 - (unsigned __int64)v22;
        else
          v24 = v22 - (unsigned __int64)v23;
        v25 = (unsigned int)(v20 + 5);
        if ( v24 > v25 )
        {
          v26 = v22 > v23;
        }
        else
        {
          if ( v22 < v23 )
            goto LABEL_57;
          v26 = 0;
        }
        if ( !v26
          && (v22 != v23
           || (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v21 + 16) & 0xFFFFFFFFFFFFuLL)) )
        {
          goto LABEL_27;
        }
LABEL_57:
        v35 = *(_WORD *)(v21 + 14);
        v36 = *(_WORD *)(v8 + a2 + 46);
        if ( v35 >= v36 )
        {
          v38 = v36;
          v37 = v35;
        }
        else
        {
          v37 = v36;
          v38 = v35;
        }
        if ( v37 - v38 <= v25 )
        {
          if ( v35 < v36 )
            goto LABEL_27;
          v39 = 0;
        }
        else
        {
          v39 = v35 > v36;
        }
        if ( !v39
          && (v35 != v36 || (*(_QWORD *)(v21 + 8) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL)) )
        {
          goto LABEL_43;
        }
LABEL_27:
        v27 = *(_WORD *)(v8 + a2 + 46);
        v28 = *(_WORD *)(v21 + 14);
        if ( v27 < v28 )
        {
          v30 = v27;
          v29 = v28;
        }
        else
        {
          v29 = v27;
          v30 = v28;
        }
        if ( v29 - v30 > v25 )
        {
          v31 = v27 > v28;
        }
        else
        {
          if ( v27 < v28 )
            goto LABEL_70;
          v31 = 0;
        }
        if ( !v31
          && (v27 != v28 || (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v21 + 8) & 0xFFFFFFFFFFFFuLL)) )
        {
          goto LABEL_35;
        }
LABEL_70:
        if ( v23 >= v22 )
          v40 = v23 - (unsigned __int64)v22;
        else
          v40 = v22 - (unsigned __int64)v23;
        if ( v40 <= v25 )
        {
          if ( v23 < v22 )
            goto LABEL_35;
          v41 = 0;
        }
        else
        {
          v41 = v23 > v22;
        }
        if ( !v41
          && (v23 != v22
           || (*(_QWORD *)(v21 + 16) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL)) )
        {
          goto LABEL_43;
        }
LABEL_35:
        v3 = a3;
LABEL_36:
        v6 = v43;
LABEL_37:
        v17 = i;
        goto LABEL_38;
      }
      if ( !v58 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v34 = 4393529LL;
          goto LABEL_93;
        }
        goto LABEL_94;
      }
      if ( v48 )
      {
        if ( *(_DWORD *)(v8 + a2 + 32) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221227537LL, 4393551LL);
          v45 = -1073739759;
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221227533LL, 4393546LL);
          v45 = -1073739763;
        }
      }
      else
      {
        v33 = *(_DWORD *)(v8 + a2 + 36);
        if ( v33 > *(_DWORD *)(a2 + 7056) )
          *(_DWORD *)(a2 + 7056) = v33;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateCorruptLogBytesUsed)(
          a2,
          v3 == 0,
          (LARGE_INTEGER)v13.QuadPart);
      }
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)v45;
}
