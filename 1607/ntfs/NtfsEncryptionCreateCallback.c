/*
 * XREFs of NtfsEncryptionCreateCallback @ 0x1C00DA1F0
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017630 (TxfIsCurrentHandleInTransaction.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     NtfsOpenExistingEncryptedStream @ 0x1C0036474 (NtfsOpenExistingEncryptedStream.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 */

__int64 __fastcall NtfsEncryptionCreateCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // r13
  char v10; // dl
  __int64 v12; // r9
  __int64 v14; // rcx
  int v15; // ebp
  unsigned int v16; // ebx
  __int16 v17; // r15
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // edx
  __int64 v24; // rdx
  int v25; // r8d
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  _BYTE v33[8]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v34; // [rsp+68h] [rbp-90h]
  __int128 v35; // [rsp+70h] [rbp-88h] BYREF
  __int128 v36; // [rsp+80h] [rbp-78h] BYREF
  _QWORD v37[2]; // [rsp+90h] [rbp-68h] BYREF

  v7 = a5;
  v34 = a2;
  v10 = 0;
  v12 = *(_QWORD *)(a6 + 176);
  v14 = *(_QWORD *)(a2 + 56);
  v15 = 0;
  v16 = 0;
  v17 = *(_WORD *)(v12 + 24);
  v33[0] = 0;
  if ( ((v14 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v14 == 1) && !a7 )
  {
    v18 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
    if ( (*(_DWORD *)(v18 + 20) & 0x27) == 0 )
      goto LABEL_7;
    if ( (*(_WORD *)(a3 + 444) & 0x4000) == 0 )
    {
      if ( (*(_DWORD *)(v18 + 12) & 0x40000) != 0 && (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) == 0 )
      {
        v20 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 240LL);
        if ( !v20 || (v21 = *(_QWORD *)(v20 + 16)) == 0 || (*(_DWORD *)(v21 + 48) & 0x100) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 674284LL);
          NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 674284LL);
        }
      }
      goto LABEL_7;
    }
    v16 = NtfsOpenExistingEncryptedStream(a1, a3, *(_QWORD *)(a6 + 112));
    if ( !v16 )
    {
LABEL_7:
      if ( !NtfsStatusDebugFlags )
        goto LABEL_71;
      v19 = 674295LL;
LABEL_70:
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFE, v19);
      goto LABEL_71;
    }
    goto LABEL_64;
  }
  if ( (dword_1C0078E70 & 0x80u) == 0 )
    goto LABEL_71;
  if ( !a7 )
  {
    if ( !v14 || v14 == 3 )
    {
      if ( (v17 & 0x4000) != 0 )
      {
        v24 = *(_QWORD *)(a6 + 112);
        v25 = *(_DWORD *)(v24 + 160);
        if ( (v25 & 0x10000000) != 0 )
        {
          v16 = 65544;
          if ( *(_DWORD *)(a3 + 240) == 160 )
            v16 = 65540;
        }
        else if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
        {
          if ( (v25 & 0x4000) != 0 )
          {
            v16 = 65554;
          }
          else
          {
            if ( *(_DWORD *)(v24 + 20) > 1u && (dword_1C0078ED4 & 1) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000043, 674467LL);
              NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 674467LL);
            }
            v16 = 65537;
          }
        }
        else
        {
          if ( (dword_1C0078ED4 & 1) != 0 )
            goto LABEL_71;
          v16 = 65554;
        }
        goto LABEL_64;
      }
      if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0
        || (v23 = *(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL), (v23 & 0x4000) == 0) )
      {
        if ( (*(_WORD *)(a3 + 444) & 0x4000) == 0
          || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 20LL) & 0x27) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_71;
          v19 = 674520LL;
          goto LABEL_70;
        }
        v16 = NtfsOpenExistingEncryptedStream(a1, a3, *(_QWORD *)(a6 + 112));
        if ( !v16 )
          goto LABEL_71;
        goto LABEL_64;
      }
    }
    else
    {
      v23 = *(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL);
      if ( (v23 & 0x4000) == 0 )
        goto LABEL_71;
    }
    v16 = 65554;
    if ( (v23 & 0x10000000) != 0 )
      v16 = 65544;
