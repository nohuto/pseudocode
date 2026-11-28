/*
 * XREFs of NtfsEncryptionCreateCallback @ 0x1C00F2780
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     TxfIsCurrentHandleInTransaction @ 0x1C00050FC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     NtfsOpenExistingEncryptedStream @ 0x1C0039DF0 (NtfsOpenExistingEncryptedStream.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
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
  int v26; // edx
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  _BYTE v35[8]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v36; // [rsp+68h] [rbp-90h]
  __int128 v37; // [rsp+70h] [rbp-88h] BYREF
  __int128 v38; // [rsp+80h] [rbp-78h] BYREF
  _QWORD v39[2]; // [rsp+90h] [rbp-68h] BYREF

  v7 = a5;
  v36 = a2;
  v10 = 0;
  v12 = *(_QWORD *)(a6 + 192);
  v14 = *(_QWORD *)(a2 + 56);
  v15 = 0;
  v16 = 0;
  v17 = *(_WORD *)(v12 + 24);
  v35[0] = 0;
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
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 674401LL);
          NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 674401LL);
        }
      }
      goto LABEL_7;
    }
    v16 = NtfsOpenExistingEncryptedStream(a1, a3, *(_QWORD *)(a6 + 112));
    if ( !v16 )
    {
LABEL_7:
      if ( !NtfsStatusDebugFlags )
        goto LABEL_75;
      v19 = 674412LL;
LABEL_74:
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFE, v19);
      goto LABEL_75;
    }
    goto LABEL_68;
  }
  if ( (dword_1C007F1D0 & 0x80u) == 0 )
    goto LABEL_75;
  if ( !a7 )
  {
    if ( !v14 || v14 == 3 )
    {
      if ( (v17 & 0x4000) != 0 )
      {
        v24 = *(_QWORD *)(a6 + 112);
        v25 = *(_DWORD *)(v24 + 160);
        if ( (v25 & 0x10000000) == 0 )
        {
          if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
          {
            if ( (v25 & 0x4000) != 0 )
            {
              v16 = 65554;
            }
            else
            {
              if ( *(_DWORD *)(v24 + 20) > 1u && (dword_1C007F234 & 1) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000043, 674583LL);
                NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 674583LL);
              }
              v16 = 65537;
            }
          }
          else
          {
            if ( (dword_1C007F234 & 1) != 0 )
              goto LABEL_75;
            v16 = 65554;
          }
          goto LABEL_68;
        }
        v16 = 65540;
        if ( *(_DWORD *)(a3 + 240) != 160 )
          v16 = 65544;
      }
      else
      {
        if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0
          || (v26 = *(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL), (v26 & 0x4000) == 0) )
        {
          if ( (*(_WORD *)(a3 + 444) & 0x4000) == 0
            || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 20LL) & 0x27) == 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_75;
            v19 = 674636LL;
            goto LABEL_74;
          }
          v27 = NtfsOpenExistingEncryptedStream(a1, a3, *(_QWORD *)(a6 + 112));
        }
        else
        {
          v27 = 65544;
          if ( (v26 & 0x10000000) == 0 )
            v27 = 65554;
        }
        v16 = v27;
      }
      if ( !v16 )
        goto LABEL_75;
      goto LABEL_68;
    }
    v23 = *(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL);
    if ( (v23 & 0x4000) == 0 )
      goto LABEL_75;
    v16 = 65554;
    if ( (v23 & 0x10000000) != 0 )
      v16 = 65544;
LABEL_68:
    if ( *(_DWORD *)(a3 + 240) == 128 && TxfIsCurrentHandleInTransaction(a1, a4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 674719LL);
      NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 674719LL);
    }
    goto LABEL_75;
  }
  if ( qword_1C007F290 && (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) == 0 && byte_1C007F2B8 )
  {
    v22 = *(_QWORD *)(a6 + 112);
    v37 = 0uLL;
    NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 0, 0LL, 0LL, &v37);
    if ( *((_QWORD *)&v37 + 1) )
    {
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64, bool, __int128 *, _BYTE *))qword_1C007F290)(
              *(_QWORD *)(a6 + 192),
              v36,
              (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) != 0,
              &v37,
              v35);
      ExFreePoolWithTag(*((PVOID *)&v37 + 1), 0);
      if ( v15 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v15, 674466LL);
        NtfsRaiseStatusInternal(a1, v15, 0, 0, 674466LL);
      }
    }
    v10 = v35[0];
    if ( v35[0] )
    {
      *(_DWORD *)(*(_QWORD *)(a6 + 192) + 16LL) |= 0x8000u;
      v10 = v35[0];
    }
  }
  if ( a5 && (*(_DWORD *)(a5 + 160) & 0x4000) != 0 || (v17 & 0x4000) != 0 || v10 )
  {
    if ( TxfIsCurrentHandleInTransaction(a1, a4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 674510LL);
      NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 674510LL);
    }
    v16 = 65537;
    if ( (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) != 0 )
      v16 = 65540;
    goto LABEL_68;
  }
LABEL_75:
  *(_DWORD *)(a6 + 176) = v16;
  if ( v16 )
  {
    if ( (v16 & 5) != 0 )
      *(_DWORD *)(*(_QWORD *)(a6 + 112) + 4LL) |= 0x10000u;
    if ( qword_1C007F238 )
    {
      if ( !a5 )
      {
        v28 = *(_QWORD *)(a4 + 72);
        if ( v28 && (v29 = *(_QWORD *)(v28 + 24)) != 0 )
          v7 = *(_QWORD *)(v29 + 168);
        else
          v7 = *(_QWORD *)(a6 + 112);
      }
      v30 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 240LL);
      if ( v30 && (v31 = *(_QWORD *)(v30 + 16)) != 0 && (*(_DWORD *)(v31 + 48) & 0x100) != 0 )
      {
        v16 |= 0x400u;
      }
      else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 192) + 8LL) + 8LL) + 12LL) & 0x40000) != 0
             && (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) == 0 )
      {
        v16 |= 0x100u;
      }
      if ( (*(_DWORD *)(a6 + 240) & 8) != 0 )
        *(_DWORD *)(*(_QWORD *)(a6 + 112) + 16LL) |= 0x80u;
      if ( (*(_DWORD *)(a6 + 240) & 0x10) != 0 )
        *(_DWORD *)(*(_QWORD *)(a6 + 112) + 16LL) |= 0x40u;
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, int, __int64, __int64, _QWORD, __int64, __int64, _QWORD))qword_1C007F238)(
              *(_QWORD *)(a6 + 112),
              v7,
              *(_QWORD *)(a6 + 192),
              v16,
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 112) + 88LL) + 4LL) >> 25) & 1,
              a1,
              *(_QWORD *)(*(_QWORD *)(a6 + 112) + 88LL) - 336LL,
              0LL,
              a3 + 488,
              a6 + 184,
              0LL);
      if ( v15 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v15, 674826LL);
        NtfsRaiseStatusInternal(a1, v15, 0, 0, 674826LL);
      }
      if ( !*(_QWORD *)(a6 + 184) && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFE, 674837LL);
    }
  }
  else if ( !*(_QWORD *)(a3 + 520) )
  {
    if ( qword_1C007F298 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 192) + 8LL) + 8LL) + 20LL) & 6) != 0 )
      {
        if ( byte_1C007F2B8 )
        {
          v33 = *(_QWORD *)(a6 + 112);
          v38 = 0uLL;
          NtfsBuildNormalizedNameWithTxfIsolation(a1, v33, 0LL, 0, 0LL, 0LL, &v38);
          if ( *((_QWORD *)&v38 + 1) )
          {
            v34 = *(_QWORD *)(a3 + 168);
            v39[1] = 0LL;
            v39[0] = *(_QWORD *)(v34 + 8);
            v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, _QWORD, __int128 *, __int64))qword_1C007F298)(
                    *(_QWORD *)(a6 + 192),
                    v36,
                    v39,
                    *(_QWORD *)(v34 + 88) + 7936LL,
                    0LL,
                    &v38,
                    a4 + 128);
            ExFreePoolWithTag(*((PVOID *)&v38 + 1), 0);
            if ( v15 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v15, 674882LL);
              NtfsRaiseStatusInternal(a1, v15, 0, 0, 674882LL);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v15;
}
