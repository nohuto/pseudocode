/*
 * XREFs of NtfsEncryptionCreateCallback @ 0x1C00C3830
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00A34E0 (NtfsOpenFcbById.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C3B10 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017848 (TxfIsCurrentHandleInTransaction.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsOpenExistingEncryptedStream @ 0x1C003853C (NtfsOpenExistingEncryptedStream.c)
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
  __int64 v7; // rbp
  __int64 v8; // r13
  char v9; // r8
  __int64 v11; // rdx
  int v12; // esi
  __int64 v13; // r10
  unsigned int v14; // edi
  __int64 v16; // r9
  __int16 v17; // r14
  char v18; // cl
  __int64 v19; // rcx
  __int64 v20; // r10
  NTSTATUS v22; // eax
  __int64 v23; // r9
  int v24; // ecx
  __int64 v25; // rbp
  __int64 v26; // rcx
  int v27; // r8d
  __int64 v28; // r9
  int v29; // r8d
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rbp
  __int64 v35; // rbp
  _BYTE v36[8]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v37; // [rsp+68h] [rbp-70h]
  _QWORD v38[2]; // [rsp+70h] [rbp-68h] BYREF

  v7 = a3;
  v8 = a5;
  v9 = 0;
  v37 = a1;
  v11 = *(_QWORD *)(a2 + 56);
  v12 = 0;
  v13 = *(_QWORD *)(a6 + 176);
  v14 = 0;
  v16 = a1;
  v17 = *(_WORD *)(v13 + 24);
  v36[0] = 0;
  if ( (v11 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v11 == 1 )
  {
    v18 = a7;
    if ( !a7 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL);
      if ( (*(_DWORD *)(v19 + 20) & 0x27) != 0 )
      {
        if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
        {
          v14 = NtfsOpenExistingEncryptedStream(v16, v7, *(_QWORD *)(a6 + 112));
          if ( v14 )
          {
LABEL_78:
            v16 = v37;
LABEL_79:
            if ( *(_DWORD *)(v7 + 240) == 128 && TxfIsCurrentHandleInTransaction(v16, a4) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v28, -1072103362, 673907);
              NtfsRaiseStatusInternal(v37, -1072103362, 0, 0, 673907LL);
            }
            goto LABEL_7;
          }
        }
        else if ( (*(_DWORD *)(v19 + 12) & 0x40000) != 0
               && (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v16, -1073741790, 673612);
          NtfsRaiseStatusInternal(v37, -1073741790, 0, 0, 673612LL);
        }
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_7;
      v29 = 673622;
LABEL_84:
      NtfsStatusTraceAndDebugInternal(0LL, -2, v29);
      goto LABEL_7;
    }
  }
  else
  {
    v18 = a7;
  }
  if ( (dword_1C0073F50 & 0x80u) == 0 )
    goto LABEL_7;
  if ( !v18 )
  {
    if ( v11 && v11 != 3 )
    {
      v24 = *(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL);
      if ( (v24 & 0x4000) == 0 )
        goto LABEL_7;
    }
    else
    {
      if ( (v17 & 0x4000) != 0 )
      {
        v26 = *(_QWORD *)(a6 + 112);
        v27 = *(_DWORD *)(v26 + 160);
        if ( (v27 & 0x10000000) != 0 )
        {
          v14 = 65544;
          if ( *(_DWORD *)(v7 + 240) == 160 )
            v14 = 65540;
        }
        else if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
        {
          if ( (v27 & 0x4000) != 0 )
          {
            v14 = 65554;
          }
          else
          {
            if ( *(_DWORD *)(v26 + 20) > 1u && (dword_1C0073FB4 & 1) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v16, -1073741757, 673771);
              NtfsRaiseStatusInternal(v37, -1073741757, 0, 0, 673771LL);
            }
            v14 = 65537;
          }
        }
        else
        {
          if ( (dword_1C0073FB4 & 1) != 0 )
            goto LABEL_7;
          v14 = 65554;
        }
        goto LABEL_79;
      }
      if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0
        || (v24 = *(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL), (v24 & 0x4000) == 0) )
      {
        if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) + 20LL) & 0x27) != 0 )
        {
          v14 = NtfsOpenExistingEncryptedStream(v16, v7, *(_QWORD *)(a6 + 112));
          if ( !v14 )
            goto LABEL_7;
          goto LABEL_78;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_7;
        v29 = 673824;
        goto LABEL_84;
      }
    }
    v14 = 65554;
    if ( (v24 & 0x10000000) != 0 )
      v14 = 65544;
    goto LABEL_79;
  }
  if ( qword_1C0074010 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) != 0 )
      LOBYTE(a3) = 1;
    else
      a3 = 0LL;
    v22 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _BYTE *))qword_1C0074010)(v13, a2, a3, v36);
    v12 = v22;
    if ( v22 < 0 )
    {
      v25 = v37;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v37, v22, 673656);
      NtfsRaiseStatusInternal(v25, v12, 0, 0, 673656LL);
    }
    v9 = v36[0];
    v16 = v37;
    if ( v36[0] )
    {
      *(_DWORD *)(*(_QWORD *)(a6 + 176) + 16LL) |= 0x8000u;
      v9 = v36[0];
    }
  }
  if ( a5 && (*(_DWORD *)(a5 + 160) & 0x4000) != 0 || (v17 & 0x4000) != 0 || v9 )
  {
    if ( TxfIsCurrentHandleInTransaction(v16, a4) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v16, -1072103362, 673698);
      NtfsRaiseStatusInternal(v37, -1072103362, 0, 0, 673698LL);
    }
    v14 = 65537;
    if ( (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) != 0 )
      v14 = 65540;
    goto LABEL_79;
  }
LABEL_7:
  *(_DWORD *)(a6 + 164) = v14;
  if ( v14 )
  {
    if ( (v14 & 5) != 0 )
      *(_DWORD *)(*(_QWORD *)(a6 + 112) + 4LL) |= 0x10000u;
    if ( qword_1C0073FB8 )
    {
      if ( !a5 )
      {
        v30 = *(_QWORD *)(a4 + 72);
        if ( v30 && (v31 = *(_QWORD *)(v30 + 24)) != 0 )
          v8 = *(_QWORD *)(v31 + 168);
        else
          v8 = *(_QWORD *)(a6 + 112);
      }
      v32 = *(_QWORD *)(a6 + 176);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 8LL) + 12LL) & 0x40000) != 0
        && (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) == 0 )
      {
        v14 |= 0x100u;
      }
      v33 = v7 + 488;
      v34 = v37;
      v12 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, int, __int64, __int64, _QWORD, __int64, __int64, _QWORD))qword_1C0073FB8)(
              *(_QWORD *)(a6 + 112),
              v8,
              v32,
              v14,
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 112) + 88LL) + 4LL) >> 25) & 1,
              v37,
              *(_QWORD *)(*(_QWORD *)(a6 + 112) + 88LL) - 336LL,
              0LL,
              v33,
              a6 + 168,
              0LL);
      if ( v12 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v34, v12, 673992);
        NtfsRaiseStatusInternal(v34, v12, 0, 0, 673992LL);
      }
      if ( !*(_QWORD *)(a6 + 168) && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -2, 674003);
    }
  }
  else if ( !*(_QWORD *)(v7 + 520) )
  {
    if ( qword_1C0074018 )
    {
      v20 = *(_QWORD *)(a6 + 176);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL) + 20LL) & 6) != 0 )
      {
        v23 = *(_QWORD *)(v7 + 168);
        v38[1] = 0LL;
        v38[0] = *(_QWORD *)(v23 + 8);
        v12 = qword_1C0074018(v20, a2, v38, *(_QWORD *)(v23 + 88) + 7848LL, 0LL, a4 + 128);
        if ( v12 < 0 )
        {
          v35 = v37;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v37, v12, 674025);
          NtfsRaiseStatusInternal(v35, v12, 0, 0, 674025LL);
        }
      }
    }
  }
  return (unsigned int)v12;
}
