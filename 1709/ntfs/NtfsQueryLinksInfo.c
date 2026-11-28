/*
 * XREFs of NtfsQueryLinksInfo @ 0x1C016F4B4
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfIsNameVisibleInParent @ 0x1C004BE6C (TxfIsNameVisibleInParent.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 */

__int64 __fastcall NtfsQueryLinksInfo(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  char v9; // bl
  char v10; // r12
  __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rsi
  char v14; // al
  __int64 i; // rcx
  __int64 v16; // r12
  char IsNameVisibleInParent; // cl
  unsigned int v18; // r13d
  char v19; // al
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  unsigned int v24; // ebx
  size_t Size; // [rsp+38h] [rbp-E0h]
  char v27; // [rsp+50h] [rbp-C8h]
  char v28; // [rsp+51h] [rbp-C7h]
  unsigned int v29; // [rsp+54h] [rbp-C4h]
  __int64 v30; // [rsp+58h] [rbp-C0h]
  _DWORD *v31; // [rsp+68h] [rbp-B0h]
  __int64 v32; // [rsp+70h] [rbp-A8h]
  __int64 v33[19]; // [rsp+80h] [rbp-98h] BYREF
  char v35; // [rsp+140h] [rbp+28h]

  v9 = 0;
  v10 = 0;
  v31 = 0LL;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( a5 && (*(_DWORD *)(a5 + 4) & 0x80u) == 0 )
  {
    if ( *(_BYTE *)(a2 + 64) )
      ProbeForWrite(*(volatile void **)(a2 + 112), *a4, 1u);
    if ( *a4 < 8 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 987697LL);
      NtfsRaiseStatusInternal(a1, -1073741789, 0, 0, 987697LL);
    }
    v11 = *(_QWORD *)(a3 + 304);
    if ( v11 && (*(_DWORD *)(v11 + 4) & 1) != 0 && *(_QWORD *)(a1 + 360) != *(_QWORD *)(v11 + 24) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
      v28 = 1;
      v20 = *(_QWORD *)(a3 + 304);
      if ( (*(_DWORD *)(v20 + 4) & 1) == 0 || *(_QWORD *)(a1 + 360) == *(_QWORD *)(v20 + 24) )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
        v28 = 0;
      }
      else
      {
        v9 = 1;
      }
    }
    v35 = v9;
    *a4 -= 8;
    v12 = *(_QWORD *)(a2 + 24);
    v32 = v12;
    *(_QWORD *)v12 = 8LL;
    v13 = v12 + 8;
    v30 = v12 + 8;
    memset(v33, 0, 0x58uLL);
    v14 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v33);
    for ( i = v33[0] & -(__int64)(v14 != 0); ; i = v33[0] & -(__int64)(v19 != 0) )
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
                  *(_DWORD *)v12 += v24;
                  if ( !v10 )
                  {
                    if ( *a4 < v24 )
                    {
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 987882LL);
                      v29 = -2147483643;
                      v10 = 1;
                      v12 = v32;
                      v13 = v30;
                    }
                    else
                    {
                      *(_QWORD *)(v13 + 8) = v23[4];
                      *(_DWORD *)(v13 + 16) = *((unsigned __int16 *)v23 + 8) >> 1;
                      memmove((void *)(v13 + 20), (const void *)v23[3], *((unsigned __int16 *)v23 + 8));
                      ++*(_DWORD *)(v12 + 4);
                      *a4 -= v24;
                      v31 = (_DWORD *)v13;
                      *(_DWORD *)v13 = v24;
                      v13 += v24;
                      v30 = v13;
                    }
                  }
                  v23 = (_QWORD *)*v23;
                }
              }
            }
          }
        }
        if ( v31 )
          *v31 = 0;
        NtfsCleanupAttributeContext(i, v33);
        if ( v28 )
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 304) + 136LL));
        return v29;
      }
      v16 = i + *(unsigned __int16 *)(i + 20);
      IsNameVisibleInParent = 1;
      if ( (*(_BYTE *)(v16 + 65) & 3) == 2 )
        goto LABEL_16;
      if ( v9 )
        IsNameVisibleInParent = TxfIsNameVisibleInParent(a1, a3, v16, 0);
      if ( !IsNameVisibleInParent )
        goto LABEL_16;
      v18 = (2 * *(unsigned __int8 *)(v16 + 64) + 27) & 0xFFFFFFF8;
      *(_DWORD *)v12 += v18;
      if ( v27 )
        goto LABEL_16;
      if ( *a4 >= v18 )
        break;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 987817LL);
      v29 = -2147483643;
      v10 = 1;
      v27 = 1;
      v9 = v35;
      v12 = v32;
      v13 = v30;
LABEL_17:
      if ( v33[5] )
      {
        LODWORD(Size) = 0;
        v19 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v33);
      }
      else
      {
        v19 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v33);
      }
    }
    *(_QWORD *)(v13 + 8) = *(_QWORD *)v16;
    *(_DWORD *)(v13 + 16) = *(unsigned __int8 *)(v16 + 64);
    memmove((void *)(v13 + 20), (const void *)(v16 + 66), 2LL * *(unsigned __int8 *)(v16 + 64));
    ++*(_DWORD *)(v12 + 4);
    *a4 -= v18;
    v31 = (_DWORD *)v13;
    *(_DWORD *)v13 = v18;
    v13 += v18;
    v30 = v13;
LABEL_16:
    v10 = v27;
    goto LABEL_17;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 987670LL);
  return 3221225506LL;
}
