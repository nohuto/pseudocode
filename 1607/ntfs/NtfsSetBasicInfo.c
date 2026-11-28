/*
 * XREFs of NtfsSetBasicInfo @ 0x1C00A9718
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsUpdateScbFromFileObject @ 0x1C000EC50 (NtfsUpdateScbFromFileObject.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00163F4 (NtfsUpdateFileDupInfo.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01E4240 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01E4E40 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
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
  bool v19; // zf
  int v20; // eax
  int v21; // eax
  __int64 v22; // r8
  char v24; // [rsp+50h] [rbp-188h]
  char v25; // [rsp+51h] [rbp-187h]
  int v26; // [rsp+54h] [rbp-184h]
  char v27; // [rsp+58h] [rbp-180h]
  int v28; // [rsp+5Ch] [rbp-17Ch]
  char v29; // [rsp+60h] [rbp-178h]
  _WORD v30[2]; // [rsp+64h] [rbp-174h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-170h]
  int v32; // [rsp+6Ch] [rbp-16Ch]
  unsigned int v33; // [rsp+70h] [rbp-168h]
  int v34; // [rsp+74h] [rbp-164h] BYREF
  __int64 v35; // [rsp+78h] [rbp-160h]
  int v36; // [rsp+80h] [rbp-158h]
  int v37[2]; // [rsp+88h] [rbp-150h]
  __int64 v38; // [rsp+90h] [rbp-148h]
  int v39; // [rsp+98h] [rbp-140h]
  __int64 v40; // [rsp+A0h] [rbp-138h]
  __int64 v41; // [rsp+A8h] [rbp-130h]
  __int128 v42; // [rsp+B0h] [rbp-128h]
  __int128 v43; // [rsp+C0h] [rbp-118h]
  __int128 v44; // [rsp+D0h] [rbp-108h]
  __int64 v45; // [rsp+E0h] [rbp-F8h]
  _QWORD v46[14]; // [rsp+F0h] [rbp-E8h] BYREF
  _QWORD *v47; // [rsp+160h] [rbp-78h] BYREF
  int v48; // [rsp+168h] [rbp-70h]

  v38 = a2;
  *(_QWORD *)v37 = a1;
  v33 = 0;
  v28 = 0;
  v31 = 0;
  v32 = 0;
  v26 = 0;
  v24 = 0;
  v25 = 0;
  v29 = 0;
  v27 = 0;
  v7 = *(_QWORD *)(a4 + 168);
  v41 = v7;
  v42 = *(_OWORD *)(v7 + 112);
  v43 = *(_OWORD *)(v7 + 128);
  v44 = *(_OWORD *)(v7 + 144);
  v45 = *(_QWORD *)(v7 + 160);
  v8 = *(__int64 **)(a3 + 24);
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 || v8[3] == -1 )
    v24 = 1;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  if ( (*((int *)v8 + 7) >= 0 || (unsigned __int64)(v8[3] + 2) <= 1)
    && ((*((_DWORD *)v8 + 1) & 0x80000000) == 0 || (unsigned __int64)(*v8 + 2) <= 1)
    && ((*((_DWORD *)v8 + 3) & 0x80000000) == 0 || (unsigned __int64)(v8[1] + 2) <= 1)
    && ((*((_DWORD *)v8 + 5) & 0x80000000) == 0 || (unsigned __int64)(v8[2] + 2) <= 1) )
  {
    v35 = MEMORY[0xFFFFF78000000014];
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
          v32 = 32;
        }
        else
        {
          v31 = 32;
          v24 = 1;
          if ( v11 != -1 )
          {
            v18 = v28;
            if ( *(_QWORD *)(v7 + 128) != v11 )
              v18 = 0x8000;
            v28 = v18;
            *(_QWORD *)(v7 + 128) = v11;
            v25 = 1;
            v26 |= 0x80000000;
          }
        }
      }
      v12 = *v8;
      v13 = v35;
      if ( (unsigned __int64)(*v8 + 2) > 2 )
      {
        v20 = v28;
        if ( *(_QWORD *)(v7 + 112) != v12 )
          v20 = 0x8000;
        v28 = v20;
        *(_QWORD *)(v7 + 112) = v12;
        v25 = 1;
        v26 |= 0x40u;
        if ( !v24 )
        {
          *(_QWORD *)(v7 + 128) = v13;
          v26 |= 0x80000000;
          v24 = 1;
        }
      }
      v14 = v8[1];
      if ( v14 )
      {
        if ( v14 == -2 )
        {
          v32 |= 0x40u;
        }
        else
        {
          v31 |= 0x40u;
          if ( v14 != -1 )
          {
            v21 = v28;
            if ( *(_QWORD *)(v7 + 176) != v14 )
              v21 = 0x8000;
            v28 = v21;
            *(_QWORD *)(v7 + 136) = v14;
            *(_QWORD *)(v7 + 176) = v14;
            v25 = 1;
            v26 |= 0x20u;
            if ( !v24 )
            {
              *(_QWORD *)(v7 + 128) = v13;
              v26 |= 0x80000000;
              v24 = 1;
            }
          }
        }
      }
      v15 = v8[2];
      if ( v15 )
      {
        if ( v15 == -2 )
        {
          v32 |= 0x10u;
        }
        else
        {
          v31 |= 0x10u;
          if ( v15 != -1 )
          {
            v17 = v28;
            if ( *(_QWORD *)(v7 + 120) != v15 )
              v17 = 0x8000;
            v28 = v17;
            *(_QWORD *)(v7 + 120) = v15;
            v25 = 1;
            v26 |= 0x10u;
            if ( !v24 )
            {
              *(_QWORD *)(v7 + 128) = v13;
              v26 |= 0x80000000;
            }
          }
        }
      }
      if ( v25 )
      {
        if ( (((unsigned int)v45 ^ *(_DWORD *)(v7 + 160)) & 0x2000) != 0 )
          v28 |= 0x4000u;
        v16 = *(_QWORD *)v37;
        if ( v28 )
          NtfsPostUsnChangeWithOverrideOption(v37[0], a4, 0LL, 0LL, 0LL);
        NtfsUpdateStandardInformation(v16, v7);
        if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
        {
          NtfsWriteFileSizes(v16, 1, 0);
          _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
        }
        NtfsCleanupTransaction(v16, 0, 0);
        NtfsCheckpointCurrentTransaction(v16);
        *(_DWORD *)(v7 + 168) |= v26;
        _InterlockedOr((volatile signed __int32 *)(a5 + 4), v31);
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v32);
        if ( v29 )
        {
          if ( (v8[4] & 0x100) != 0 )
          {
            *(_DWORD *)(v38 + 80) |= 0x8000u;
            *(_DWORD *)(a4 + 496) |= 0x100u;
          }
          else
          {
            *(_DWORD *)(v38 + 80) &= ~0x8000u;
            *(_DWORD *)(a4 + 496) &= ~0x100u;
          }
        }
        v27 = 1;
        if ( (*(_DWORD *)(a5 + 4) & 8) == 0 )
          NtfsUpdateFileDupInfo(v16, v7, (volatile signed __int32 *)a5);
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(a5 + 4), v31);
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v32);
      }
      goto LABEL_74;
    }
    if ( *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( (v9 & 0x10) == 0 )
      {
LABEL_15:
        v39 = v9 & 0x23127;
        v10 = v9 & 0x23127 | *(_DWORD *)(v7 + 160) & 0xFFFDCE58;
        *(_DWORD *)(v7 + 160) = v10;
        if ( v7 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 88) + 32LL) + 168LL) )
          *(_DWORD *)(v7 + 160) = v10 | 6;
        if ( (_DWORD)v45 != *(_DWORD *)(v7 + 160) )
        {
          v25 = 1;
          v26 = 4;
          v19 = (*(_DWORD *)(a4 + 496) & 0x100) == 0;
          v36 = *(_DWORD *)(a4 + 496) & 0x100;
          if ( !v19 != (BYTE1(*((_DWORD *)v8 + 8)) & 1) )
          {
            v40 = *(_QWORD *)(a1 + 360);
            v29 = 1;
            if ( v40 )
            {
              v34 = 112;
              memset(v46, 0, sizeof(v46));
              v47 = v46;
              v48 = 112;
              v30[0] = 1;
              LOWORD(v46[0]) = 2;
              HIDWORD(v46[0]) = 8;
              LODWORD(v46[13]) = v36;
              TxfAddFileIdentityToLogRec(
                a1,
                (unsigned int)&v47,
                (unsigned int)v30,
                (unsigned int)&v34,
                (__int64)&v46[10],
                v7);
              HIDWORD(v46[12]) = *(_DWORD *)(a4 + 240);
              TxfAddUnicodeStringToLogRec(
                (unsigned int)&v47,
                (unsigned int)v30,
                (unsigned int)&v34,
                (unsigned int)&v46[12],
                a4 + 248);
              v46[1] = *(_QWORD *)(v7 + 288);
              v46[2] = *(_QWORD *)(v7 + 8);
              TxfTransWriteLogArray(v40, (unsigned int)&v47, v30[0], 0, a1, 1, 1, 0, 0LL);
            }
          }
          if ( !v24 )
          {
            *(_QWORD *)(v7 + 128) = v35;
            v26 = -2147483644;
            v24 = 1;
          }
          v28 = 0x8000;
        }
        goto LABEL_18;
      }
      if ( NtfsStatusDebugFlags )
      {
        v22 = 988109LL;
LABEL_62:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v22);
      }
    }
    else
    {
      if ( (*(_DWORD *)(v7 + 160) & 0x10000000) == 0 || (v8[4] & 0x100) == 0 )
        goto LABEL_15;
      if ( NtfsStatusDebugFlags )
      {
        v22 = 988116LL;
        goto LABEL_62;
      }
    }
    v33 = -1073741811;
LABEL_74:
    if ( v25 )
    {
      if ( !v27 )
      {
        *(_OWORD *)(v7 + 112) = v42;
        *(_OWORD *)(v7 + 128) = v43;
        *(_OWORD *)(v7 + 144) = v44;
        *(_QWORD *)(v7 + 160) = v45;
      }
    }
    return v33;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 988077LL);
  return 3221225485LL;
}
