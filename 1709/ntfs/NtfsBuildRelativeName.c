/*
 * XREFs of NtfsBuildRelativeName @ 0x1C00C11E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002E9FF (_local_unwind_0.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     TxfLookupIsoNameByFileId @ 0x1C004E788 (TxfLookupIsoNameByFileId.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsReleaseFcbTable @ 0x1C00EB12C (NtfsReleaseFcbTable.c)
 *     TxfLookupIsoName @ 0x1C0160C90 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0160EDC (TxfLookupNextIsoName.c)
 */

__int64 __fastcall NtfsBuildRelativeName(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, unsigned __int16 *Src)
{
  __int64 v7; // r12
  unsigned int v9; // esi
  __int64 Fcb; // r13
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // edi
  unsigned int v18; // r15d
  unsigned int v19; // ecx
  unsigned int v20; // r12d
  char *PoolWithTag; // rax
  unsigned __int16 v22; // cx
  __int64 v23; // rcx
  char v24; // cl
  __int64 v25; // rdx
  char v26; // di
  _DWORD *v27; // rax
  __int16 *v28; // rax
  __int64 v29; // r8
  __int16 v30; // cx
  __int64 v31; // rcx
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v35; // r8
  __int64 v36; // [rsp+0h] [rbp-E8h] BYREF
  char v37; // [rsp+40h] [rbp-A8h]
  char v38; // [rsp+41h] [rbp-A7h]
  char v39; // [rsp+42h] [rbp-A6h]
  char v40; // [rsp+43h] [rbp-A5h]
  char v41; // [rsp+44h] [rbp-A4h]
  char v42; // [rsp+45h] [rbp-A3h]
  int v43; // [rsp+48h] [rbp-A0h]
  int v44; // [rsp+4Ch] [rbp-9Ch]
  __int64 Scb; // [rsp+50h] [rbp-98h]
  __int64 v46; // [rsp+58h] [rbp-90h]
  int v47; // [rsp+60h] [rbp-88h]
  _DWORD *v48; // [rsp+68h] [rbp-80h]
  char *v49; // [rsp+70h] [rbp-78h] BYREF
  __int16 v50; // [rsp+78h] [rbp-70h] BYREF
  char v51; // [rsp+7Ah] [rbp-6Eh]
  char v52; // [rsp+7Bh] [rbp-6Dh]
  __int64 v53; // [rsp+80h] [rbp-68h]
  char v54[8]; // [rsp+88h] [rbp-60h] BYREF
  char v55[8]; // [rsp+90h] [rbp-58h] BYREF
  char v56[8]; // [rsp+98h] [rbp-50h] BYREF
  __int64 *v57; // [rsp+A0h] [rbp-48h]
  char v59; // [rsp+108h] [rbp+20h]
  char Srca; // [rsp+110h] [rbp+28h]
  const wchar_t *Srcb; // [rsp+110h] [rbp+28h]

  v57 = &v36;
  v7 = a1;
  v9 = 0;
  Fcb = 0LL;
  v46 = 0LL;
  Scb = 0LL;
  v38 = 0;
  v40 = 0;
  Srca = 0;
  v42 = 0;
  v39 = 0;
  v37 = 0;
  v41 = 0;
  v48 = (_DWORD *)a4;
  v59 = 0;
  if ( !Src[4] )
    goto LABEL_93;
  v11 = *((_DWORD *)a2 + 2);
  if ( *((_DWORD *)Src + 6) == v11 )
  {
    v9 = -2147483642;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v35 = 2236125LL;
LABEL_90:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v35);
    }
    return v9;
  }
  if ( v11 != 5 )
  {
LABEL_93:
    if ( *((_BYTE *)Src + 48) )
    {
      if ( a4 )
      {
        v12 = a2[38];
        if ( v12 )
        {
          if ( *(_QWORD *)(v12 + 24) != *((_QWORD *)Src + 7) )
          {
            v23 = a2[36];
            if ( v23 )
            {
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v23 + 132), 4, 4) == 2 )
              {
                if ( *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2[36] + 80LL) + 168LL) + 8LL) )
                {
                  v18 = 1;
                  Fcb = v46;
                  v26 = v40;
                }
                else
                {
                  Fcb = NtfsCreateFcb(v7, a2[11], 0, *(_QWORD *)a4, 66, 0LL);
                  v46 = Fcb;
                  v39 = 1;
                  Scb = NtfsCreateScb(v7, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  v24 = 1;
                  v38 = 1;
                  v25 = *(_QWORD *)(Scb + 512);
                  if ( !v25 )
                  {
                    v18 = 1;
                    v26 = v40;
                    goto LABEL_37;
                  }
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v25 + 64) + 136LL), 1u);
                  v37 = 1;
                  v50 = 4;
                  v51 = *(_BYTE *)(a4 + 64);
                  v52 = 0;
                  v53 = a4 + 66;
                  v28 = (__int16 *)TxfLookupIsoName(*(_QWORD *)(Scb + 512), &v50, 0LL, v56, v55);
                  v18 = 1;
                  v26 = v40;
                  while ( v28 )
                  {
                    v30 = *v28;
                    if ( (*v28 & 0x20) != 0 )
                    {
                      v38 = 1;
                      v26 = 0;
                      v40 = 0;
                      break;
                    }
                    v38 = 0;
                    if ( (v30 & 0x10) != 0 )
                      v26 = 1;
                    v40 = v26;
                    v28 = (__int16 *)TxfLookupNextIsoName(*(_QWORD *)(Scb + 512), &v50, v29, v56, v55);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 512) + 64LL) + 136LL));
                  v37 = 0;
                }
                v24 = v38;
