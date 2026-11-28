/*
 * XREFs of NtfsPostProcessEncryptedCreate @ 0x1C01A97A0
 * Callers:
 *     NtfsFsdCreate @ 0x1C00CB6C0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsIsLinkDeleteable @ 0x1C00137E0 (NtfsIsLinkDeleteable.c)
 */

void __fastcall NtfsPostProcessEncryptedCreate(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rdi
  __int64 v5; // rbp
  char v6; // r12
  char v9; // r15
  __int64 v10; // r13
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v13; // r8
  __int64 v14; // r8
  _BYTE v15[4]; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+24h] [rbp-34h]
  bool v17; // [rsp+68h] [rbp+10h] BYREF

  if ( !a2 )
    return;
  v4 = *(_QWORD *)(a2 + 24);
  v5 = 0LL;
  v6 = a3;
  v9 = 1;
  if ( v4 )
  {
    v10 = *(_QWORD *)(a2 + 32);
    v5 = *(_QWORD *)(v4 + 168);
  }
  else
  {
    v10 = 0LL;
  }
  if ( a4 )
  {
    v16 = a3 & 5;
    if ( (a3 & 5) == 0 && (a3 & 0x10002) != 0x10002 )
    {
      if ( (a3 & 0x20002) == 0x20002 || (a3 & 8) != 0 )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        IoCancelFileOpen(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 16) + 8LL), (PFILE_OBJECT)a2);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
      }
      goto LABEL_28;
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 168), v4, 0);
    if ( (*(_DWORD *)(v4 + 496) & 0x1010000) == 0 )
    {
      v12 = *(_QWORD *)(v10 + 72);
      if ( (*(_DWORD *)(v4 + 184) & 0x10000000) == 0 )
      {
        if ( v12 )
        {
          if ( v16 == 0 && (*(_BYTE *)(v10 + 4) & 2) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v4 + 184), 2u);
          }
          else
          {
            if ( (*(_DWORD *)(v12 + 4) & 1) != 0
              || (*(_BYTE *)(*(_QWORD *)(v12 + 208) + 65LL) & 3) != 0
              && (*(_DWORD *)(*(_QWORD *)(v12 + 40) + 4LL) & 0x20) != 0
              || !NtfsIsLinkDeleteable(a1, *(_QWORD *)(v4 + 168), (__int64)v15, &v17) )
            {
              goto LABEL_25;
            }
            *(_DWORD *)(v12 + 4) |= 1u;
            --*(_WORD *)(*(_QWORD *)(v4 + 168) + 172LL);
            if ( (*(_BYTE *)(*(_QWORD *)(v12 + 208) + 65LL) & 3) != 0 )
              *(_DWORD *)(*(_QWORD *)(v4 + 168) + 4LL) |= 0x20u;
            if ( *(_QWORD *)(a1 + 360) )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 168) + 304LL) + 136LL), 1u);
              --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 168) + 304LL) + 20LL);
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 168) + 304LL) + 136LL));
            }
          }
          *(_BYTE *)(a2 + 73) = 1;
        }
      }
    }
LABEL_25:
    if ( v16 )
    {
      NtfsAcquireExclusiveFcb(a1, v5, 0LL, 0);
      *(_DWORD *)(v5 + 4) &= ~0x10000u;
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
      NtfsReleaseFcb(a1, v5, v13);
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v4 + 168), v11);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    IoCancelFileOpen(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 16) + 8LL), (PFILE_OBJECT)a2);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v9 = 0;
  }
LABEL_28:
  if ( (v6 & 5) != 0 )
  {
    if ( v5 && v9 )
    {
      NtfsAcquireExclusiveFcb(a1, v5, 0LL, 0);
      *(_DWORD *)(v5 + 4) &= ~0x10000u;
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
      NtfsReleaseFcb(a1, v5, v14);
    }
    else
    {
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    }
  }
}
