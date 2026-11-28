/*
 * XREFs of NtfsReleaseVcbCheckDelete @ 0x1C0023468
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C000353C (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003EA0C (NtfsVerifyVolumeRequest.c)
 *     NtfsForEachVcb @ 0x1C00B0AA4 (NtfsForEachVcb.c)
 *     NtfsCommonClose @ 0x1C00C43A0 (NtfsCommonClose.c)
 *     NtfsSpecialDispatch @ 0x1C011E210 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsFsdPnp @ 0x1C0138680 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C0138874 (NtfsCommonPnp.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01BCE40 (NtfsResetVolsnapBehaviorForVolume.c)
 * Callees:
 *     NtfsBugcheckExceptionFilter @ 0x1C0041540 (NtfsBugcheckExceptionFilter.c)
 *     NtfsInitializeVcbPlaceholder @ 0x1C011C124 (NtfsInitializeVcbPlaceholder.c)
 *     NtfsDeleteVcb @ 0x1C01558B8 (NtfsDeleteVcb.c)
 *     NtfsShutdownVolume @ 0x1C01E1150 (NtfsShutdownVolume.c)
 */

char __fastcall NtfsReleaseVcbCheckDelete(_DWORD *Context1, _DWORD *a2)
{
  _DWORD *v2; // rdi
  char v4; // r14
  int v5; // eax
  int v7; // ebx
  int v8; // ecx
  _DWORD *v9; // r15
  struct _ERESOURCE *v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  _QWORD **v14; // rax
  _QWORD *v15; // rcx
  int v16; // ebx
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  _QWORD **v19; // rdx
  char v20; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+28h] [rbp-50h] BYREF
  _QWORD *v22; // [rsp+30h] [rbp-48h] BYREF
  _QWORD **v23; // [rsp+38h] [rbp-40h]
  _DWORD *v24; // [rsp+88h] [rbp+10h] BYREF
  UCHAR Irql; // [rsp+90h] [rbp+18h] BYREF
  char v26; // [rsp+98h] [rbp+20h]

  v24 = a2;
  v2 = a2;
  v4 = 1;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v20 = 0;
  v5 = a2[1];
  if ( (v5 & 0x800) != 0 && !a2[63] && !a2[68] )
  {
    if ( (v5 & 0x400) != 0 )
    {
      IoAcquireVpbSpinLock(&Irql);
      v7 = *(_DWORD *)(*((_QWORD *)v2 + 30) + 28LL);
      IoReleaseVpbSpinLock(Irql);
    }
    else
    {
      v7 = 0;
    }
    v8 = 0;
    if ( *((_QWORD *)v2 + 26) )
      v8 = (v2[134] & 8) == 0;
    if ( v8 == v7 && (v2[1] & 0x2000) == 0 )
    {
      if ( (Context1[2] & 1) != 0 )
      {
        Context1[1] |= 0x40000000u;
        _InterlockedOr(v2 + 1, 0x2000u);
        v9 = v24;
        v10 = (struct _ERESOURCE *)(v24 + 558);
        ExReleaseResourceLite((PERESOURCE)(v24 + 558));
        v4 = 0;
        v26 = 0;
        if ( ExIsResourceAcquiredSharedLite(v10) )
        {
          _InterlockedAnd(v2 + 1, 0xFFFFDFFF);
        }
        else
        {
          NtfsInitializeVcbPlaceholder(&v21);
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          v11 = v9 + 2;
          v12 = (_QWORD *)*((_QWORD *)v9 + 2);
          if ( (_DWORD *)*v12 != v9 + 2 )
            __fastfail(3u);
          v22 = v9 + 2;
          v23 = (_QWORD **)v12;
          *v12 = &v22;
          *((_QWORD *)v9 + 2) = &v22;
          v13 = *v11;
          if ( *(_QWORD **)(*v11 + 8LL) != v11 || v22 != v11 )
            __fastfail(3u);
          v22 = (_QWORD *)*v11;
          *(_QWORD *)(v13 + 8) = &v22;
          ExReleaseResourceLite(&Resource);
          if ( (unsigned __int8)NtfsDeleteVcb(Context1, &v24) )
          {
            ExAcquireResourceExclusiveLite(&Resource, 1u);
            v14 = v23;
            v15 = v22;
            if ( (_QWORD **)v22[1] != &v22 || *v23 != &v22 )
              __fastfail(3u);
            *v23 = v22;
            v15[1] = v14;
            ExReleaseResourceLite(&Resource);
            v20 = 1;
          }
          else
          {
            ExAcquireResourceExclusiveLite(&Resource, 1u);
            if ( (dword_1C007F1D0 & 0x1000) != 0 )
            {
              v16 = (int)v24;
              if ( (v24[1] & 0x20) == 0 )
              {
                ExReleaseResourceLite(&Resource);
                NtfsShutdownVolume(Context1, v16);
                ExAcquireResourceExclusiveLite(&Resource, 1u);
              }
            }
            v17 = v24 + 2;
            v18 = v22;
            if ( (_QWORD **)v22[1] != &v22 )
              __fastfail(3u);
            *v17 = v22;
            v17[1] = &v22;
            v18[1] = v17;
            v22 = v17;
            v19 = v23;
            if ( (_QWORD **)v17[1] != &v22 || *v23 != &v22 )
              __fastfail(3u);
            *v23 = v17;
            v17[1] = v19;
            _InterlockedAnd(v24 + 1, 0xFFFFDFFF);
            ExReleaseResourceLite(&Resource);
          }
        }
      }
      else
      {
        _InterlockedOr(v2 + 1, 0x40000000u);
      }
      v2 = v24;
    }
  }
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v2 + 558));
  return v20;
}
