/*
 * XREFs of NtfsConstructFilePath @ 0x1C003E4D0
 * Callers:
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 * Callees:
 *     NtfsFileNameViaLcb @ 0x1C00447E8 (NtfsFileNameViaLcb.c)
 *     NtfsLookupNameLengthViaLcb @ 0x1C00449A0 (NtfsLookupNameLengthViaLcb.c)
 */

char __fastcall NtfsConstructFilePath(__int64 a1, _UNICODE_STRING *a2, unsigned int *a3, __int64 a4, __int64 *a5)
{
  __int64 *v5; // rax
  __int64 *v6; // r14
  __int64 v9; // r13
  int Length; // edi
  _WORD *v11; // rax
  const UNICODE_STRING *v12; // rbx
  const UNICODE_STRING *v13; // r15
  __int64 v14; // rbp
  struct _FAST_MUTEX *v15; // rcx
  __int64 *v16; // rax
  struct _FAST_MUTEX *v17; // rcx
  char v18; // r14
  __int64 v19; // rax
  char v20; // r8
  __int16 v21; // dx
  bool v22; // zf
  __int64 v23; // rax
  const UNICODE_STRING *v24; // rax
  unsigned int v25; // edi
  WCHAR *PoolWithTag; // rax
  WCHAR *v27; // rbp
  unsigned int v29; // edi
  __int64 Buffer[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v31; // [rsp+70h] [rbp+8h] BYREF
  unsigned int *v32; // [rsp+80h] [rbp+18h]
  char v33; // [rsp+88h] [rbp+20h] BYREF

  v32 = a3;
  v5 = a5;
  v6 = &v31;
  v22 = a5 == 0LL;
  a2->Buffer = 0LL;
  *(_DWORD *)&a2->Length = 0;
  v9 = 0LL;
  if ( !v22 )
    v6 = v5;
  Length = 0;
  v11 = *(_WORD **)(a1 + 72);
  v12 = 0LL;
  v13 = 0LL;
  if ( v11 && *v11 == 6 )
  {
    *(_BYTE *)v6 = 1;
    v31 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
    v14 = *(_QWORD *)(v31 + 48);
    if ( !a3 )
      return 1;
    v15 = (struct _FAST_MUTEX *)(*(_QWORD *)(a1 + 64) + 624LL);
    Buffer[0] = *(_QWORD *)a3;
    KeAcquireGuardedMutex(v15);
    v16 = (__int64 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 64) + 1360LL), Buffer);
    v17 = (struct _FAST_MUTEX *)(*(_QWORD *)(a1 + 64) + 624LL);
    a5 = v16;
    KeReleaseGuardedMutex(v17);
    if ( a5 && (v9 = a5[1]) != 0 )
    {
      if ( *(_QWORD *)(v9 + 40) != v9 + 40 )
      {
        v18 = 1;
        Length = NtfsLookupNameLengthViaLcb(v9, &v33);
LABEL_34:
        if ( Length )
        {
          v25 = Length + 2;
          if ( v25 > 0xFFFF )
            v25 = 65534;
          PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, v25, 0x4E46744Eu);
          v27 = PoolWithTag;
          if ( PoolWithTag )
          {
            a2->MaximumLength = v25;
            v29 = v25 - 2;
            a2->Buffer = PoolWithTag;
            a2->Length = 0;
            if ( v13 )
              RtlAppendUnicodeStringToString(a2, v13);
            if ( v12 )
              RtlAppendUnicodeStringToString(a2, v12);
            if ( v18 )
            {
              NtfsFileNameViaLcb(v9, v27, v29, v29, Buffer[0]);
              a2->Length = v29;
            }
          }
        }
        return 1;
      }
      v19 = *(unsigned int *)(v9 + 8);
      if ( (unsigned int)v19 >= 0x10 )
      {
        if ( v14 )
        {
          v20 = *(_BYTE *)(a1 + 24);
          if ( v20 || (*(_DWORD *)(v31 + 16) & 0x2000) == 0 )
          {
            v21 = *(_WORD *)(v14 + 88);
            if ( v21 )
            {
              if ( **(_WORD **)(v14 + 96) != 92 )
              {
                v22 = v21 == 0;
                goto LABEL_21;
              }
              v12 = (const UNICODE_STRING *)(v14 + 88);
            }
            else if ( *(_QWORD *)(v14 + 64) && !v20 )
            {
              v22 = 1;
LABEL_21:
              v23 = *(_QWORD *)(v14 + 64);
              if ( !v22 )
                v12 = (const UNICODE_STRING *)(v14 + 88);
              if ( v23 )
              {
                v24 = (const UNICODE_STRING *)(v23 + 88);
                if ( v24->Length )
                  v13 = v24;
              }
            }
          }
        }
LABEL_30:
        if ( v12 )
          Length = v12->Length;
        v18 = 0;
        if ( v13 )
          Length += v13->Length;
        goto LABEL_34;
      }
    }
    else
    {
      v19 = *v32;
    }
    if ( (unsigned int)v19 >= 0xC )
    {
      *(_BYTE *)v6 = 0;
      v12 = (const UNICODE_STRING *)&NtfsSystemFiles;
    }
    else
    {
      v12 = (const UNICODE_STRING *)((char *)&NtfsSystemFiles + 16 * v19);
    }
    goto LABEL_30;
  }
  *(_BYTE *)v6 = 0;
  return 0;
}