LABEL_64:
    if ( *(_DWORD *)(a3 + 240) == 128 && TxfIsCurrentHandleInTransaction(a1, a4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 674603LL);
      NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 674603LL);
    }
    goto LABEL_71;
  }
  if ( qword_1C0078F30
    && (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) == 0
    && (byte_1C0078F58 || !qword_1C0078F68) )
  {
    v22 = *(_QWORD *)(a6 + 112);
    v35 = 0uLL;
    NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 0, 0LL, 0LL, &v35);
    if ( *((_QWORD *)&v35 + 1) )
    {
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64, bool, __int128 *, _BYTE *))qword_1C0078F30)(
              *(_QWORD *)(a6 + 176),
              v34,
              (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) != 0,
              &v35,
              v33);
      ExFreePoolWithTag(*((PVOID *)&v35 + 1), 0);
      if ( v15 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v15, 674350LL);
        NtfsRaiseStatusInternal(a1, v15, 0, 0, 674350LL);
      }
    }
    v10 = v33[0];
    if ( v33[0] )
    {
      *(_DWORD *)(*(_QWORD *)(a6 + 176) + 16LL) |= 0x8000u;
      v10 = v33[0];
    }
  }
  if ( a5 && (*(_DWORD *)(a5 + 160) & 0x4000) != 0 || (v17 & 0x4000) != 0 || v10 )
  {
    if ( TxfIsCurrentHandleInTransaction(a1, a4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 674394LL);
      NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 674394LL);
    }
    v16 = 65537;
    if ( (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) != 0 )
      v16 = 65540;
    goto LABEL_64;
  }
LABEL_71:
  *(_DWORD *)(a6 + 164) = v16;
  if ( v16 )
  {
    if ( (v16 & 5) != 0 )
      *(_DWORD *)(*(_QWORD *)(a6 + 112) + 4LL) |= 0x10000u;
    if ( qword_1C0078ED8 )
    {
      if ( !a5 )
      {
        v26 = *(_QWORD *)(a4 + 72);
        if ( v26 && (v27 = *(_QWORD *)(v26 + 24)) != 0 )
          v7 = *(_QWORD *)(v27 + 168);
        else
          v7 = *(_QWORD *)(a6 + 112);
      }
      v28 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 240LL);
      if ( v28 && (v29 = *(_QWORD *)(v28 + 16)) != 0 && (*(_DWORD *)(v29 + 48) & 0x100) != 0 )
      {
        v16 |= 0x400u;
      }
      else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 176) + 8LL) + 8LL) + 12LL) & 0x40000) != 0
             && (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) == 0 )
      {
        v16 |= 0x100u;
      }
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, int, __int64, __int64, _QWORD, __int64, __int64, _QWORD))qword_1C0078ED8)(
              *(_QWORD *)(a6 + 112),
              v7,
              *(_QWORD *)(a6 + 176),
              v16,
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 112) + 88LL) + 4LL) >> 25) & 1,
              a1,
              *(_QWORD *)(*(_QWORD *)(a6 + 112) + 88LL) - 336LL,
              0LL,
              a3 + 488,
              a6 + 168,
              0LL);
      if ( v15 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v15, 674697LL);
        NtfsRaiseStatusInternal(a1, v15, 0, 0, 674697LL);
      }
      if ( !*(_QWORD *)(a6 + 168) && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFE, 674708LL);
    }
  }
  else if ( !*(_QWORD *)(a3 + 520)
         && qword_1C0078F38
         && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 176) + 8LL) + 8LL) + 20LL) & 6) != 0
         && (byte_1C0078F58 || !qword_1C0078F68) )
  {
    v31 = *(_QWORD *)(a6 + 112);
    v36 = 0uLL;
    NtfsBuildNormalizedNameWithTxfIsolation(a1, v31, 0LL, 0, 0LL, 0LL, &v36);
    if ( *((_QWORD *)&v36 + 1) )
    {
      v32 = *(_QWORD *)(a3 + 168);
      v37[1] = 0LL;
      v37[0] = *(_QWORD *)(v32 + 8);
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, _QWORD, __int128 *, __int64))qword_1C0078F38)(
              *(_QWORD *)(a6 + 176),
              v34,
              v37,
              *(_QWORD *)(v32 + 88) + 7872LL,
              0LL,
              &v36,
              a4 + 128);
      ExFreePoolWithTag(*((PVOID *)&v36 + 1), 0);
      if ( v15 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v15, 674753LL);
        NtfsRaiseStatusInternal(a1, v15, 0, 0, 674753LL);
      }
    }
  }
  return (unsigned int)v15;
}
