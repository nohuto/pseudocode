/*
 * XREFs of NtfsReleaseVcbCheckDelete @ 0x1C00235FC
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005558 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsVerifyVolumeRequest @ 0x1C004343C (NtfsVerifyVolumeRequest.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C00A6690 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsForEachVcb @ 0x1C00B36C0 (NtfsForEachVcb.c)
 *     NtfsCommonClose @ 0x1C00D9BD0 (NtfsCommonClose.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C01324A0 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsFsdPnp @ 0x1C014BBC0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C014BDB4 (NtfsCommonPnp.c)
 * Callees:
 *     NtfsBugcheckExceptionFilter @ 0x1C0045BE4 (NtfsBugcheckExceptionFilter.c)
 *     NtfsInitializeVcbPlaceholder @ 0x1C0133248 (NtfsInitializeVcbPlaceholder.c)
 *     NtfsDeleteVcb @ 0x1C0133270 (NtfsDeleteVcb.c)
 *     NtfsShutdownVolume @ 0x1C01F2FE0 (NtfsShutdownVolume.c)
 */

char __fastcall NtfsReleaseVcbCheckDelete(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  char v4; // r15
  int v5; // eax
  int v6; // ebx
  int v7; // ecx
  __int64 v8; // r13
  struct _ERESOURCE *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  _QWORD **v14; // rcx
  __int64 v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD **v18; // rdx
  char v20; // [rsp+20h] [rbp-68h]
  __int64 v21; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v22; // [rsp+38h] [rbp-50h] BYREF
  _QWORD **v23; // [rsp+40h] [rbp-48h]
  __int64 v24; // [rsp+98h] [rbp+10h] BYREF
  UCHAR Irql; // [rsp+A0h] [rbp+18h] BYREF
  char v26; // [rsp+A8h] [rbp+20h]

  v24 = a2;
  v2 = a2;
  v4 = 1;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v20 = 0;
  v5 = *(_DWORD *)(a2 + 4);
  if ( (v5 & 0x800) != 0 && !*(_DWORD *)(a2 + 252) && !*(_DWORD *)(a2 + 272) )
  {
    if ( (v5 & 0x400) != 0 && *(_QWORD *)(a2 + 240) )
    {
      IoAcquireVpbSpinLock(&Irql);
      v6 = *(_DWORD *)(*(_QWORD *)(v2 + 240) + 28LL);
      IoReleaseVpbSpinLock(Irql);
    }
    else
    {
      v6 = 0;
    }
    v7 = 0;
    if ( *(_QWORD *)(v2 + 208) )
      v7 = (*(_BYTE *)(v2 + 536) & 8) == 0;
    if ( v7 == v6 && (*(_DWORD *)(v2 + 4) & 0x2000) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
      {
        *(_DWORD *)(a1 + 4) |= 0x40000000u;
        _InterlockedOr((volatile signed __int32 *)(v2 + 4), 0x2000u);
        v8 = v24;
        v9 = (struct _ERESOURCE *)(v24 + 2232);
        ExReleaseResourceLite((PERESOURCE)(v24 + 2232));
        v4 = 0;
        v26 = 0;
        if ( ExIsResourceAcquiredSharedLite(v9) )
        {
          _InterlockedAnd((volatile signed __int32 *)(v2 + 4), 0xFFFFDFFF);
        }
        else
        {
          NtfsInitializeVcbPlaceholder(&v21);
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          v10 = (_QWORD *)(v8 + 8);
          v11 = *(_QWORD **)(v8 + 16);
          if ( *v11 != v8 + 8 )
            __fastfail(3u);
          v22 = (_QWORD *)(v8 + 8);
          v23 = (_QWORD **)v11;
          *v11 = &v22;
          *(_QWORD *)(v8 + 16) = &v22;
          v12 = *v10;
          if ( *(_QWORD **)(*v10 + 8LL) != v10 || v22 != v10 )
            __fastfail(3u);
          v22 = (_QWORD *)*v10;
          *(_QWORD *)(v12 + 8) = &v22;
          ExReleaseResourceLite(&Resource);
          if ( (unsigned __int8)NtfsDeleteVcb(a1, &v24) )
          {
            ExAcquireResourceExclusiveLite(&Resource, 1u);
            v13 = v22;
            v14 = v23;
            if ( (_QWORD **)v22[1] != &v22 || *v23 != &v22 )
              __fastfail(3u);
            *v23 = v22;
            v13[1] = v14;
            ExReleaseResourceLite(&Resource);
            v20 = 1;
          }
          else
          {
            ExAcquireResourceExclusiveLite(&Resource, 1u);
            if ( (dword_1C00841F0 & 0x1000) != 0 )
            {
              v15 = v24;
              if ( (*(_DWORD *)(v24 + 4) & 0x20) == 0 )
              {
                ExReleaseResourceLite(&Resource);
                NtfsShutdownVolume(a1, v15, 0LL);
                ExAcquireResourceExclusiveLite(&Resource, 1u);
              }
            }
            v16 = (_QWORD *)(v24 + 8);
            v17 = v22;
            if ( (_QWORD **)v22[1] != &v22 )
              __fastfail(3u);
            *v16 = v22;
            v16[1] = &v22;
            v17[1] = v16;
            v22 = v16;
            v18 = v23;
            if ( (_QWORD **)v16[1] != &v22 || *v23 != &v22 )
              __fastfail(3u);
            *v23 = v16;
            v16[1] = v18;
            _InterlockedAnd((volatile signed __int32 *)(v24 + 4), 0xFFFFDFFF);
            ExReleaseResourceLite(&Resource);
          }
        }
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v2 + 4), 0x40000000u);
      }
      v2 = v24;
    }
  }
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v2 + 2232));
  return v20;
}
