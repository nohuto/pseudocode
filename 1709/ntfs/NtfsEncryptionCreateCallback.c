/*
 * XREFs of NtfsEncryptionCreateCallback @ 0x1C00C6F40
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D6C8 (TxfIsCurrentHandleInTransaction.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     NtfsOpenExistingEncryptedStream @ 0x1C003DBC0 (NtfsOpenExistingEncryptedStream.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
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
  __int64 v8; // r13
  __int64 v9; // r11
  char v11; // r9
  int v12; // esi
  __int64 v13; // rdx
  unsigned int v14; // edi
  __int64 v15; // r8
  __int16 v17; // r14
  char v18; // cl
  __int64 v19; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // ecx
  unsigned int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // edx
  int v30; // ecx
  int v31; // eax
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  _BYTE v39[8]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v40; // [rsp+68h] [rbp-90h]
  int v41; // [rsp+70h] [rbp-88h] BYREF
  __int64 v42; // [rsp+78h] [rbp-80h] BYREF
  PVOID P; // [rsp+80h] [rbp-78h]
  __int64 v44; // [rsp+88h] [rbp-70h] BYREF
  PVOID v45; // [rsp+90h] [rbp-68h]
  _QWORD v46[2]; // [rsp+98h] [rbp-60h] BYREF

  v8 = a5;
  v9 = a4;
  v40 = a4;
  v11 = 0;
  v12 = 0;
  v13 = *(_QWORD *)(a6 + 192);
  v14 = 0;
  v15 = *(_QWORD *)(a2 + 56);
  v17 = *(_WORD *)(v13 + 24);
  v39[0] = 0;
  if ( (v15 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v15 == 1 )
  {
    v18 = a7;
    if ( !a7 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL);
      if ( (*(_DWORD *)(v19 + 20) & 0x27) != 0
        || (v21 = *(_QWORD *)(a6 + 240)) != 0 && *(_WORD *)v21 >= 8u && (*(_DWORD *)(v21 + 4) & 3) != 0 )
      {
        if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 )
        {
          v25 = NtfsOpenExistingEncryptedStream(a1, a3, *(_QWORD *)(a6 + 112));
          v9 = v40;
          v14 = v25;
          if ( v25 )
          {
LABEL_94:
            if ( *(_DWORD *)(a3 + 240) == 128 && TxfIsCurrentHandleInTransaction(a1, v9) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 675445LL);
              NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 675445LL);
            }
            goto LABEL_7;
          }
        }
        else if ( (*(_DWORD *)(v19 + 12) & 0x40000) != 0
               && (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) == 0 )
        {
          v26 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 240LL);
          if ( !v26 || (v27 = *(_QWORD *)(v26 + 16)) == 0 || (*(_DWORD *)(v27 + 48) & 0x100) == 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 675111LL);
            NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 675111LL);
          }
        }
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_7;
      v32 = 675122LL;
      goto LABEL_99;
    }
  }
  else
  {
    v18 = a7;
  }
  if ( (dword_1C00841F0 & 0x80u) == 0 )
    goto LABEL_7;
  if ( !v18 )
  {
    if ( v15 && v15 != 3 )
    {
      v24 = *(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL);
      if ( (v24 & 0x4000) == 0 )
        goto LABEL_7;
      v14 = 65554;
      if ( (v24 & 0x10000000) != 0 )
        v14 = 65544;
      goto LABEL_94;
    }
    if ( (v17 & 0x4000) != 0 )
    {
      v28 = *(_QWORD *)(a6 + 112);
      v29 = *(_DWORD *)(v28 + 160);
      if ( (v29 & 0x10000000) == 0 )
      {
        if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
        {
          if ( (v29 & 0x4000) != 0 )
          {
            v14 = 65554;
          }
          else
          {
            if ( *(_DWORD *)(v28 + 20) > 1u && (dword_1C0084254 & 1) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225539LL, 675293LL);
              NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 675293LL);
            }
            v14 = 65537;
          }
        }
        else
        {
          if ( (dword_1C0084254 & 1) != 0 )
            goto LABEL_7;
          v14 = 65554;
        }
        goto LABEL_94;
      }
      v14 = 65540;
      if ( *(_DWORD *)(a3 + 240) != 160 )
        v14 = 65544;
LABEL_93:
      if ( !v14 )
        goto LABEL_7;
      goto LABEL_94;
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x10) == 0 )
    {
      v30 = *(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL);
      if ( (v30 & 0x4000) != 0 )
      {
        v31 = 65544;
        if ( (v30 & 0x10000000) == 0 )
          v31 = 65554;
        goto LABEL_92;
      }
    }
    if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) + 20LL) & 0x27) != 0
      || (v23 = *(_QWORD *)(a6 + 240)) != 0 && *(_WORD *)v23 >= 8u && (*(_DWORD *)(v23 + 4) & 3) != 0 )
    {
      v31 = NtfsOpenExistingEncryptedStream(a1, a3, *(_QWORD *)(a6 + 112));
      v9 = v40;
LABEL_92:
      v14 = v31;
      goto LABEL_93;
    }
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v32 = 675350LL;
LABEL_99:
    NtfsStatusTraceAndDebugInternal(0LL, 4294967294LL, v32);
    v9 = v40;
    goto LABEL_7;
  }
  if ( qword_1C00842B0 )
  {
    v22 = *(_QWORD *)(a6 + 112);
    if ( (*(_DWORD *)(v22 + 160) & 0x10000000) == 0 )
    {
      if ( byte_1C00842E8 )
      {
        v42 = 0LL;
        P = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0, 0, 0LL, 0LL, (__int64)&v42);
        if ( P )
        {
          v12 = ((__int64 (__fastcall *)(_QWORD, __int64, bool, __int64 *, _BYTE *))qword_1C00842B0)(
                  *(_QWORD *)(a6 + 192),
                  a2,
                  (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) != 0,
                  &v42,
                  v39);
          ExFreePoolWithTag(P, 0);
          if ( v12 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 675176LL);
            NtfsRaiseStatusInternal(a1, v12, 0, 0, 675176LL);
          }
        }
        v11 = v39[0];
        v9 = v40;
        if ( v39[0] )
        {
          *(_DWORD *)(*(_QWORD *)(a6 + 192) + 16LL) |= 0x8000u;
          v11 = v39[0];
        }
      }
    }
  }
  if ( a5 && (*(_DWORD *)(a5 + 160) & 0x4000) != 0 || (v17 & 0x4000) != 0 || v11 )
  {
    if ( TxfIsCurrentHandleInTransaction(a1, v9) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 675220LL);
      NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 675220LL);
    }
    v14 = 65537;
    if ( (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) != 0 )
      v14 = 65540;
    goto LABEL_94;
  }
LABEL_7:
  *(_DWORD *)(a6 + 176) = v14;
  if ( v14 )
  {
    if ( (v14 & 5) != 0 )
      *(_DWORD *)(*(_QWORD *)(a6 + 112) + 4LL) |= 0x10000u;
    if ( qword_1C0084258 )
    {
      if ( !a5 )
      {
        v33 = *(_QWORD *)(v9 + 72);
        if ( v33 && (v34 = *(_QWORD *)(v33 + 24)) != 0 )
          v8 = *(_QWORD *)(v34 + 168);
        else
          v8 = *(_QWORD *)(a6 + 112);
      }
      v35 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 240LL);
      if ( v35 && (v36 = *(_QWORD *)(v35 + 16)) != 0 && (*(_DWORD *)(v36 + 48) & 0x100) != 0 )
      {
        v14 |= 0x400u;
      }
      else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 192) + 8LL) + 8LL) + 12LL) & 0x40000) != 0
             && (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) == 0 )
      {
        v14 |= 0x100u;
      }
      v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, int, __int64, __int64, _QWORD, __int64, __int64, _QWORD))qword_1C0084258)(
              *(_QWORD *)(a6 + 112),
              v8,
              *(_QWORD *)(a6 + 192),
              v14,
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 112) + 88LL) + 4LL) >> 25) & 1,
              a1,
              *(_QWORD *)(*(_QWORD *)(a6 + 112) + 88LL) - 336LL,
              0LL,
              a3 + 488,
              a6 + 184,
              0LL);
      if ( v12 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 675539LL);
        NtfsRaiseStatusInternal(a1, v12, 0, 0, 675539LL);
      }
      if ( *(_QWORD *)(a6 + 184) )
      {
        if ( (*(_DWORD *)(a3 + 184) & 0x6000000) == 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, __int64, int *, __int64))qword_1C00842D8)(
            a1,
            *(_QWORD *)(a6 + 112),
            a3 + 248,
            &v41,
            a3 + 592);
          if ( *(_QWORD *)(a3 + 592) == -1LL )
          {
            *(_QWORD *)(a3 + 592) = 0LL;
          }
          else if ( v41 == 1 )
          {
            *(_DWORD *)(a3 + 184) |= 0x2000000u;
          }
        }
      }
      else if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967294LL, 675550LL);
      }
    }
  }
  else if ( qword_1C00842B8 )
  {
    if ( !*(_QWORD *)(a3 + 520)
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 192) + 8LL) + 8LL) + 20LL) & 6) != 0 )
    {
      if ( byte_1C00842E8 )
      {
        v37 = *(_QWORD *)(a6 + 112);
        v44 = 0LL;
        v45 = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(a1, v37, 0, 0, 0LL, 0LL, (__int64)&v44);
        if ( v45 )
        {
          v38 = *(_QWORD *)(a3 + 168);
          v46[1] = 0LL;
          v46[0] = *(_QWORD *)(v38 + 8);
          v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, _QWORD, __int64 *, __int64))qword_1C00842B8)(
                  *(_QWORD *)(a6 + 192),
                  a2,
                  v46,
                  *(_QWORD *)(v38 + 88) + 7872LL,
                  0LL,
                  &v44,
                  v40 + 128);
          ExFreePoolWithTag(v45, 0);
          if ( v12 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 675629LL);
            NtfsRaiseStatusInternal(a1, v12, 0, 0, 675629LL);
          }
        }
      }
    }
  }
  return (unsigned int)v12;
}
