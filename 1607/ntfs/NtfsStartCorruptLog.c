/*
 * XREFs of NtfsStartCorruptLog @ 0x1C0121678
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0121360 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C0006978 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsReadCorruptLogHeaderUnit @ 0x1C0121CA8 (NtfsReadCorruptLogHeaderUnit.c)
 *     NtfsValidateCorruptLogHeaderClsns @ 0x1C0121D28 (NtfsValidateCorruptLogHeaderClsns.c)
 *     NtfsValidateCorruptLogChecksum @ 0x1C0121E0C (NtfsValidateCorruptLogChecksum.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C0121E50 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsSetCurrentCorruptLogHeader @ 0x1C0121EDC (NtfsSetCurrentCorruptLogHeader.c)
 *     NtfsValidateCorruptLogInfo @ 0x1C0121F24 (NtfsValidateCorruptLogInfo.c)
 */

__int64 __fastcall NtfsStartCorruptLog(__int64 a1, __int64 a2, char a3)
{
  char v3; // si
  __int64 v6; // r14
  unsigned int *v7; // rbx
  unsigned int v8; // r13d
  char v9; // r12
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  LARGE_INTEGER v13; // r8
  unsigned int v14; // eax
  ULONG v15; // r15d
  ULONG v16; // r11d
  __int64 v17; // rdx
  __int64 v18; // r8
  ULONG v19; // r11d
  __int64 v20; // rsi
  unsigned int v21; // eax
  unsigned int v22; // r13d
  __int64 v23; // rsi
  char v24; // al
  __int64 v25; // r9
  unsigned __int16 v26; // dx
  unsigned __int16 v27; // r8
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // r13
  unsigned __int16 v30; // cx
  unsigned __int16 v31; // r9
  __int64 v32; // r10
  __int64 v33; // rax
  unsigned int v34; // eax
  __int64 v35; // r8
  unsigned __int16 v36; // cx
  __int64 v37; // r10
  __int64 v38; // rax
  unsigned __int64 v39; // r11
  ULONG i; // [rsp+30h] [rbp-88h]
  signed __int32 v42; // [rsp+34h] [rbp-84h]
  PVOID Bcb; // [rsp+38h] [rbp-80h] BYREF
  unsigned int v44; // [rsp+40h] [rbp-78h]
  char v45; // [rsp+44h] [rbp-74h]
  char *v46; // [rsp+48h] [rbp-70h] BYREF
  unsigned int v47; // [rsp+50h] [rbp-68h]
  int v48; // [rsp+54h] [rbp-64h]
  BOOL v49; // [rsp+58h] [rbp-60h]
  unsigned int v50; // [rsp+5Ch] [rbp-5Ch]
  LARGE_INTEGER v51; // [rsp+60h] [rbp-58h]
  _QWORD v52[2]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v53; // [rsp+78h] [rbp-40h]
  char v56; // [rsp+D8h] [rbp+20h]

  v3 = a3;
  v44 = 0;
  if ( a3 )
    v6 = *(_QWORD *)(a2 + 168);
  else
    v6 = *(_QWORD *)(a2 + 176);
  v7 = (unsigned int *)(a2 + 7088);
  if ( !a3 )
    v7 = (unsigned int *)(a2 + 7160);
  Bcb = 0LL;
  v46 = 0LL;
  v8 = 0;
  v47 = 0;
  v9 = 0;
  v56 = 0;
  if ( *(_DWORD *)(v6 + 36) || (v10 = *(_QWORD *)(v6 + 32), v10 < 0x40000) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v35 = 4393258LL;
      goto LABEL_88;
    }
LABEL_89:
    v42 = -1073739766;
  }
  else
  {
    if ( *(_QWORD *)(v6 + 40) != v10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v35 = 4393269LL;
        goto LABEL_88;
      }
      goto LABEL_89;
    }
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v6 + 264), 0LL, 0x5000u);
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v6 + 264), *(_QWORD *)(v6 + 32) - 0x4000LL, 0x4000u);
    NtfsPinStream(a1, v6, 0LL, 0x1000u, &Bcb, (PVOID *)&v46);
    LOBYTE(v11) = v3;
    v42 = NtfsValidateCorruptLogInfo(v11, v46, *(_QWORD *)(v6 + 32));
    if ( v42 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v42, 4393317LL);
    }
    else
    {
      NtfsReadCorruptLogHeaderUnit(v46, v3 != 0 ? 1716933460 : 1917014868, 4096LL, v52);
      v12 = v52[0];
      *v7 = *(_DWORD *)(v52[0] + 8LL);
      v7[1] = *(_DWORD *)(v12 + 12);
      v49 = *(_WORD *)(v12 + 6) != 0;
      v7[4] = -1;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      Bcb = 0LL;
      v13.QuadPart = *v7;
      v14 = v7[1];
      v15 = v13.LowPart * ((v14 + 1) >> 1);
      v51.QuadPart = *(_QWORD *)(v6 + 32) - v13.LowPart * (v14 >> 1);
LABEL_12:
      if ( v8 < 2 )
      {
        NtfsPinStream(a1, v6, v13, v15, &Bcb, (PVOID *)&v46);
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
            v46 = 0LL;
            v13 = v51;
            v15 = (*v7 * v7[1]) >> 1;
            v44 = 1;
            v48 = 1;
            v8 = v47 + 1;
            v47 = v8;
            v50 = v8;
            goto LABEL_12;
          }
          if ( (unsigned __int8)NtfsReadCorruptLogHeaderUnit(&v46[v16], v3 != 0 ? 1682466390 : 1682469443, *v7, v52) )
            break;
LABEL_35:
          v44 += 2;
          v48 = v44;
          v16 = *v7 + v19;
        }
        v20 = v52[0];
        if ( !(unsigned __int8)NtfsValidateCorruptLogChecksum(v52[0], v17, v18, 0LL) )
          goto LABEL_34;
        v21 = v7[4];
        if ( v21 == -1 )
        {
          v7[4] = *(_DWORD *)(v20 + 12);
        }
        else if ( v21 != *(_DWORD *)(v20 + 12) )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_89;
          v35 = 4393423LL;
