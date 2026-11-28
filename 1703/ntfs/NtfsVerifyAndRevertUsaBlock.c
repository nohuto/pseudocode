/*
 * XREFs of NtfsVerifyAndRevertUsaBlock @ 0x1C00196FC
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0022104 (NtfsFixDataError.c)
 *     NtfsPerformVerifyOperation @ 0x1C020CE2C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C0010170 (NtfsLookupRealAllocation.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsReservedMapBuffer @ 0x1C003C3C0 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003C43C (NtfsReservedUnmapBuffer.c)
 */

char __fastcall NtfsVerifyAndRevertUsaBlock(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        PVOID a4,
        unsigned int a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // r14
  __int64 v8; // r10
  unsigned int v9; // edx
  __int64 v11; // rsi
  int v12; // ebx
  char v13; // r13
  __int64 v14; // rcx
  PVOID v15; // rax
  __int64 v16; // rax
  unsigned int v17; // edi
  unsigned int v18; // edx
  unsigned int v19; // r15d
  __int64 v20; // rbx
  int v21; // ecx
  unsigned __int16 v22; // ax
  int v23; // r9d
  __int64 v24; // r8
  _WORD *v25; // rdx
  int v26; // ecx
  __int16 *v27; // r10
  __int16 v28; // ax
  char v29; // r15
  __int64 v31; // r14
  char v32; // r14
  bool v33; // cf
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rax
  char v37; // [rsp+40h] [rbp-91h]
  unsigned int v38; // [rsp+48h] [rbp-89h]
  __int64 v42; // [rsp+70h] [rbp-61h] BYREF
  _BYTE v43[8]; // [rsp+78h] [rbp-59h] BYREF
  __int64 v44; // [rsp+80h] [rbp-51h] BYREF
  int v45; // [rsp+88h] [rbp-49h]
  __int64 v46; // [rsp+A0h] [rbp-31h]
  __int64 v47; // [rsp+A8h] [rbp-29h]

  v7 = a2;
  v8 = a3;
  v9 = a5;
  v11 = *(_QWORD *)(v7 + 176);
  v12 = a6;
  v37 = 1;
  v13 = 0;
  v38 = a6;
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
        v8 = a3;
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
    v16 = (__int64)a4 + v9;
  }
  else
  {
    v44 = 0LL;
    v45 = 64;
    v46 = 0LL;
    v34 = v9;
    v35 = *(_QWORD *)(v8 + 8);
    v47 = 0x2000LL;
    v16 = NtfsReservedMapBuffer(v11 + 5488, v35, &v44, v34, *(_DWORD *)(v11 + 356));
    v13 = 1;
  }
  if ( *(_WORD *)v7 == 1798 )
  {
    v17 = *(_DWORD *)(v11 + 352);
  }
  else if ( *(_WORD *)v7 == 1797 )
  {
    if ( *(_DWORD *)v16 == -1 )
    {
      v17 = *(_DWORD *)(v11 + 4836);
    }
    else
    {
      v17 = (unsigned __int16)(*(_WORD *)(v16 + 6) - 1) << 9;
      if ( ((v17 - 4096) & 0xFFFFEFFF) != 0 )
        v17 = 4096;
    }
  }
  else
  {
    v17 = *(_DWORD *)(v7 + 672);
  }
  if ( v13 )
  {
    NtfsReservedUnmapBuffer(v11 + 5488, &v44);
    v13 = 0;
  }
  if ( v17 )
  {
    v18 = v17 >> 9;
    while ( 1 )
    {
      v19 = a5 + a6 - v12;
      if ( a4 )
      {
        v20 = (__int64)a4 + v19;
      }
      else
      {
        v36 = NtfsReservedMapBuffer(v11 + 5488, *(_QWORD *)(a3 + 8), &v44, v19, v17);
        LOWORD(v18) = v17 >> 9;
        v13 = 1;
        v20 = v36;
      }
      v21 = *(_DWORD *)v20;
      if ( (unsigned int)(*(_DWORD *)v20 - 1) <= 0xFFFFFFFD )
      {
        if ( (_WORD)v18 == *(_WORD *)(v20 + 6) - 1 )
        {
          v22 = *(_WORD *)(v20 + 4);
          if ( v22 )
          {
            if ( (v22 & 1) == 0
              && (v21 == FileSignature && v22 >= 0x2Au
               || v21 == IndexSignature && v22 >= 0x28u
               || v21 != FileSignature && v21 != IndexSignature && v22 >= 8u)
              && v22 < 0x200u
              && v17 <= v38 )
            {
              v23 = (unsigned __int16)v18;
              v24 = v22;
              v25 = (_WORD *)(v20 + 510);
              v26 = v23;
              v27 = (__int16 *)(v22 + v20 + 2);
              while ( 1 )
              {
                if ( *v25 == *(_WORD *)(v24 + v20) )
                {
                  v28 = *v27++;
                  *v25 = v28;
                  v25 += 256;
                }
                else
                {
                  if ( v7 == *(_QWORD *)(v11 + 64) && *(_DWORD *)v20 == ChkdskSignature )
                    goto LABEL_27;
                  if ( v7 == *(_QWORD *)(v11 + 48) || v7 == *(_QWORD *)(v11 + 56) )
                  {
                    v33 = *(_DWORD *)(v20 + 24) < (unsigned int)((v23 - v26) << 9);
                  }
                  else
                  {
                    if ( *(_DWORD *)v20 != IndexSignature )
                      goto LABEL_47;
                    v33 = *(_DWORD *)(v20 + 28) < (unsigned int)((v23 - v26) << 9);
                  }
                  if ( !v33 )
                    goto LABEL_47;
                }
                if ( !--v26 )
                  goto LABEL_27;
              }
            }
          }
        }
        if ( v7 == *(_QWORD *)(v11 + 64) )
        {
          if ( v21 != ChkdskSignature )
          {
LABEL_47:
            v29 = 0;
            *(_DWORD *)v20 = BaadSignature;
            v37 = 0;
            goto LABEL_28;
          }
        }
        else
        {
          v31 = a7 >> *(_BYTE *)(v11 + 480);
          if ( v13 )
          {
            NtfsReservedUnmapBuffer(v11 + 5488, &v44);
            v20 = 0LL;
            v13 = 0;
          }
          v32 = NtfsLookupRealAllocation(a1, a2, v31, (__int64)v43, &v42, 0LL, 0LL);
          if ( !a4 )
          {
            v20 = NtfsReservedMapBuffer(v11 + 5488, *(_QWORD *)(a3 + 8), &v44, v19, v17);
            v13 = 1;
          }
          if ( v32 || v42 < (__int64)(v17 + (unsigned __int64)*(unsigned int *)(v11 + 472)) >> *(_BYTE *)(v11 + 480) )
          {
            v29 = 0;
            v7 = a2;
            *(_DWORD *)v20 = BaadSignature;
            v37 = 0;
            goto LABEL_28;
          }
          v7 = a2;
          *(_DWORD *)v20 = HoleSignature;
        }
      }
LABEL_27:
      v29 = v37;
LABEL_28:
      if ( v13 )
      {
        NtfsReservedUnmapBuffer(v11 + 5488, &v44);
        v13 = 0;
      }
      LOWORD(v18) = v17 >> 9;
      a7 += v17;
      v12 = v17 < v38 ? v38 - v17 : 0;
      v38 = v12;
      if ( !v12 )
        return v29;
    }
  }
  return 1;
}
