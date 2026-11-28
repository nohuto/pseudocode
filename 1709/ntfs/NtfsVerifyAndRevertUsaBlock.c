/*
 * XREFs of NtfsVerifyAndRevertUsaBlock @ 0x1C0017670
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0028088 (NtfsFixDataError.c)
 *     NtfsPerformVerifyOperation @ 0x1C021BB9C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C00179A4 (NtfsMapUserBufferNoRaise.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsReservedMapBuffer @ 0x1C0040A24 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0040AA0 (NtfsReservedUnmapBuffer.c)
 */

char __fastcall NtfsVerifyAndRevertUsaBlock(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7)
{
  unsigned int v8; // edx
  __int64 v9; // r14
  __int64 v10; // r10
  __int64 v11; // rsi
  int v12; // ebx
  char v13; // r12
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v16; // edi
  unsigned int v17; // edx
  unsigned int v18; // r15d
  __int64 v19; // rbx
  int v20; // ecx
  unsigned __int16 v21; // ax
  int v22; // r9d
  __int64 v23; // r8
  _WORD *v24; // rdx
  int v25; // ecx
  __int16 *v26; // r10
  __int16 v27; // ax
  char v28; // r15
  __int64 v30; // r14
  char v31; // r14
  bool v32; // cf
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rax
  char v36; // [rsp+40h] [rbp-91h]
  unsigned int v37; // [rsp+48h] [rbp-89h]
  __int64 v38; // [rsp+58h] [rbp-79h]
  __int64 v41; // [rsp+70h] [rbp-61h] BYREF
  __int64 v42; // [rsp+78h] [rbp-59h] BYREF
  __int64 v43; // [rsp+80h] [rbp-51h] BYREF
  int v44; // [rsp+88h] [rbp-49h]
  __int64 v45; // [rsp+A0h] [rbp-31h]
  __int64 v46; // [rsp+A8h] [rbp-29h]

  v8 = a5;
  v38 = a4;
  v9 = a4;
  v10 = a3;
  v11 = *(_QWORD *)(a2 + 176);
  v12 = a6;
  v13 = 0;
  v37 = a6;
  v36 = 1;
  if ( a3 )
  {
    v14 = NtfsMapUserBufferNoRaise(a3, 32LL);
    v10 = a3;
    v9 = v14;
    v8 = a5;
    v38 = v14;
  }
  if ( v9 )
  {
    v15 = v9 + v8;
  }
  else
  {
    v43 = 0LL;
    v44 = 64;
    v45 = 0LL;
    v33 = v8;
    v34 = *(_QWORD *)(v10 + 8);
    v46 = 0x2000LL;
    v15 = NtfsReservedMapBuffer(v11 + 5424, v34, &v43, v33, *(_DWORD *)(v11 + 356));
    v13 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v16 = *(_DWORD *)(v11 + 352);
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    if ( *(_DWORD *)v15 == -1 )
    {
      v16 = *(_DWORD *)(v11 + 4836);
    }
    else
    {
      v16 = (unsigned __int16)(*(_WORD *)(v15 + 6) - 1) << 9;
      if ( ((v16 - 4096) & 0xFFFFEFFF) != 0 )
        v16 = 4096;
    }
  }
  else
  {
    v16 = *(_DWORD *)(a2 + 680);
  }
  if ( v13 )
  {
    NtfsReservedUnmapBuffer(v11 + 5424, &v43);
    v13 = 0;
  }
  if ( v16 )
  {
    v17 = v16 >> 9;
    while ( 1 )
    {
      v18 = a5 + a6 - v12;
      if ( v9 )
      {
        v19 = v9 + v18;
      }
      else
      {
        v35 = NtfsReservedMapBuffer(v11 + 5424, *(_QWORD *)(a3 + 8), &v43, v18, v16);
        LOWORD(v17) = v16 >> 9;
        v19 = v35;
        v13 = 1;
      }
      v20 = *(_DWORD *)v19;
      if ( (unsigned int)(*(_DWORD *)v19 - 1) <= 0xFFFFFFFD )
      {
        if ( (_WORD)v17 == *(_WORD *)(v19 + 6) - 1 )
        {
          v21 = *(_WORD *)(v19 + 4);
          if ( v21 )
          {
            if ( (v21 & 1) == 0
              && (v20 == FileSignature && v21 >= 0x2Au
               || v20 == IndexSignature && v21 >= 0x28u
               || v20 != FileSignature && v20 != IndexSignature && v21 >= 8u)
              && v21 < 0x200u
              && v16 <= v37 )
            {
              v22 = (unsigned __int16)v17;
              v23 = v21;
              v24 = (_WORD *)(v19 + 510);
              v25 = v22;
              v26 = (__int16 *)(v21 + v19 + 2);
              while ( 1 )
              {
                if ( *v24 == *(_WORD *)(v23 + v19) )
                {
                  v27 = *v26++;
                  *v24 = v27;
                  v24 += 256;
                }
                else
                {
                  if ( a2 == *(_QWORD *)(v11 + 64) && *(_DWORD *)v19 == ChkdskSignature )
                    goto LABEL_25;
                  if ( a2 == *(_QWORD *)(v11 + 48) || a2 == *(_QWORD *)(v11 + 56) )
                  {
                    v32 = *(_DWORD *)(v19 + 24) < (unsigned int)((v22 - v25) << 9);
                  }
                  else
                  {
                    if ( *(_DWORD *)v19 != IndexSignature )
                      goto LABEL_45;
                    v32 = *(_DWORD *)(v19 + 28) < (unsigned int)((v22 - v25) << 9);
                  }
                  if ( !v32 )
                    goto LABEL_45;
                }
                if ( !--v25 )
                  goto LABEL_25;
              }
            }
          }
        }
        if ( a2 == *(_QWORD *)(v11 + 64) )
        {
          if ( v20 != ChkdskSignature )
          {
LABEL_45:
            v28 = 0;
            *(_DWORD *)v19 = BaadSignature;
            v36 = 0;
            goto LABEL_26;
          }
        }
        else
        {
          v30 = a7 >> *(_BYTE *)(v11 + 480);
          if ( v13 )
          {
            NtfsReservedUnmapBuffer(v11 + 5424, &v43);
            v19 = 0LL;
            v13 = 0;
          }
          v31 = NtfsLookupRealAllocation(a1, a2, v30, &v42, (unsigned __int64 *)&v41, 0LL, 0LL);
          if ( !v38 )
          {
            v19 = NtfsReservedMapBuffer(v11 + 5424, *(_QWORD *)(a3 + 8), &v43, v18, v16);
            v13 = 1;
          }
          if ( v31 || v41 < (__int64)(v16 + (unsigned __int64)*(unsigned int *)(v11 + 472)) >> *(_BYTE *)(v11 + 480) )
          {
            v28 = 0;
            v9 = v38;
            *(_DWORD *)v19 = BaadSignature;
            v36 = 0;
            goto LABEL_26;
          }
          v9 = v38;
          *(_DWORD *)v19 = HoleSignature;
        }
      }
LABEL_25:
      v28 = v36;
LABEL_26:
      if ( v13 )
      {
        NtfsReservedUnmapBuffer(v11 + 5424, &v43);
        v13 = 0;
      }
      LOWORD(v17) = v16 >> 9;
      a7 += v16;
      v12 = v16 < v37 ? v37 - v16 : 0;
      v37 = v12;
      if ( !v12 )
        return v28;
    }
  }
  return 1;
}
