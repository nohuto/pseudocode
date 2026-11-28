/*
 * XREFs of NtfsQueryLinksInfo @ 0x1C01AD2AC
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfIsNameVisibleInParent @ 0x1C004871C (TxfIsNameVisibleInParent.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryLinksInfo(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  char v9; // bl
  char v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r15
  __int64 v14; // rsi
  char v15; // al
  __int64 i; // rcx
  __int64 v17; // r12
  char IsNameVisibleInParent; // cl
  unsigned int v19; // r13d
  char v20; // al
  __int64 v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  unsigned int v24; // ebx
  size_t Size; // [rsp+38h] [rbp-E0h]
  size_t v27; // [rsp+40h] [rbp-D8h]
  size_t v28; // [rsp+40h] [rbp-D8h]
  char v29; // [rsp+50h] [rbp-C8h]
  char v30; // [rsp+51h] [rbp-C7h]
  unsigned int v31; // [rsp+54h] [rbp-C4h]
  __int64 v32; // [rsp+58h] [rbp-C0h]
  _DWORD *v33; // [rsp+68h] [rbp-B0h]
  __int64 v34; // [rsp+70h] [rbp-A8h]
  __int64 v35[19]; // [rsp+80h] [rbp-98h] BYREF
  char v37; // [rsp+140h] [rbp+28h]

  v9 = 0;
  v10 = 0;
  v33 = 0LL;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( a5 && (*(_DWORD *)(a5 + 4) & 0x80u) == 0 )
  {
    if ( *(_BYTE *)(a2 + 64) )
      ProbeForWrite(*(volatile void **)(a2 + 112), *a4, 1u);
    if ( *a4 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 987691LL);
      NtfsRaiseStatusInternal(a1, -1073741789, 0, 0, 987691LL);
    }
    v11 = *(_QWORD *)(a3 + 304);
    if ( v11 && (*(_DWORD *)(v11 + 4) & 1) != 0 && *(_QWORD *)(a1 + 360) != *(_QWORD *)(v11 + 24) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
      v30 = 1;
      v12 = *(_QWORD *)(a3 + 304);
      if ( (*(_DWORD *)(v12 + 4) & 1) == 0 || *(_QWORD *)(a1 + 360) == *(_QWORD *)(v12 + 24) )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
        v30 = 0;
      }
      else
      {
        v9 = 1;
      }
    }
    v37 = v9;
    *a4 -= 8;
    v13 = *(_QWORD *)(a2 + 24);
    v34 = v13;
    *(_QWORD *)v13 = 8LL;
    v14 = v13 + 8;
    v32 = v13 + 8;
    memset(v35, 0, 0x58uLL);
    LODWORD(v27) = 0;
    v15 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, v27, (__int64)v35);
    for ( i = v35[0] & -(__int64)(v15 != 0); ; i = v35[0] & -(__int64)(v20 != 0) )
    {
      if ( !i )
      {
        if ( v9 )
        {
          if ( !ClfsLsnNull((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(a3 + 304) + 24LL) + 48LL))
            && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
          {
            v21 = *(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL);
            if ( v21 )
            {
              v22 = (_QWORD *)(v21 + 64);
              v23 = (_QWORD *)*v22;
              if ( (_QWORD *)*v22 != v22 )
              {
                while ( 1 )
                {
                  i = *(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL) + 64LL;
                  if ( v23 == (_QWORD *)i )
                    break;
                  v24 = (*((unsigned __int16 *)v23 + 8) + 27) & 0xFFFFFFF8;
                  *(_DWORD *)v13 += v24;
                  if ( !v10 )
                  {
                    if ( *a4 < v24 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 987876LL);
                      v31 = -2147483643;
                      v10 = 1;
                      v13 = v34;
                      v14 = v32;
                    }
                    else
                    {
                      *(_QWORD *)(v14 + 8) = v23[4];
                      *(_DWORD *)(v14 + 16) = *((unsigned __int16 *)v23 + 8) >> 1;
                      memmove((void *)(v14 + 20), (const void *)v23[3], *((unsigned __int16 *)v23 + 8));
                      ++*(_DWORD *)(v13 + 4);
                      *a4 -= v24;
                      v33 = (_DWORD *)v14;
                      *(_DWORD *)v14 = v24;
                      v14 += v24;
                      v32 = v14;
                    }
                  }
                  v23 = (_QWORD *)*v23;
                }
              }
            }
          }
        }
        if ( v33 )
          *v33 = 0;
        NtfsCleanupAttributeContext(i, v35);
        if ( v30 )
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 304) + 136LL));
        return v31;
      }
      v17 = i + *(unsigned __int16 *)(i + 20);
      IsNameVisibleInParent = 1;
      if ( (*(_BYTE *)(v17 + 65) & 3) == 2 )
        goto LABEL_28;
      if ( v9 )
        IsNameVisibleInParent = TxfIsNameVisibleInParent(a1, a3, v17, 0);
      if ( !IsNameVisibleInParent )
        goto LABEL_28;
      v19 = (2 * *(unsigned __int8 *)(v17 + 64) + 27) & 0xFFFFFFF8;
      *(_DWORD *)v13 += v19;
      if ( v29 )
        goto LABEL_28;
      if ( *a4 >= v19 )
        break;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 987811LL);
      v31 = -2147483643;
      v10 = 1;
      v29 = 1;
      v9 = v37;
      v13 = v34;
      v14 = v32;
LABEL_29:
      if ( v35[5] )
      {
        LODWORD(Size) = 0;
        v20 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v35);
      }
      else
      {
        LODWORD(v28) = 0;
        v20 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, v28, (__int64)v35);
      }
    }
    *(_QWORD *)(v14 + 8) = *(_QWORD *)v17;
    *(_DWORD *)(v14 + 16) = *(unsigned __int8 *)(v17 + 64);
    memmove((void *)(v14 + 20), (const void *)(v17 + 66), 2LL * *(unsigned __int8 *)(v17 + 64));
    ++*(_DWORD *)(v13 + 4);
    *a4 -= v19;
    v33 = (_DWORD *)v14;
    *(_DWORD *)v14 = v19;
    v14 += v19;
    v32 = v14;
LABEL_28:
    v10 = v29;
    goto LABEL_29;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 987664LL);
  return 3221225506LL;
}
