/*
 * XREFs of ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00014F0
 * Callers:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0001340 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1C0004FC4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0005094 (_TlgKeywordOn.c)
 *     ?PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z @ 0x1C00063C0 (-PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z.c)
 *     PartitionReleaseRundownExclusive @ 0x1C0006524 (PartitionReleaseRundownExclusive.c)
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 */

void __fastcall PmCommitPending(struct _DEVICE_EXTENSION *a1, ULONGLONG a2)
{
  char *v2; // r12
  char *v4; // r14
  _QWORD **v5; // rbx
  __int64 *v6; // rsi
  int v7; // r8d
  __int64 *v8; // rax
  _QWORD *v9; // rax
  const struct _TlgProvider_t *i; // rcx
  __int64 *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  KIRQL v16; // r9
  const struct _TlgProvider_t *v17; // rcx
  const GUID *v18; // r8
  const GUID *v19; // r9
  const struct _TlgProvider_t *v20; // rcx
  const GUID *v21; // r8
  const GUID *v22; // r9
  int v23; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  int v25; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v26[24]; // [rsp+48h] [rbp-C0h] BYREF
  char *v27; // [rsp+68h] [rbp-A0h]
  __int64 v28; // [rsp+70h] [rbp-98h]
  int *v29; // [rsp+78h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-88h]
  __int64 *v31; // [rsp+88h] [rbp-80h]
  __int64 v32; // [rsp+90h] [rbp-78h]
  int *v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h]
  int *v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  _BYTE pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  char *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  int *v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  __int64 *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  int *v44; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]

  v2 = (char *)a1 + 872;
  v4 = (char *)*((_QWORD *)a1 + 109);
  if ( v4 != (char *)a1 + 872 )
  {
    do
    {
      v5 = (_QWORD **)(v4 + 184);
      if ( *v5 != v5 )
      {
        v6 = (__int64 *)(v4 + 168);
        v7 = 0;
        v8 = (__int64 *)*((_QWORD *)v4 + 21);
        if ( v8 != (__int64 *)(v4 + 168) )
        {
          do
          {
            v8 = (__int64 *)*v8;
            ++v7;
          }
          while ( v8 != v6 );
        }
        v9 = *v5;
        for ( i = 0LL; v9 != v5; i = (const struct _TlgProvider_t *)(unsigned int)((_DWORD)i + 1) )
          v9 = (_QWORD *)*v9;
        if ( v7 != (_DWORD)i )
        {
          if ( v7 )
          {
            if ( (unsigned int)dword_1C0013010 > 5 && TlgKeywordOn(i, a2) )
            {
              v28 = 16LL;
              v27 = (char *)a1 + 896;
              v24 = *((_DWORD *)a1 + 223);
              v29 = &v24;
              v31 = (__int64 *)(v4 + 72);
              v33 = &v23;
              v35 = &v25;
              v30 = 4LL;
              v32 = 16LL;
              v23 = (int)v21;
              v34 = 4LL;
              v25 = (int)v20;
              v36 = 4LL;
              TlgWrite(v20, &unk_1C000E8F9, v21, v22, 7u, (EVENT_DATA_DESCRIPTOR *)v26);
            }
          }
          else if ( (unsigned int)i > 1 && (unsigned int)dword_1C0013010 > 5 && TlgKeywordOn(i, a2) )
          {
            v39 = 16LL;
            v38 = (char *)a1 + 896;
            v23 = *((_DWORD *)a1 + 223);
            v40 = &v23;
            v42 = (__int64 *)(v4 + 72);
            v44 = &v24;
            v41 = 4LL;
            v43 = 16LL;
            v24 = (int)v17;
            v45 = 4LL;
            TlgWrite(v17, &unk_1C000F1B3, v18, v19, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        if ( (*((_DWORD *)v4 - 10) & 0x10) != 0 )
          goto LABEL_21;
        v11 = (__int64 *)*v6;
        v12 = 0LL;
        if ( (__int64 *)*v6 != v6 )
          v12 = v11[3];
        v13 = *v5;
        v14 = 0LL;
        if ( *v5 != v5 )
          v14 = v13[3];
        if ( v12 != v14 )
          goto LABEL_21;
        a2 = 0LL;
        if ( v11 != v6 )
          a2 = *(_QWORD *)(*((_QWORD *)v4 + 22) + 16LL) + *(_QWORD *)(*((_QWORD *)v4 + 22) + 32LL);
        v15 = 0LL;
        if ( v13 != v5 )
          v15 = *(_QWORD *)(*((_QWORD *)v4 + 24) + 16LL) + *(_QWORD *)(*((_QWORD *)v4 + 24) + 32LL);
        if ( a2 != v15 )
        {
LABEL_21:
          KeWaitForSingleObject(v4 + 200, Executive, 0, 0, 0LL);
          KeClearEvent((PRKEVENT)v4 + 11);
          ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v4 + 32));
          KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
          PmSwapList((struct _LIST_ENTRY *)(v4 + 168), (struct _LIST_ENTRY *)(v4 + 184));
          *((_DWORD *)v4 - 10) |= 0x10u;
          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v16);
          PartitionReleaseRundownExclusive(v4 - 88);
        }
      }
      v4 = *(char **)v4;
    }
    while ( v4 != v2 );
  }
}
