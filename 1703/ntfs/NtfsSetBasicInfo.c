/*
 * XREFs of NtfsSetBasicInfo @ 0x1C00FC518
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsUpdateFileDupInfo @ 0x1C0001D74 (NtfsUpdateFileDupInfo.c)
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0018AC0 (NtfsUpdateScbFromFileObject.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01521A4 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01522D0 (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall NtfsSetBasicInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbx
  __int64 *v8; // rsi
  int v9; // r8d
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r13
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 v21; // r8
  char v23; // [rsp+50h] [rbp-188h]
  char v24; // [rsp+51h] [rbp-187h]
  int v25; // [rsp+54h] [rbp-184h]
  char v26; // [rsp+58h] [rbp-180h]
  unsigned int v27; // [rsp+5Ch] [rbp-17Ch]
  char v28; // [rsp+60h] [rbp-178h]
  _WORD v29[2]; // [rsp+64h] [rbp-174h] BYREF
  unsigned int v30; // [rsp+68h] [rbp-170h]
  int v31; // [rsp+6Ch] [rbp-16Ch]
  unsigned int v32; // [rsp+70h] [rbp-168h]
  int v33; // [rsp+74h] [rbp-164h] BYREF
  __int64 v34; // [rsp+78h] [rbp-160h]
  int v35; // [rsp+80h] [rbp-158h]
  __int64 v36; // [rsp+88h] [rbp-150h]
  __int64 v37; // [rsp+90h] [rbp-148h]
  int v38; // [rsp+98h] [rbp-140h]
  __int64 v39; // [rsp+A0h] [rbp-138h]
  __int64 v40; // [rsp+A8h] [rbp-130h]
  __int128 v41; // [rsp+B0h] [rbp-128h]
  __int128 v42; // [rsp+C0h] [rbp-118h]
  __int128 v43; // [rsp+D0h] [rbp-108h]
  __int64 v44; // [rsp+E0h] [rbp-F8h]
  _QWORD v45[14]; // [rsp+F0h] [rbp-E8h] BYREF
  _QWORD *v46; // [rsp+160h] [rbp-78h] BYREF
  int v47; // [rsp+168h] [rbp-70h]

  v37 = a2;
  v36 = a1;
  v32 = 0;
  v27 = 0;
  v30 = 0;
  v31 = 0;
  v25 = 0;
  v23 = 0;
  v24 = 0;
  v28 = 0;
  v26 = 0;
  v7 = *(_QWORD *)(a4 + 168);
  v40 = v7;
  v41 = *(_OWORD *)(v7 + 112);
  v42 = *(_OWORD *)(v7 + 128);
  v43 = *(_OWORD *)(v7 + 144);
  v44 = *(_QWORD *)(v7 + 160);
  v8 = *(__int64 **)(a3 + 24);
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 || v8[3] == -1 )
    v23 = 1;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  if ( (*((int *)v8 + 7) >= 0 || (unsigned __int64)(v8[3] + 2) <= 1)
    && (*((int *)v8 + 1) >= 0 || (unsigned __int64)(*v8 + 2) <= 1)
    && (*((int *)v8 + 3) >= 0 || (unsigned __int64)(v8[1] + 2) <= 1)
    && (*((int *)v8 + 5) >= 0 || (unsigned __int64)(v8[2] + 2) <= 1) )
  {
    v34 = MEMORY[0xFFFFF78000000014];
    NtfsUpdateScbFromFileObject(a2, a4, 1);
    v9 = *((_DWORD *)v8 + 8);
    if ( !v9 )
    {
LABEL_18:
      v11 = v8[3];
      if ( v11 )
      {
        if ( v11 == -2 )
        {
          v31 = 32;
        }
        else
        {
          v30 = 32;
          v23 = 1;
          if ( v11 != -1 )
          {
            v18 = v27;
            if ( *(_QWORD *)(v7 + 128) != v11 )
              v18 = 0x8000;
            v27 = v18;
            *(_QWORD *)(v7 + 128) = v11;
            v24 = 1;
            v25 |= 0x80000000;
          }
        }
      }
      v12 = *v8;
      v13 = v34;
      if ( (unsigned __int64)(*v8 + 2) > 2 )
      {
        v19 = v27;
        if ( *(_QWORD *)(v7 + 112) != v12 )
          v19 = 0x8000;
        v27 = v19;
        *(_QWORD *)(v7 + 112) = v12;
        v24 = 1;
        v25 |= 0x40u;
        if ( !v23 )
        {
          *(_QWORD *)(v7 + 128) = v13;
          v25 |= 0x80000000;
          v23 = 1;
        }
      }
      v14 = v8[1];
      if ( v14 )
      {
        if ( v14 == -2 )
        {
          v31 |= 0x40u;
        }
        else
        {
          v30 |= 0x40u;
          if ( v14 != -1 )
          {
            v20 = v27;
            if ( *(_QWORD *)(v7 + 176) != v14 )
              v20 = 0x8000;
            v27 = v20;
            *(_QWORD *)(v7 + 136) = v14;
            *(_QWORD *)(v7 + 176) = v14;
            v24 = 1;
            v25 |= 0x20u;
            if ( !v23 )
            {
              *(_QWORD *)(v7 + 128) = v13;
              v25 |= 0x80000000;
              v23 = 1;
            }
          }
        }
      }
      v15 = v8[2];
      if ( v15 )
      {
        if ( v15 == -2 )
        {
          v31 |= 0x10u;
        }
        else
        {
          v30 |= 0x10u;
          if ( v15 != -1 )
          {
            v17 = v27;
            if ( *(_QWORD *)(v7 + 120) != v15 )
              v17 = 0x8000;
            v27 = v17;
            *(_QWORD *)(v7 + 120) = v15;
            v24 = 1;
            v25 |= 0x10u;
            if ( !v23 )
            {
              *(_QWORD *)(v7 + 128) = v13;
              v25 |= 0x80000000;
            }
          }
        }
      }
      if ( v24 )
      {
        if ( (((unsigned int)v44 ^ *(_DWORD *)(v7 + 160)) & 0x2000) != 0 )
          v27 |= 0x4000u;
        v16 = v36;
        if ( v27 )
          NtfsPostUsnChangeWithOverrideOption(v36, a4, v27, 0, 0LL, 0LL, 0LL);
        NtfsUpdateStandardInformation(v16, v7);
        if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
        {
          NtfsWriteFileSizes(v16, a4, 0LL, 0, 1, 0);
          _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
        }
        NtfsCleanupTransaction(v16, 0, 0);
        NtfsCheckpointCurrentTransaction(v16);
        *(_DWORD *)(v7 + 168) |= v25;
        _InterlockedOr((volatile signed __int32 *)(a5 + 4), v30);
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v31);
        if ( v28 )
        {
          if ( (v8[4] & 0x100) != 0 )
          {
            *(_DWORD *)(v37 + 80) |= 0x8000u;
            *(_DWORD *)(a4 + 496) |= 0x100u;
          }
          else
          {
            *(_DWORD *)(v37 + 80) &= ~0x8000u;
            *(_DWORD *)(a4 + 496) &= ~0x100u;
          }
        }
        v26 = 1;
        if ( (*(_DWORD *)(a5 + 4) & 8) == 0 )
          NtfsUpdateFileDupInfo(v16, v7, (_QWORD *)a5);
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(a5 + 4), v30);
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v31);
      }
      goto LABEL_74;
    }
    if ( *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( (v9 & 0x10) == 0 )
      {
LABEL_15:
        v38 = v9 & 0x1A3127;
        v10 = v9 & 0x1A3127 | *(_DWORD *)(v7 + 160) & 0xFFE5CE58;
        *(_DWORD *)(v7 + 160) = v10;
        if ( v7 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 88) + 32LL) + 168LL) )
          *(_DWORD *)(v7 + 160) = v10 | 6;
        if ( (_DWORD)v44 != *(_DWORD *)(v7 + 160) )
        {
          v24 = 1;
          v25 = 4;
          v35 = *(_DWORD *)(a4 + 496) & 0x100;
          if ( (v35 != 0) != (BYTE1(*((_DWORD *)v8 + 8)) & 1) )
          {
            v39 = *(_QWORD *)(a1 + 360);
            v28 = 1;
            if ( v39 )
            {
              v33 = 112;
              memset(v45, 0, sizeof(v45));
              v46 = v45;
              v47 = 112;
              v29[0] = 1;
              LOWORD(v45[0]) = 2;
              HIDWORD(v45[0]) = 8;
              LODWORD(v45[13]) = v35;
              TxfAddFileIdentityToLogRec(
                a1,
                (unsigned int)&v46,
                (unsigned int)v29,
                (unsigned int)&v33,
                (__int64)&v45[10],
                v7);
              HIDWORD(v45[12]) = *(_DWORD *)(a4 + 240);
              TxfAddUnicodeStringToLogRec(
                (unsigned int)&v46,
                (unsigned int)v29,
                (unsigned int)&v33,
                (unsigned int)&v45[12],
                a4 + 248);
              v45[1] = *(_QWORD *)(v7 + 296);
              v45[2] = *(_QWORD *)(v7 + 8);
              TxfTransWriteLogArray(v39, &v46, v29[0]);
            }
          }
          if ( !v23 )
          {
            *(_QWORD *)(v7 + 128) = v34;
            v25 = -2147483644;
            v23 = 1;
          }
          v27 = 0x8000;
        }
        goto LABEL_18;
      }
      if ( NtfsStatusDebugFlags )
      {
        v21 = 988396LL;
LABEL_62:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v21);
      }
    }
    else
    {
      if ( (*(_DWORD *)(v7 + 160) & 0x10000000) == 0 || (v8[4] & 0x100) == 0 )
        goto LABEL_15;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 988403LL;
        goto LABEL_62;
      }
    }
    v32 = -1073741811;
LABEL_74:
    if ( v24 )
    {
      if ( !v26 )
      {
        *(_OWORD *)(v7 + 112) = v41;
        *(_OWORD *)(v7 + 128) = v42;
        *(_OWORD *)(v7 + 144) = v43;
        *(_QWORD *)(v7 + 160) = v44;
      }
    }
    return v32;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 988364LL);
  return 3221225485LL;
}
