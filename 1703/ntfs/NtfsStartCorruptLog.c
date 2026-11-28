/*
 * XREFs of NtfsStartCorruptLog @ 0x1C0120C5C
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0121614 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C0007D7C (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsReadCorruptLogHeaderUnit @ 0x1C0121330 (NtfsReadCorruptLogHeaderUnit.c)
 *     NtfsValidateCorruptLogHeaderClsns @ 0x1C0121388 (NtfsValidateCorruptLogHeaderClsns.c)
 *     NtfsValidateCorruptLogChecksum @ 0x1C0121474 (NtfsValidateCorruptLogChecksum.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C01214BC (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsValidateCorruptLogInfo @ 0x1C0121538 (NtfsValidateCorruptLogInfo.c)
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
  char *v12; // r11
  __int64 v13; // rcx
  int v14; // edx
  LARGE_INTEGER v15; // r8
  unsigned int v16; // eax
  ULONG v17; // r12d
  ULONG v18; // r10d
  ULONG v19; // r10d
  __int64 v20; // rsi
  char v21; // al
  int v22; // eax
  int v23; // esi
  __int64 v24; // r14
  char v25; // al
  unsigned __int16 v26; // r9
  unsigned __int16 v27; // r10
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rsi
  BOOL v30; // eax
  unsigned __int16 v31; // dx
  unsigned __int16 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rax
  BOOL v35; // eax
  unsigned __int64 v36; // rcx
  unsigned int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  unsigned __int16 v40; // dx
  unsigned __int16 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rax
  BOOL v44; // eax
  unsigned __int64 v45; // r11
  BOOL v46; // eax
  int v48; // [rsp+30h] [rbp-98h]
  ULONG i; // [rsp+34h] [rbp-94h]
  signed __int32 v50; // [rsp+38h] [rbp-90h]
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  char v52; // [rsp+48h] [rbp-80h]
  char *v53; // [rsp+50h] [rbp-78h] BYREF
  unsigned int v54; // [rsp+58h] [rbp-70h]
  int v55; // [rsp+5Ch] [rbp-6Ch]
  int v56; // [rsp+60h] [rbp-68h]
  unsigned int v57; // [rsp+64h] [rbp-64h]
  LARGE_INTEGER v58; // [rsp+68h] [rbp-60h]
  _QWORD v59[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v60; // [rsp+80h] [rbp-48h]
  char v63; // [rsp+E8h] [rbp+20h]

  v3 = a3;
  v6 = 0;
  v48 = 0;
  if ( a3 )
    v7 = *(_QWORD *)(a2 + 168);
  else
    v7 = *(_QWORD *)(a2 + 176);
  v8 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7208;
  Bcb = 0LL;
  v53 = 0LL;
  v9 = 0;
  v54 = 0;
  v63 = 0;
  if ( *(_DWORD *)(v7 + 36) || (v10 = *(_QWORD *)(v7 + 32), v10 < 0x40000) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v39 = 4393243LL;
      goto LABEL_97;
    }
LABEL_98:
    v50 = -1073739766;
  }
  else
  {
    if ( *(_QWORD *)(v7 + 40) != v10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v39 = 4393254LL;
        goto LABEL_97;
      }
      goto LABEL_98;
    }
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v7 + 264), 0LL, 0x5000u);
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v7 + 264), *(_QWORD *)(v7 + 32) - 0x4000LL, 0x4000u);
    NtfsPinStream(a1, v7, 0LL, 0x1000u, &Bcb, (PVOID *)&v53);
    LOBYTE(v11) = v3;
    v50 = NtfsValidateCorruptLogInfo(v11, v53, *(_QWORD *)(v7 + 32));
    if ( v50 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v50, 4393302LL);
    }
    else
    {
      NtfsReadCorruptLogHeaderUnit(v53, v3 != 0 ? 1716933460 : 1917014868, 4096LL, v59);
      v13 = v59[0];
      *(_DWORD *)(v8 + a2) = *(_DWORD *)(v59[0] + 8LL);
      *(_DWORD *)(v8 + a2 + 4) = *(_DWORD *)(v13 + 12);
      v14 = (unsigned __int8)v12;
      if ( *(_WORD *)(v13 + 6) != (_WORD)v12 )
        v14 = (_DWORD)v12 + 1;
      v56 = v14;
      *(_DWORD *)(v8 + a2 + 16) = -1;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v12 = 0LL;
        Bcb = 0LL;
      }
      Bcb = v12;
      v15.QuadPart = *(unsigned int *)(v8 + a2);
      v16 = *(_DWORD *)(v8 + a2 + 4);
      v17 = v15.LowPart * ((v16 + 1) >> 1);
      v58.QuadPart = *(_QWORD *)(v7 + 32) - v15.LowPart * (v16 >> 1);
LABEL_12:
      if ( v9 < 2 )
      {
        NtfsPinStream(a1, v7, v15, v17, &Bcb, (PVOID *)&v53);
        v12 = 0LL;
        v18 = 0;
        for ( i = 0; ; i = v18 )
        {
          if ( v18 >= v17 )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              v12 = 0LL;
              Bcb = 0LL;
            }
            Bcb = v12;
            v53 = v12;
            v15 = v58;
            v17 = (unsigned int)(*(_DWORD *)(v8 + a2) * *(_DWORD *)(v8 + a2 + 4)) >> 1;
            v48 = 1;
            v55 = 1;
            v9 = v54 + 1;
            v54 = v9;
            v57 = v9;
            v6 = 1;
            goto LABEL_12;
          }
          if ( (unsigned __int8)NtfsReadCorruptLogHeaderUnit(
                                  &v53[v18],
                                  v3 != 0 ? 1682466390 : 1682469443,
                                  *(unsigned int *)(v8 + a2),
                                  v59) )
            break;
LABEL_41:
          v6 += 2;
          v48 = v6;
          v55 = v6;
          v18 = *(_DWORD *)(v8 + a2) + v19;
        }
        v20 = v59[0];
        v21 = NtfsValidateCorruptLogChecksum(v59[0]);
        v12 = 0LL;
        if ( !v21 )
        {
          v3 = a3;
          goto LABEL_40;
        }
        v22 = *(_DWORD *)(v8 + a2 + 16);
        if ( v22 == -1 )
        {
          *(_DWORD *)(v8 + a2 + 16) = *(_DWORD *)(v20 + 12);
        }
        else if ( v22 != *(_DWORD *)(v20 + 12) )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_98;
          v39 = 4393408LL;
LABEL_97:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, v39);
          goto LABEL_98;
        }
        v23 = *(_DWORD *)(v8 + a2 + 4);
        v24 = v60;
        v25 = NtfsValidateCorruptLogHeaderClsns(
                v60,
                *(_DWORD *)(v8 + a2),
                v23,
                *(_DWORD *)(v8 + a2 + 16),
                *(_QWORD *)(v7 + 32));
        v12 = 0LL;
        if ( !v25 )
          goto LABEL_38;
        if ( !v63 )
          goto LABEL_46;
        v26 = *(_WORD *)(v8 + a2 + 54);
        v27 = *(_WORD *)(v24 + 22);
        if ( v26 < v27 )
          v28 = v27 - (unsigned __int64)v26;
        else
          v28 = v26 - (unsigned __int64)v27;
        v29 = (unsigned int)(v23 + 5);
        if ( v28 > v29 )
        {
          v30 = v26 > v27;
        }
        else
        {
          if ( v26 < v27 )
            goto LABEL_60;
          v30 = 0;
        }
        if ( !v30
          && (v26 != v27
           || (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v24 + 16) & 0xFFFFFFFFFFFFuLL)) )
        {
          goto LABEL_29;
        }
LABEL_60:
        v40 = *(_WORD *)(v24 + 14);
        v41 = *(_WORD *)(v8 + a2 + 46);
        if ( v40 >= v41 )
        {
          v43 = v41;
          v42 = v40;
        }
        else
        {
          v42 = v41;
          v43 = v40;
        }
        if ( v42 - v43 <= v29 )
        {
          if ( v40 < v41 )
            goto LABEL_29;
          v44 = 0;
        }
        else
        {
          v44 = v40 > v41;
        }
        if ( !v44
          && (v40 != v41 || (*(_QWORD *)(v24 + 8) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL)) )
        {
          v12 = 0LL;
          goto LABEL_46;
        }
LABEL_29:
        v31 = *(_WORD *)(v8 + a2 + 46);
        v32 = *(_WORD *)(v24 + 14);
        if ( v31 < v32 )
        {
          v34 = v31;
          v33 = v32;
        }
        else
        {
          v33 = v31;
          v34 = v32;
        }
        if ( v33 - v34 > v29 )
        {
          v35 = v31 > v32;
        }
        else
        {
          if ( v31 < v32 )
          {
LABEL_73:
            if ( v27 >= v26 )
              v45 = v27 - (unsigned __int64)v26;
            else
              v45 = v26 - (unsigned __int64)v27;
            if ( v45 <= v29 )
            {
              v12 = 0LL;
              if ( v27 < v26 )
                goto LABEL_38;
              v46 = 0;
            }
            else
            {
              v12 = 0LL;
              v46 = v27 > v26;
            }
            if ( v46
              || v27 == v26
              && (*(_QWORD *)(v24 + 16) & 0xFFFFFFFFFFFFuLL) < (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL) )
            {
              goto LABEL_38;
            }
LABEL_46:
            v3 = a3;
            v36 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7208;
            *(_DWORD *)(a2 + v36 + 8) = v48;
            *(_DWORD *)(a2 + v36 + 12) = (unsigned int)(v48 + 6) % *(_DWORD *)(a2 + v36 + 4);
            *(_OWORD *)(a2 + v36 + 32) = *(_OWORD *)v24;
            *(_OWORD *)(a2 + v36 + 48) = *(_OWORD *)(v24 + 16);
            *(_QWORD *)(a2 + v36 + 64) = *(_QWORD *)(v24 + 32);
            v63 = 1;
            v52 = 1;
            goto LABEL_39;
          }
          v35 = 0;
        }
        if ( !v35
          && (v31 != v32 || (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v24 + 8) & 0xFFFFFFFFFFFFuLL)) )
        {
          v12 = 0LL;
LABEL_38:
          v3 = a3;
LABEL_39:
          v6 = v48;
LABEL_40:
          v19 = i;
          goto LABEL_41;
        }
        goto LABEL_73;
      }
      if ( v63 == (_BYTE)v12 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v39 = 4393526LL;
          goto LABEL_97;
        }
        goto LABEL_98;
      }
      if ( (_BYTE)v56 == (_BYTE)v12 )
      {
        v37 = *(_DWORD *)(v8 + a2 + 36);
        if ( v37 > *(_DWORD *)(a2 + 7120) )
          *(_DWORD *)(a2 + 7120) = v37;
        v38 = (unsigned int)v12;
        LOBYTE(v38) = v3 == 0;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateCorruptLogBytesUsed)(
          a2,
          v38,
          (LARGE_INTEGER)v15.QuadPart);
      }
      else if ( *(_DWORD *)(v8 + a2 + 32) == (_DWORD)v12 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000080D, 4393543LL);
        v50 = -1073739763;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000811, 4393548LL);
        v50 = -1073739759;
      }
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)v50;
}