LABEL_88:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, v35);
          goto LABEL_89;
        }
        v22 = v7[1];
        v23 = v53;
        v24 = NtfsValidateCorruptLogHeaderClsns(v53, *v7, v22, v7[4], *(_QWORD *)(v6 + 32));
        v25 = 0LL;
        if ( !v24 )
        {
LABEL_34:
          v19 = i;
          v3 = a3;
          goto LABEL_35;
        }
        if ( !v9 )
        {
LABEL_40:
          LOBYTE(v25) = a3;
          NtfsSetCurrentCorruptLogHeader(a2, v23, v44, v25);
          v9 = 1;
          v56 = 1;
          v45 = 1;
          goto LABEL_34;
        }
        v26 = *((_WORD *)v7 + 27);
        v27 = *(_WORD *)(v23 + 22);
        if ( v26 < v27 )
          v28 = v27 - (unsigned __int64)v26;
        else
          v28 = v26 - (unsigned __int64)v27;
        v29 = v22 + 5;
        if ( v28 > v29 )
        {
          if ( v26 > v27 )
            goto LABEL_54;
        }
        else if ( v26 < v27 )
        {
          goto LABEL_54;
        }
        if ( v26 != v27 || (*((_QWORD *)v7 + 6) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v23 + 16) & 0xFFFFFFFFFFFFuLL) )
          goto LABEL_27;
LABEL_54:
        v36 = *(_WORD *)(v23 + 14);
        v25 = *((unsigned __int16 *)v7 + 23);
        if ( v36 >= (unsigned __int16)v25 )
        {
          v38 = (unsigned __int16)v25;
          v37 = v36;
        }
        else
        {
          v37 = (unsigned __int16)v25;
          v38 = v36;
        }
        if ( v37 - v38 <= v29 )
        {
          if ( v36 < (unsigned __int16)v25 )
            goto LABEL_27;
        }
        else if ( v36 > (unsigned __int16)v25 )
        {
          goto LABEL_27;
        }
        if ( v36 != (_WORD)v25 )
          goto LABEL_40;
        v25 = 0xFFFFFFFFFFFFLL;
        if ( (*(_QWORD *)(v23 + 8) & 0xFFFFFFFFFFFFuLL) >= (*((_QWORD *)v7 + 5) & 0xFFFFFFFFFFFFuLL) )
          goto LABEL_40;
LABEL_27:
        v30 = *((_WORD *)v7 + 23);
        v31 = *(_WORD *)(v23 + 14);
        if ( v30 < v31 )
        {
          v33 = v30;
          v32 = v31;
        }
        else
        {
          v32 = v30;
          v33 = v31;
        }
        if ( v32 - v33 > v29 )
        {
          if ( v30 <= v31 )
            goto LABEL_31;
        }
        else if ( v30 >= v31 )
        {
LABEL_31:
          if ( v30 != v31 )
            goto LABEL_33;
          v25 = 0xFFFFFFFFFFFFLL;
          if ( (*((_QWORD *)v7 + 5) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v23 + 8) & 0xFFFFFFFFFFFFuLL) )
            goto LABEL_33;
LABEL_67:
          if ( v27 >= v26 )
            v39 = v27 - (unsigned __int64)v26;
          else
            v39 = v26 - (unsigned __int64)v27;
          if ( v39 <= v29 )
          {
            if ( v27 < v26 )
              goto LABEL_33;
          }
          else if ( v27 > v26 )
          {
            goto LABEL_33;
          }
          if ( v27 != v26 || (*(_QWORD *)(v23 + 16) & 0xFFFFFFFFFFFFuLL) >= (*((_QWORD *)v7 + 6) & 0xFFFFFFFFFFFFuLL) )
            goto LABEL_40;
LABEL_33:
          v9 = v56;
          goto LABEL_34;
        }
        v25 = 0xFFFFFFFFFFFFLL;
        goto LABEL_67;
      }
      if ( !v9 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v35 = 4393541LL;
          goto LABEL_88;
        }
        goto LABEL_89;
      }
      if ( v49 )
      {
        if ( v7[8] )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000811, 4393563LL);
          v42 = -1073739759;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000080D, 4393558LL);
          v42 = -1073739763;
        }
      }
      else
      {
        v34 = v7[9];
        if ( v34 > *(_DWORD *)(a2 + 7072) )
          *(_DWORD *)(a2 + 7072) = v34;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateCorruptLogBytesUsed)(
          a2,
          v3 == 0,
          (LARGE_INTEGER)v13.QuadPart);
      }
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)v42;
}
