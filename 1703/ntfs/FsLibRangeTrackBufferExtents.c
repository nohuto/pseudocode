/*
 * XREFs of FsLibRangeTrackBufferExtents @ 0x1C0216D58
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00D6898 (NtfsWriteFcbUsnRecordToJournal.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 *     FsLibRangeTrackGetNextEntry @ 0x1C021715C (FsLibRangeTrackGetNextEntry.c)
 */

__int64 __fastcall FsLibRangeTrackBufferExtents(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int *a6,
        _DWORD *a7)
{
  unsigned int v7; // eax
  __int64 v8; // rsi
  __int64 result; // rax
  int *v10; // rbx
  _QWORD *v11; // r15
  __int64 v12; // r14
  __int64 v13; // r12
  int v14; // r13d
  unsigned int i; // edi
  int v16; // eax
  _QWORD *v17; // rdx
  unsigned int v18; // r13d
  __int64 v19; // r14
  int v20; // r12d
  __int16 v21; // di
  _QWORD *v22; // rcx
  _QWORD *v23; // rdx
  int v24; // r8d
  __int64 v25; // rax
  _DWORD *v26; // rax
  int v27; // [rsp+30h] [rbp-38h]
  unsigned int v28; // [rsp+34h] [rbp-34h]
  __int64 v29; // [rsp+38h] [rbp-30h] BYREF
  _QWORD *v30; // [rsp+40h] [rbp-28h] BYREF
  _QWORD *v31; // [rsp+48h] [rbp-20h]
  _QWORD v32[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v33; // [rsp+B0h] [rbp+48h]
  int v36; // [rsp+C8h] [rbp+60h] BYREF

  v36 = a4;
  v33 = a1;
  v7 = a3;
  v8 = a2;
  if ( a3 < 0x40 )
  {
    *a7 = 64;
    return 3221225507LL;
  }
  v10 = a6;
  v11 = 0LL;
  if ( !a6[1] )
  {
    v12 = 0LL;
    a5 = 1LL;
    v13 = 0LL;
    v14 = 0;
    for ( i = 0; ; ++i )
    {
      if ( !(unsigned __int8)FsLibRangeTrackGetNextEntry(v33, &a5, i, &v30, &v29, &v36) )
      {
        i = 0;
        if ( !(unsigned __int8)FsLibRangeTrackGetNextEntry(v33, &a5, 0xFFFFFFFFLL, &v30, &v29, &v36) )
          break;
      }
      if ( (_BYTE)v36 )
      {
        v13 += v29;
        if ( (_QWORD *)((char *)v11 + v12) == v30 )
        {
          v12 += v29;
        }
        else if ( v11 || v12 || !v30 )
        {
          v11 = v30;
          v12 = v29;
          ++v14;
        }
        else
        {
          v11 = v30;
          v12 = v29;
        }
      }
    }
    v10 = a6;
    v16 = v14 + 1;
    a1 = v33;
    if ( !v13 )
      v16 = v14;
    v11 = 0LL;
    a6[1] = v16;
    v7 = a3;
    *v10 = 0;
    *((_QWORD *)v10 + 2) = 0LL;
    *((_QWORD *)v10 + 3) = 0LL;
    v8 = a2;
    *((_QWORD *)v10 + 4) = v13;
    *((_QWORD *)v10 + 1) = 1LL;
  }
  if ( *((_QWORD *)v10 + 4) )
  {
    if ( v7 < 0x50 )
    {
      *a7 = 16 * (v10[1] + 4);
      *(_WORD *)(v8 + 60) = 0;
      *(_DWORD *)(v8 + 56) = v10[1];
      return 3221225507LL;
    }
    v17 = (_QWORD *)*((_QWORD *)v10 + 2);
    v18 = *v10;
    v19 = *((_QWORD *)v10 + 3);
    v20 = 0;
    v28 = (v7 - 64) & 0xFFFFFFF0;
    v21 = 0;
    v32[0] = *((_QWORD *)v10 + 1);
    v27 = v10[1];
    v31 = v17;
    LOBYTE(a5) = 0;
    while ( 1 )
    {
      if ( !(unsigned __int8)FsLibRangeTrackGetNextEntry(a1, v32, v18, &v30, &v29, &v36) )
      {
        v18 = 0;
        if ( !(unsigned __int8)FsLibRangeTrackGetNextEntry(v33, v32, 0xFFFFFFFFLL, &v30, &v29, &v36) )
          break;
      }
      if ( (_BYTE)v36 )
      {
        if ( !(_BYTE)a5 )
        {
          v11 = (_QWORD *)(v8 + 64);
          LOBYTE(a5) = 1;
          v20 = 0;
          v21 = 0;
        }
        v22 = v31;
        v23 = v30;
        if ( (_QWORD *)((char *)v31 + v19) == v30 )
        {
          v19 += v29;
        }
        else if ( v31 || v19 || !v30 )
        {
          v20 += 16;
          v11[1] = v19;
          v24 = v27 - 1;
          v19 = v29;
          ++v21;
          *v11 = v22;
          v11 += 2;
          v31 = v23;
          --v27;
          if ( v20 == v28 )
          {
            *a7 = v20 + 64;
            v25 = v32[0];
            *(_WORD *)(v8 + 60) = v21;
            *(_DWORD *)(v8 + 56) = v24;
            *((_QWORD *)v10 + 1) = v25;
            *v10 = v18 + 1;
            result = 261LL;
            v10[1] = v24;
            *((_QWORD *)v10 + 2) = v23;
            *((_QWORD *)v10 + 3) = v19;
            return result;
          }
        }
        else
        {
          v19 = v29;
          v31 = v30;
        }
      }
      a1 = v33;
      ++v18;
    }
    if ( !(_BYTE)a5 )
    {
      v11 = (_QWORD *)(v8 + 64);
      v20 = 0;
      v21 = 0;
    }
    v26 = a7;
    *v11 = v31;
    v11[1] = v19;
    *v26 = v20 + 80;
    *(_WORD *)(v8 + 60) = v21 + 1;
    *(_DWORD *)(v8 + 56) = 0;
  }
  else
  {
    *a7 = 0;
    memset((void *)v8, 0, 0x40uLL);
  }
  return 0LL;
}