LABEL_37:
                v37 = 0;
                if ( v24 )
                {
                  v27 = v48;
                }
                else
                {
                  if ( v39 )
                  {
                    NtfsReleaseFcb(v7, Fcb);
                    v39 = 0;
                    Scb = 0LL;
                  }
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2[38] + 136LL), 1u);
                  v41 = 1;
                  v31 = a2[38];
                  if ( (*(_DWORD *)(v31 + 4) & 0x80000) != 0 )
                  {
                    ExReleaseResourceLite(*(PERESOURCE *)(v31 + 136));
                    v41 = 0;
                    Fcb = NtfsCreateFcb(v7, a2[11], 0, *(_QWORD *)(*(_QWORD *)(a2[38] + 48LL) + 48LL), 66, (__int64)v54);
                    v46 = Fcb;
                    v39 = 1;
                    v32 = NtfsCreateScb(v7, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                    Scb = v32;
                    v38 = 1;
                    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v32 + 512) + 64LL) + 136LL), 1u);
                    v37 = 1;
                    if ( !TxfLookupIsoNameByFileId(*(_QWORD *)(v32 + 512), a2 + 1, &v49) )
                    {
LABEL_63:
                      Srcb = L"$TxfSystemFile";
                      v17 = 14;
                      goto LABEL_42;
                    }
                    v33 = *(_QWORD *)(a2[38] + 48LL);
                    if ( *v48 != *(_DWORD *)(v33 + 48) )
                    {
                      *((_QWORD *)Src + 8) = *(_QWORD *)(v33 + 48);
                      v59 = 1;
                    }
                    v27 = v49 + 36;
                  }
                  else
                  {
                    v37 = 0;
                    v27 = v48;
                    if ( !v26 )
                    {
                      Srca = 1;
                      v37 = 0;
                    }
                  }
                }
                if ( !Srca )
                {
                  Srcb = (const wchar_t *)v27 + 33;
                  v17 = *((unsigned __int8 *)v27 + 64);
                  v43 = v17;
                  v44 = 1;
                  goto LABEL_22;
                }
                goto LABEL_63;
              }
              Fcb = v46;
            }
          }
        }
      }
    }
    v13 = a2[36];
    if ( v13 )
    {
      if ( !a4 )
      {
LABEL_41:
        Srcb = *(const wchar_t **)(a3 + 648);
        v17 = *(unsigned __int16 *)(a3 + 640) >> 1;
LABEL_42:
        v43 = v17;
        v44 = 0;
LABEL_43:
        v18 = 0;
LABEL_22:
        v19 = Src[4] + 2 * (v18 + v17);
        v47 = v19;
        if ( v19 <= Src[5] )
          goto LABEL_28;
        if ( v19 > 0xFFFE )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 2236648LL);
          local_unwind_0();
        }
        else
        {
          v20 = ((v19 + 71) & 0xFFFFFFC0) - 8;
          v47 = v20;
          if ( v20 <= 0xFFFE )
          {
LABEL_25:
            PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v20, 0x7346744Eu);
            v49 = PoolWithTag;
            v22 = Src[4];
            if ( v22 )
            {
              memmove(PoolWithTag, *((const void **)Src + 2), v22);
              ExFreePoolWithTag(*((PVOID *)Src + 2), 0);
            }
            else
            {
              *((_DWORD *)Src + 9) = 2 * v17;
            }
            *((_QWORD *)Src + 2) = v49;
            Src[5] = v20;
            v7 = a1;
LABEL_28:
            memmove((void *)(*((_QWORD *)Src + 2) + 2LL * (v18 + v17)), *((const void **)Src + 2), Src[4]);
            memmove((void *)(*((_QWORD *)Src + 2) + 2LL * v18), Srcb, 2LL * v17);
            if ( v18 )
              **((_WORD **)Src + 2) = 92;
            Src[4] += 2 * (v18 + v17);
            if ( v37 )
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 512) + 64LL) + 136LL));
            if ( v41 )
              ExReleaseResourceLite(*(PERESOURCE *)(a2[38] + 136LL));
            if ( v39 )
              NtfsReleaseFcb(v7, Fcb);
            if ( v18 )
            {
              if ( !v59 )
                return v9;
              v9 = 31;
              if ( !(_BYTE)NtfsStatusDebugFlags )
                return v9;
              v35 = 2236745LL;
              goto LABEL_90;
            }
            v9 = -2147483642;
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v35 = 2236741LL;
              goto LABEL_90;
            }
            return v9;
          }
        }
        v20 = 65534;
        v47 = 65534;
        goto LABEL_25;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 132), 4, 4) == 2
        && *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2[36] + 80LL) + 168LL) + 8LL)
        && *(_BYTE *)(a4 + 64) == 1
        && !*(_WORD *)(a4 + 66) )
      {
        Srcb = L"$TxfSystemFile";
        v17 = 14;
        v43 = 14;
        v44 = 0;
        Fcb = v46;
        goto LABEL_43;
      }
      Fcb = v46;
    }
    if ( a4 )
    {
      if ( !*((_BYTE *)Src + 32)
        || !a3
        || !*(_WORD *)(a3 + 640)
        || *((_BYTE *)Src + 48)
        && ((v14 = *(_QWORD *)(a3 + 176), (v15 = *(_QWORD *)(v14 + 96)) == 0) || v15 != a3)
        && ((v16 = *(_QWORD *)(v14 + 6288)) == 0 || v16 != a3) )
      {
        Srcb = (const wchar_t *)(a4 + 66);
        v17 = *(unsigned __int8 *)(a4 + 64);
        v43 = v17;
        v18 = 1;
        v44 = 1;
        goto LABEL_22;
      }
    }
    goto LABEL_41;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 2236133LL);
  return 3221225530LL;
}
