/*
 * XREFs of NtfsReleaseVcbCheckDelete @ 0x1C0021FA0
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019ED0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003D014 (NtfsVerifyVolumeRequest.c)
 *     NtfsForEachVcb @ 0x1C00A6E3C (NtfsForEachVcb.c)
 *     NtfsCommonClose @ 0x1C00C47A0 (NtfsCommonClose.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C010F9A4 (TxfInitializeVolume.c)
 *     NtfsFsdPnp @ 0x1C011EBF0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C011EDE0 (NtfsCommonPnp.c)
 *     NtfsSpecialDispatch @ 0x1C01223D0 (NtfsSpecialDispatch.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01481B8 (NtfsResetVolsnapBehaviorForVolume.c)
 * Callees:
 *     NtfsBugcheckExceptionFilter @ 0x1C003F030 (NtfsBugcheckExceptionFilter.c)
 *     NtfsInitializeVcbPlaceholder @ 0x1C0106178 (NtfsInitializeVcbPlaceholder.c)
 *     NtfsDeleteVcb @ 0x1C013C060 (NtfsDeleteVcb.c)
 *     NtfsShutdownVolume @ 0x1C01C586C (NtfsShutdownVolume.c)
 */

char __fastcall NtfsReleaseVcbCheckDelete(_DWORD *Context1, _DWORD *a2)
{
  _DWORD *v2; // rdi
  char v4; // r12
  char v5; // r15
  int v6; // eax
  int v8; // ebx
  int v9; // ecx
  int v10; // ecx
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  _DWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  _QWORD v19[10]; // [rsp+28h] [rbp-50h] BYREF
  _DWORD *v20; // [rsp+88h] [rbp+10h] BYREF
  UCHAR Irql; // [rsp+90h] [rbp+18h] BYREF

  v20 = a2;
  v2 = a2;
  v4 = 1;
  memset(v19, 0, 24);
  v5 = 0;
  v6 = a2[1];
  if ( (v6 & 0x800) != 0 && !a2[61] && !a2[66] )
  {
    if ( (v6 & 0x400) != 0 )
    {
      IoAcquireVpbSpinLock(&Irql);
      v8 = *(_DWORD *)(*((_QWORD *)v2 + 29) + 28LL);
      IoReleaseVpbSpinLock(Irql);
    }
    else
    {
      v8 = 0;
    }
    v9 = 0;
    if ( *((_QWORD *)v2 + 25) )
      v9 = (v2[132] & 8) == 0;
    if ( v9 == v8 )
    {
      v10 = v2[1];
      if ( (v10 & 0x2000) == 0 )
      {
        if ( (Context1[2] & 1) != 0 )
        {
          Context1[1] |= 0x40000000u;
          v2[1] |= 0x2000u;
          ExReleaseResourceLite((PERESOURCE)(v2 + 544));
          v4 = 0;
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v2 + 544)) )
          {
            v2[1] &= ~0x2000u;
          }
          else
          {
            NtfsInitializeVcbPlaceholder(v19);
            ExAcquireResourceExclusiveLite(&Resource, 1u);
            v11 = v2 + 2;
            v12 = (_QWORD *)v11[1];
            v19[1] = v11;
            v19[2] = v12;
            if ( (_QWORD *)*v12 != v11 )
              __fastfail(3u);
            *v12 = &v19[1];
            v11[1] = &v19[1];
            v13 = *v11;
            if ( *(_QWORD **)(*v11 + 8LL) != v11 || (_QWORD *)v19[1] != v11 )
              __fastfail(3u);
            v19[1] = *v11;
            *(_QWORD *)(v13 + 8) = &v19[1];
            ExReleaseResourceLite(&Resource);
            if ( (unsigned __int8)NtfsDeleteVcb(Context1, &v20) )
            {
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              v14 = v19[2];
              v15 = v19[1];
              if ( *(_QWORD **)(v19[1] + 8LL) != &v19[1] || *(_QWORD **)v19[2] != &v19[1] )
                __fastfail(3u);
              *(_QWORD *)v19[2] = v19[1];
              *(_QWORD *)(v15 + 8) = v14;
              ExReleaseResourceLite(&Resource);
              v5 = 1;
              v2 = v20;
            }
            else
            {
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              v2 = v20;
              if ( (dword_1C0073F50 & 0x1000) != 0 && (v20[1] & 0x20) == 0 )
              {
                ExReleaseResourceLite(&Resource);
                NtfsShutdownVolume(Context1);
                ExAcquireResourceExclusiveLite(&Resource, 1u);
              }
              v16 = v2 + 2;
              v17 = v19[1];
              *((_QWORD *)v2 + 1) = v19[1];
              *((_QWORD *)v2 + 2) = &v19[1];
              if ( *(_QWORD **)(v17 + 8) != &v19[1] )
                __fastfail(3u);
              *(_QWORD *)(v17 + 8) = v16;
              v19[1] = v2 + 2;
              v18 = v19[2];
              if ( *((_QWORD **)v2 + 2) != &v19[1] || *(_QWORD **)v19[2] != &v19[1] )
                __fastfail(3u);
              *(_QWORD *)v19[2] = v16;
              *((_QWORD *)v2 + 2) = v18;
              v2[1] &= ~0x2000u;
              ExReleaseResourceLite(&Resource);
            }
          }
        }
        else
        {
          v2[1] = v10 | 0x40000000;
        }
      }
    }
  }
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v2 + 544));
  return v5;
}
