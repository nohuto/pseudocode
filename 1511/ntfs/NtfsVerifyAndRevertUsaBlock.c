/*
 * XREFs of NtfsVerifyAndRevertUsaBlock @ 0x1C001A970
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0010F50 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C00203C8 (NtfsFixDataError.c)
 *     NtfsPerformVerifyOperation @ 0x1C01EB3F0 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsReservedMapBuffer @ 0x1C003B600 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003B674 (NtfsReservedUnmapBuffer.c)
 */

char __fastcall NtfsVerifyAndRevertUsaBlock(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        PVOID a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  unsigned int v7; // r10d
  __int64 v8; // r11
  char v9; // bl
  __int64 v10; // rsi
  _DWORD *v11; // rdx
  __int64 v13; // r9
  unsigned int v14; // edi
  __int64 v15; // rcx
  PVOID v16; // rax
  __int64 v17; // rax
  unsigned int v18; // r14d
  char v19; // dl
  unsigned int v21; // r13d
  __int64 v22; // r8
  unsigned int v23; // ebp
  __int64 v24; // rbx
  int v25; // ecx
  unsigned __int16 v26; // ax
  __int64 v27; // r9
  _WORD *v28; // rax
  int v29; // r8d
  __int16 *v30; // rdx
  __int16 v31; // cx
  char v32; // bp
  __int64 v34; // rax
  __int64 v35; // rsi
  char v36; // si
  int v37; // eax
  char v38; // [rsp+40h] [rbp-E8h]
  char v39; // [rsp+41h] [rbp-E7h]
  _DWORD *v41; // [rsp+58h] [rbp-D0h]
  __int64 v44; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+78h] [rbp-B0h]
  char v46[16]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+90h] [rbp-98h] BYREF
  int v48; // [rsp+98h] [rbp-90h]
  __int64 v49; // [rsp+B0h] [rbp-78h]
  __int64 v50; // [rsp+B8h] [rbp-70h]

  v7 = a6;
  v8 = a3;
  v9 = 0;
  v10 = a2;
  v11 = *(_DWORD **)(a2 + 176);
  v13 = a5;
  v14 = a6;
  v41 = v11;
  v38 = 0;
  v39 = 1;
  if ( a3 )
  {
    v15 = *(_QWORD *)(a3 + 8);
    if ( v15 )
    {
      if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
      {
        a4 = *(PVOID *)(v15 + 24);
      }
      else
      {
        v16 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000020u);
        v13 = a5;
        v7 = a6;
        v8 = a3;
        a4 = v16;
        v11 = v41;
      }
    }
    else
    {
      a4 = *(PVOID *)(a3 + 112);
    }
  }
  if ( a4 )
  {
    v17 = (__int64)a4 + (unsigned int)v13;
  }
  else
  {
    v47 = 0LL;
    v49 = 0LL;
    v48 = 64;
    v50 = 0x2000LL;
    v17 = NtfsReservedMapBuffer(v11 + 1358, *(_QWORD *)(v8 + 8), &v47, v13, v11[87]);
    LODWORD(v13) = a5;
    v9 = 1;
    v8 = a3;
    v7 = a6;
    v11 = v41;
    v38 = 1;
  }
  if ( *(_WORD *)v10 == 1798 )
  {
    v18 = v11[86];
  }
  else if ( *(_WORD *)v10 == 1797 )
  {
    if ( *(_DWORD *)v17 == -1 )
    {
      v18 = v11[1195];
    }
    else
    {
      v18 = (unsigned __int16)(*(_WORD *)(v17 + 6) - 1) << 9;
      if ( ((v18 - 4096) & 0xFFFFEFFF) != 0 )
        v18 = 4096;
    }
  }
  else
  {
    v18 = *(_DWORD *)(v10 + 672);
  }
  if ( v9 )
  {
    NtfsReservedUnmapBuffer(v11 + 1358, &v47);
    LODWORD(v13) = a5;
    v19 = 0;
    v8 = a3;
    v7 = a6;
    v38 = 0;
  }
  else
  {
    v19 = v38;
  }
  if ( !v18 )
    return 1;
  v21 = v18 >> 9;
  v22 = v18;
  v45 = 512LL;
  do
  {
    v23 = v13 + v7 - v14;
    if ( a4 )
    {
      v24 = (__int64)a4 + v23;
    }
    else
    {
      v34 = NtfsReservedMapBuffer(v41 + 1358, *(_QWORD *)(v8 + 8), &v47, v23, v18);
      LODWORD(v13) = a5;
      v19 = 1;
      v7 = a6;
      v24 = v34;
      v8 = a3;
      v38 = 1;
      v22 = v18;
    }
    v25 = *(_DWORD *)v24;
    if ( (unsigned int)(*(_DWORD *)v24 - 1) > 0xFFFFFFFD )
      goto LABEL_29;
    if ( (_WORD)v21 == *(_WORD *)(v24 + 6) - 1 )
    {
      v26 = *(_WORD *)(v24 + 4);
      if ( v26 )
      {
        if ( (v26 & 1) == 0
          && (v25 == FileSignature && v26 >= 0x2Au
           || v25 == IndexSignature && v26 >= 0x28u
           || v25 != FileSignature && v25 != IndexSignature && v26 >= 8u)
          && v26 < (unsigned __int16)v45
          && v18 <= v14 )
        {
          v27 = v26;
          v28 = (_WORD *)(v24 + 510);
          v29 = (unsigned __int16)v21;
          v30 = (__int16 *)(v27 + v24 + 2);
          while ( 1 )
          {
            if ( *v28 == *(_WORD *)(v27 + v24) )
            {
              v31 = *v30++;
              *v28 = v31;
              v28 += 256;
            }
            else
            {
              if ( v10 == *((_QWORD *)v41 + 8) && *(_DWORD *)v24 == ChkdskSignature )
              {
LABEL_27:
                v22 = v18;
                goto LABEL_28;
              }
              if ( v10 == *((_QWORD *)v41 + 6) || v10 == *((_QWORD *)v41 + 7) )
              {
                if ( *(_DWORD *)(v24 + 24) >= ((unsigned int)(unsigned __int16)v21 - v29) << 9 )
                  goto LABEL_44;
              }
              else if ( *(_DWORD *)v24 != IndexSignature
                     || *(_DWORD *)(v24 + 28) >= ((unsigned int)(unsigned __int16)v21 - v29) << 9 )
              {
LABEL_44:
                v32 = 0;
                LODWORD(v13) = a5;
                v7 = a6;
                *(_DWORD *)v24 = BaadSignature;
                v39 = 0;
                v22 = v18;
                goto LABEL_30;
              }
            }
            if ( !--v29 )
              goto LABEL_27;
          }
        }
      }
    }
    if ( v10 != *((_QWORD *)v41 + 8) )
    {
      v35 = a7 >> *((_BYTE *)v41 + 472);
      if ( v19 )
      {
        NtfsReservedUnmapBuffer(v41 + 1358, &v47);
        v24 = 0LL;
        v38 = 0;
      }
      v36 = NtfsLookupRealAllocation(a1, a2, v35, v46, &v44, 0LL, 0LL);
      if ( !a4 )
      {
        v24 = NtfsReservedMapBuffer(v41 + 1358, *(_QWORD *)(a3 + 8), &v47, v23, v18);
        v38 = 1;
      }
      v22 = v18;
      if ( v36 || v44 < (__int64)(v18 + (unsigned __int64)(unsigned int)v41[116]) >> *((_BYTE *)v41 + 472) )
      {
        v37 = BaadSignature;
        v39 = 0;
      }
      else
      {
        v37 = HoleSignature;
      }
      v8 = a3;
      v10 = a2;
      *(_DWORD *)v24 = v37;
LABEL_28:
      LODWORD(v13) = a5;
      v7 = a6;
LABEL_29:
      v32 = v39;
      goto LABEL_30;
    }
    if ( v25 == ChkdskSignature )
      goto LABEL_29;
    v32 = 0;
    v39 = 0;
    *(_DWORD *)v24 = BaadSignature;
LABEL_30:
    if ( v38 )
    {
      NtfsReservedUnmapBuffer(v41 + 1358, &v47);
      LODWORD(v13) = a5;
      v19 = 0;
      v7 = a6;
      v8 = a3;
      v38 = 0;
      v22 = v18;
    }
    else
    {
      v19 = 0;
    }
    if ( v14 <= v18 )
      v14 = 0;
    else
      v14 -= v18;
    a7 += v22;
  }
  while ( v14 );
  return v32;
}
