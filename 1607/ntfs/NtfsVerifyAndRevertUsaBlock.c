/*
 * XREFs of NtfsVerifyAndRevertUsaBlock @ 0x1C001C218
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0021768 (NtfsFixDataError.c)
 *     NtfsPerformVerifyOperation @ 0x1C0201750 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsReservedMapBuffer @ 0x1C0038794 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0038808 (NtfsReservedUnmapBuffer.c)
 */

char __fastcall NtfsVerifyAndRevertUsaBlock(
        int a1,
        __int64 a2,
        __int64 a3,
        PVOID a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v8; // r14
  unsigned int v9; // edx
  __int64 v11; // rsi
  unsigned int v12; // ebx
  char v13; // r13
  __int64 v14; // rcx
  PVOID v15; // rax
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // edi
  unsigned int v21; // r15d
  __int64 v22; // rbx
  bool v23; // r14
  int v24; // r8d
  unsigned __int16 v25; // dx
  int v26; // ecx
  __int64 v27; // r9
  int v28; // r8d
  __int16 *v29; // r11
  _WORD *v30; // rdx
  bool v31; // cf
  __int16 v32; // ax
  char v33; // r15
  char v34; // r14
  char v35; // [rsp+40h] [rbp-91h]
  unsigned int v36; // [rsp+44h] [rbp-8Dh]
  unsigned int v37; // [rsp+50h] [rbp-81h]
  __int64 v41; // [rsp+70h] [rbp-61h] BYREF
  char v42; // [rsp+78h] [rbp-59h] BYREF
  __int64 v43; // [rsp+80h] [rbp-51h] BYREF
  int v44; // [rsp+88h] [rbp-49h]
  __int64 v45; // [rsp+A0h] [rbp-31h]
  __int64 v46; // [rsp+A8h] [rbp-29h]

  v8 = a3;
  v9 = a5;
  v11 = *(_QWORD *)(a2 + 176);
  v12 = a6;
  v35 = 1;
  v13 = 0;
  v36 = a6;
  if ( a3 )
  {
    v14 = *(_QWORD *)(a3 + 8);
    if ( v14 )
    {
      if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
      {
        a4 = *(PVOID *)(v14 + 24);
      }
      else
      {
        v15 = MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000020u);
        v9 = a5;
        a4 = v15;
      }
    }
    else
    {
      a4 = *(PVOID *)(a3 + 112);
    }
  }
  if ( a4 )
  {
    v18 = (__int64)a4 + v9;
  }
  else
  {
    v43 = 0LL;
    v44 = 64;
    v45 = 0LL;
    v16 = v9;
    v17 = *(_QWORD *)(v8 + 8);
    v46 = 0x2000LL;
    v18 = NtfsReservedMapBuffer(v11 + 5440, v17, &v43, v16, *(_DWORD *)(v11 + 356));
    v13 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v19 = *(_DWORD *)(v11 + 352);
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    if ( *(_DWORD *)v18 == -1 )
    {
      v19 = *(_DWORD *)(v11 + 4788);
    }
    else
    {
      v19 = (unsigned __int16)(*(_WORD *)(v18 + 6) - 1) << 9;
      if ( ((v19 - 4096) & 0xFFFFEFFF) != 0 )
        v19 = 4096;
    }
  }
  else
  {
    v19 = *(_DWORD *)(a2 + 672);
  }
  if ( v13 )
  {
    NtfsReservedUnmapBuffer(v11 + 5440, &v43);
    v13 = 0;
  }
  if ( !v19 )
    return 1;
  v37 = v19 >> 9;
  do
  {
    v21 = a5 + a6 - v12;
    if ( a4 )
    {
      v22 = (__int64)a4 + v21;
    }
    else
    {
      v22 = NtfsReservedMapBuffer(v11 + 5440, *(_QWORD *)(v8 + 8), &v43, v21, v19);
      v13 = 1;
    }
    v23 = 1;
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_3095812411_63602608_FeatureDescriptorDetails) )
      v23 = *(unsigned __int16 *)(v22 + 4) + 2 * (unsigned __int64)((unsigned int)(unsigned __int16)v37 + 1) <= v19;
    v24 = *(_DWORD *)v22;
    if ( (unsigned int)(*(_DWORD *)v22 - 1) > 0xFFFFFFFD )
      goto LABEL_55;
    if ( (_WORD)v37 == *(_WORD *)(v22 + 6) - 1 )
    {
      v25 = *(_WORD *)(v22 + 4);
      if ( v25 )
      {
        if ( (v25 & 1) == 0 )
        {
          if ( (v26 = IndexSignature, v24 == FileSignature) && v25 >= 0x2Au
            || v24 == IndexSignature && v25 >= 0x28u
            || v24 != FileSignature && v24 != IndexSignature && v25 >= 8u )
          {
            if ( v25 < 0x200u && v23 && v19 <= v36 )
            {
              v27 = v25;
              v28 = (unsigned __int16)v37;
              v29 = (__int16 *)(v25 + v22 + 2);
              v30 = (_WORD *)(v22 + 510);
              while ( 1 )
              {
                if ( *v30 == *(_WORD *)(v27 + v22) )
                {
                  v32 = *v29++;
                  *v30 = v32;
                  v26 = IndexSignature;
                  v30 += 256;
                }
                else
                {
                  if ( a2 == *(_QWORD *)(v11 + 64) && *(_DWORD *)v22 == ChkdskSignature )
                    goto LABEL_55;
                  if ( a2 == *(_QWORD *)(v11 + 48) || a2 == *(_QWORD *)(v11 + 56) )
                  {
                    v31 = *(_DWORD *)(v22 + 24) < ((unsigned int)(unsigned __int16)v37 - v28) << 9;
                  }
                  else
                  {
                    if ( *(_DWORD *)v22 != v26 )
                      goto LABEL_62;
                    v31 = *(_DWORD *)(v22 + 28) < ((unsigned int)(unsigned __int16)v37 - v28) << 9;
                  }
                  if ( !v31 )
                    goto LABEL_62;
                }
                if ( !--v28 )
                  goto LABEL_55;
              }
            }
          }
        }
      }
    }
    if ( a2 == *(_QWORD *)(v11 + 64) )
    {
      if ( v24 == ChkdskSignature )
        goto LABEL_55;
    }
    else
    {
      if ( v13 )
      {
        NtfsReservedUnmapBuffer(v11 + 5440, &v43);
        v22 = 0LL;
        v13 = 0;
      }
      v34 = NtfsLookupRealAllocationInternal(a1, (unsigned int)&v42, (unsigned int)&v41, 0LL, 0LL);
      if ( !a4 )
      {
        v22 = NtfsReservedMapBuffer(v11 + 5440, *(_QWORD *)(a3 + 8), &v43, v21, v19);
        v13 = 1;
      }
      if ( !v34 && v41 >= (__int64)(v19 + (unsigned __int64)*(unsigned int *)(v11 + 472)) >> *(_BYTE *)(v11 + 480) )
      {
        *(_DWORD *)v22 = HoleSignature;
LABEL_55:
        v33 = v35;
        goto LABEL_56;
      }
    }
LABEL_62:
    v33 = 0;
    *(_DWORD *)v22 = BaadSignature;
    v35 = 0;
LABEL_56:
    if ( v13 )
    {
      NtfsReservedUnmapBuffer(v11 + 5440, &v43);
      v13 = 0;
    }
    if ( v36 <= v19 )
      v12 = 0;
    else
      v12 = v36 - v19;
    v8 = a3;
    a7 += v19;
    v36 = v12;
  }
  while ( v12 );
  return v33;
}
