/*
 * XREFs of NtfsBuildRelativeName @ 0x1C00BD690
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002A128 (_local_unwind_0.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     TxfLookupIsoNameByFileId @ 0x1C004B43C (TxfLookupIsoNameByFileId.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsReleaseFcbTable @ 0x1C01172F8 (NtfsReleaseFcbTable.c)
 *     TxfLookupIsoName @ 0x1C0154F24 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0155170 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall NtfsBuildRelativeName(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, unsigned __int16 *Src)
{
  unsigned __int32 v9; // r15d
  __int64 Fcb; // r13
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // edi
  unsigned int v18; // esi
  __int64 v19; // r12
  unsigned int v20; // ecx
  __int64 v21; // r8
  unsigned int v22; // r13d
  char *PoolWithTag; // rax
  unsigned __int16 v24; // cx
  __int64 v25; // rcx
  char v26; // cl
  __int64 v27; // rdx
  char v28; // di
  _DWORD *v29; // rax
  __int16 *v30; // rax
  __int64 v31; // r8
  __int16 v32; // cx
  __int64 v33; // rcx
  __int64 v34; // rdi
  __int64 v35; // rdx
  __int64 v37; // r8
  __int64 v38; // [rsp+0h] [rbp-E8h] BYREF
  char v39; // [rsp+40h] [rbp-A8h]
  char v40; // [rsp+41h] [rbp-A7h]
  char v41; // [rsp+42h] [rbp-A6h]
  char v42; // [rsp+43h] [rbp-A5h]
  char v43; // [rsp+44h] [rbp-A4h]
  char v44; // [rsp+45h] [rbp-A3h]
  int v45; // [rsp+48h] [rbp-A0h]
  int v46; // [rsp+4Ch] [rbp-9Ch]
  __int64 Scb; // [rsp+50h] [rbp-98h]
  __int64 v48; // [rsp+58h] [rbp-90h]
  int v49; // [rsp+60h] [rbp-88h]
  _DWORD *v50; // [rsp+68h] [rbp-80h]
  char *v51; // [rsp+70h] [rbp-78h] BYREF
  __int16 v52; // [rsp+78h] [rbp-70h] BYREF
  char v53; // [rsp+7Ah] [rbp-6Eh]
  char v54; // [rsp+7Bh] [rbp-6Dh]
  __int64 v55; // [rsp+80h] [rbp-68h]
  char v56[8]; // [rsp+88h] [rbp-60h] BYREF
  char v57[8]; // [rsp+90h] [rbp-58h] BYREF
  char v58[8]; // [rsp+98h] [rbp-50h] BYREF
  __int64 *v59; // [rsp+A0h] [rbp-48h]
  char v61; // [rsp+108h] [rbp+20h]
  char Srca; // [rsp+110h] [rbp+28h]
  const wchar_t *Srcb; // [rsp+110h] [rbp+28h]

  v59 = &v38;
  v9 = 0;
  Fcb = 0LL;
  v48 = 0LL;
  Scb = 0LL;
  v40 = 0;
  v42 = 0;
  Srca = 0;
  v44 = 0;
  v41 = 0;
  v39 = 0;
  v43 = 0;
  v50 = (_DWORD *)a4;
  v61 = 0;
  if ( !Src[4] )
    goto LABEL_93;
  v11 = *((_DWORD *)a2 + 2);
  if ( *((_DWORD *)Src + 6) == v11 )
  {
    v9 = -2147483642;
    if ( NtfsStatusDebugFlags )
    {
      v37 = 2236043LL;
LABEL_90:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v37);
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
            v25 = a2[36];
            if ( v25 )
            {
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 132), 4, 4) == 2 )
              {
                if ( *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2[36] + 80LL) + 168LL) + 8LL) )
                {
                  v18 = 1;
                  v28 = v42;
                  Fcb = v48;
                }
                else
                {
                  Fcb = NtfsCreateFcb(a1, a2[11], 0, *(_QWORD *)a4, 66, 0LL);
                  v48 = Fcb;
                  v41 = 1;
                  Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  v26 = 1;
                  v40 = 1;
                  v27 = *(_QWORD *)(Scb + 512);
                  if ( !v27 )
                  {
                    v18 = 1;
                    v28 = v42;
                    goto LABEL_37;
                  }
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v27 + 64) + 136LL), 1u);
                  v39 = 1;
                  v52 = 4;
                  v53 = *(_BYTE *)(a4 + 64);
                  v54 = 0;
                  v55 = a4 + 66;
                  v30 = (__int16 *)TxfLookupIsoName(*(_QWORD *)(Scb + 512), &v52, 0LL, v58, v57);
                  v18 = 1;
                  v28 = v42;
                  while ( v30 )
                  {
                    v32 = *v30;
                    if ( (*v30 & 0x20) != 0 )
                    {
                      v40 = 1;
                      v28 = 0;
                      v42 = 0;
                      break;
                    }
                    v40 = 0;
                    if ( (v32 & 0x10) != 0 )
                      v28 = 1;
                    v42 = v28;
                    v30 = (__int16 *)TxfLookupNextIsoName(*(_QWORD *)(Scb + 512), &v52, v31, v58, v57);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 512) + 64LL) + 136LL));
                  v39 = 0;
                }
                v26 = v40;
LABEL_37:
                v39 = 0;
                if ( v26 )
                {
                  v29 = v50;
                }
                else
                {
                  if ( v41 )
                  {
                    NtfsReleaseFcb(a1, Fcb, a3);
                    v41 = 0;
                    Scb = 0LL;
                  }
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2[38] + 136LL), 1u);
                  v43 = 1;
                  v33 = a2[38];
                  if ( (*(_DWORD *)(v33 + 4) & 0x80000) != 0 )
                  {
                    ExReleaseResourceLite(*(PERESOURCE *)(v33 + 136));
                    v43 = 0;
                    Fcb = NtfsCreateFcb(a1, a2[11], 0, *(_QWORD *)(*(_QWORD *)(a2[38] + 48LL) + 48LL), 66, (__int64)v56);
                    v48 = Fcb;
                    v41 = 1;
                    v34 = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                    Scb = v34;
                    v40 = 1;
                    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v34 + 512) + 64LL) + 136LL), 1u);
                    v39 = 1;
                    if ( !TxfLookupIsoNameByFileId(*(_QWORD *)(v34 + 512), a2 + 1, &v51) )
                    {
LABEL_63:
                      Srcb = L"$TxfSystemFile";
                      v17 = 14;
                      goto LABEL_42;
                    }
                    v35 = *(_QWORD *)(a2[38] + 48LL);
                    if ( *v50 != *(_DWORD *)(v35 + 48) )
                    {
                      *((_QWORD *)Src + 8) = *(_QWORD *)(v35 + 48);
                      v61 = 1;
                    }
                    v29 = v51 + 36;
                  }
                  else
                  {
                    v39 = 0;
                    v29 = v50;
                    if ( !v28 )
                    {
                      Srca = 1;
                      v39 = 0;
                    }
                  }
                }
                if ( !Srca )
                {
                  Srcb = (const wchar_t *)v29 + 33;
                  v17 = *((unsigned __int8 *)v29 + 64);
                  v45 = v17;
                  v46 = 1;
                  goto LABEL_22;
                }
                goto LABEL_63;
              }
              Fcb = v48;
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
        Srcb = *(const wchar_t **)(a3 + 640);
        v17 = *(unsigned __int16 *)(a3 + 632) >> 1;
LABEL_42:
        v45 = v17;
        v46 = 0;
LABEL_43:
        v18 = 0;
LABEL_22:
        v19 = v18 + v17;
        v20 = Src[4] + 2 * v19;
        v49 = v20;
        if ( v20 <= Src[5] )
          goto LABEL_23;
        if ( v20 > 0xFFFE )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 2236566LL);
          local_unwind_0();
        }
        else
        {
          v22 = ((v20 + 71) & 0xFFFFFFC0) - 8;
          v49 = v22;
          if ( v22 <= 0xFFFE )
          {
LABEL_27:
            PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v22, 0x7346744Eu);
            v51 = PoolWithTag;
            v24 = Src[4];
            if ( v24 )
            {
              memmove(PoolWithTag, *((const void **)Src + 2), v24);
              ExFreePoolWithTag(*((PVOID *)Src + 2), 0);
            }
            else
            {
              *((_DWORD *)Src + 9) = 2 * v17;
            }
            *((_QWORD *)Src + 2) = v51;
            Src[5] = v22;
            Fcb = v48;
LABEL_23:
            memmove((void *)(*((_QWORD *)Src + 2) + 2 * v19), *((const void **)Src + 2), Src[4]);
            memmove((void *)(*((_QWORD *)Src + 2) + 2LL * v18), Srcb, 2LL * v17);
            if ( v18 )
              **((_WORD **)Src + 2) = 92;
            Src[4] += 2 * (v18 + v17);
            if ( v39 )
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 512) + 64LL) + 136LL));
            if ( v43 )
              ExReleaseResourceLite(*(PERESOURCE *)(a2[38] + 136LL));
            if ( v41 )
              NtfsReleaseFcb(a1, Fcb, v21);
            if ( v18 )
            {
              if ( !v61 )
                return v9;
              v9 = 31;
              if ( !NtfsStatusDebugFlags )
                return v9;
              v37 = 2236663LL;
              goto LABEL_90;
            }
            v9 = -2147483642;
            if ( NtfsStatusDebugFlags )
            {
              v37 = 2236659LL;
              goto LABEL_90;
            }
            return v9;
          }
        }
        v22 = 65534;
        v49 = 65534;
        goto LABEL_27;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 132), 4, 4) == 2
        && *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2[36] + 80LL) + 168LL) + 8LL)
        && *(_BYTE *)(a4 + 64) == 1
        && !*(_WORD *)(a4 + 66) )
      {
        Srcb = L"$TxfSystemFile";
        v17 = 14;
        v45 = 14;
        v46 = 0;
        Fcb = v48;
        goto LABEL_43;
      }
      Fcb = v48;
    }
    if ( a4 )
    {
      if ( !*((_BYTE *)Src + 32)
        || !a3
        || !*(_WORD *)(a3 + 632)
        || *((_BYTE *)Src + 48)
        && ((v14 = *(_QWORD *)(a3 + 176), (v15 = *(_QWORD *)(v14 + 96)) == 0) || v15 != a3)
        && ((v16 = *(_QWORD *)(v14 + 6352)) == 0 || v16 != a3) )
      {
        Srcb = (const wchar_t *)(a4 + 66);
        v17 = *(unsigned __int8 *)(a4 + 64);
        v45 = v17;
        v18 = 1;
        v46 = 1;
        goto LABEL_22;
      }
    }
    goto LABEL_41;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 2236051LL);
  return 3221225530LL;
}
