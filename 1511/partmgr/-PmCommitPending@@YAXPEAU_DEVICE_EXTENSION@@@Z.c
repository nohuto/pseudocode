/*
 * XREFs of ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0003130
 * Callers:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002F40 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z @ 0x1C00047C8 (-PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z.c)
 *     PartitionReleaseRundownExclusive @ 0x1C0004920 (PartitionReleaseRundownExclusive.c)
 *     __security_check_cookie @ 0x1C0005720 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C000AAFC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C000AB20 (_TlgWrite.c)
 */

void __fastcall PmCommitPending(struct _DEVICE_EXTENSION *a1)
{
  char *v1; // r12
  char *v3; // r14
  _QWORD *v4; // rbx
  __int64 *v5; // rsi
  int v6; // r8d
  __int64 *v7; // rax
  _QWORD *v8; // rax
  const struct _TlgProvider_t *i; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  KIRQL v14; // r9
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  const struct _TlgProvider_t *v18; // rcx
  const GUID *v19; // r8
  const GUID *v20; // r9
  int v21; // [rsp+38h] [rbp-59h] BYREF
  int v22; // [rsp+3Ch] [rbp-55h] BYREF
  int v23; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v24[32]; // [rsp+48h] [rbp-49h] BYREF
  char *v25; // [rsp+68h] [rbp-29h]
  __int64 v26; // [rsp+70h] [rbp-21h]
  int *v27; // [rsp+78h] [rbp-19h]
  __int64 v28; // [rsp+80h] [rbp-11h]
  __int64 *v29; // [rsp+88h] [rbp-9h]
  __int64 v30; // [rsp+90h] [rbp-1h]
  int *v31; // [rsp+98h] [rbp+7h]
  __int64 v32; // [rsp+A0h] [rbp+Fh]
  int *v33; // [rsp+A8h] [rbp+17h]
  __int64 v34; // [rsp+B0h] [rbp+1Fh]

  v1 = (char *)a1 + 584;
  v3 = (char *)*((_QWORD *)a1 + 73);
  if ( v3 != (char *)a1 + 584 )
  {
    do
    {
      v4 = v3 + 184;
      if ( (_QWORD *)*v4 != v4 )
      {
        v5 = (__int64 *)(v3 + 168);
        v6 = 0;
        v7 = (__int64 *)*((_QWORD *)v3 + 21);
        if ( v7 != (__int64 *)(v3 + 168) )
        {
          do
          {
            v7 = (__int64 *)*v7;
            ++v6;
          }
          while ( v7 != v5 );
        }
        v8 = (_QWORD *)*v4;
        for ( i = 0LL; v8 != v4; i = (const struct _TlgProvider_t *)(unsigned int)((_DWORD)i + 1) )
          v8 = (_QWORD *)*v8;
        if ( v6 != (_DWORD)i )
        {
          if ( v6 )
          {
            if ( (unsigned int)dword_1C000E010 > 5 && TlgKeywordOn(i, 0x800000000000uLL) )
            {
              v26 = 16LL;
              v25 = (char *)a1 + 608;
              v21 = *((_DWORD *)a1 + 151);
              v27 = &v21;
              v29 = (__int64 *)(v3 + 72);
              v31 = &v22;
              v33 = &v23;
              v28 = 4LL;
              v30 = 16LL;
              v22 = (int)v19;
              v32 = 4LL;
              v23 = (int)v18;
              v34 = 4LL;
              TlgWrite(v18, &unk_1C000B3D9, v19, v20, 7u, (EVENT_DATA_DESCRIPTOR *)v24);
            }
          }
          else if ( (unsigned int)i > 1 && (unsigned int)dword_1C000E010 > 5 && TlgKeywordOn(i, 0x400000000000uLL) )
          {
            v26 = 16LL;
            v25 = (char *)a1 + 608;
            v22 = *((_DWORD *)a1 + 151);
            v27 = &v22;
            v29 = (__int64 *)(v3 + 72);
            v31 = &v21;
            v28 = 4LL;
            v30 = 16LL;
            v21 = (int)v15;
            v32 = 4LL;
            TlgWrite(v15, &unk_1C000B43E, v16, v17, 6u, (EVENT_DATA_DESCRIPTOR *)v24);
          }
        }
        if ( (*((_DWORD *)v3 - 10) & 0x10) != 0 )
          goto LABEL_21;
        v10 = 0LL;
        if ( (__int64 *)*v5 != v5 )
          v10 = *(_QWORD *)(*v5 + 24);
        v11 = 0LL;
        if ( (_QWORD *)*v4 != v4 )
          v11 = *(_QWORD *)(*v4 + 24LL);
        if ( v10 != v11 )
          goto LABEL_21;
        v12 = 0LL;
        if ( (__int64 *)*v5 != v5 )
          v12 = *(_QWORD *)(*((_QWORD *)v3 + 22) + 16LL) + *(_QWORD *)(*((_QWORD *)v3 + 22) + 32LL);
        v13 = 0LL;
        if ( (_QWORD *)*v4 != v4 )
          v13 = *(_QWORD *)(*((_QWORD *)v3 + 24) + 16LL) + *(_QWORD *)(*((_QWORD *)v3 + 24) + 32LL);
        if ( v12 != v13 )
        {
LABEL_21:
          KeWaitForSingleObject(v3 + 200, Executive, 0, 0, 0LL);
          KeClearEvent((PRKEVENT)v3 + 11);
          ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v3 + 32));
          KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
          PmSwapList((struct _LIST_ENTRY *)(v3 + 168), (struct _LIST_ENTRY *)(v3 + 184));
          *((_DWORD *)v3 - 10) |= 0x10u;
          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v14);
          PartitionReleaseRundownExclusive(v3 - 88);
        }
      }
      v3 = *(char **)v3;
    }
    while ( v3 != v1 );
  }
}
