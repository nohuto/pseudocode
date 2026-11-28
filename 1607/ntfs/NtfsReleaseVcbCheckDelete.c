/*
 * XREFs of NtfsReleaseVcbCheckDelete @ 0x1C0022CCC
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019878 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003B9D0 (NtfsVerifyVolumeRequest.c)
 *     NtfsForEachVcb @ 0x1C00AAEF8 (NtfsForEachVcb.c)
 *     NtfsCommonClose @ 0x1C00D0B50 (NtfsCommonClose.c)
 *     NtfsSpecialDispatch @ 0x1C011EA60 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsFsdPnp @ 0x1C0141EB0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C014209C (NtfsCommonPnp.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C019E1E4 (NtfsResetVolsnapBehaviorForVolume.c)
 * Callees:
 *     NtfsBugcheckExceptionFilter @ 0x1C003E42C (NtfsBugcheckExceptionFilter.c)
 *     NtfsInitializeVcbPlaceholder @ 0x1C014B474 (NtfsInitializeVcbPlaceholder.c)
 *     NtfsShutdownVolume @ 0x1C01C428C (NtfsShutdownVolume.c)
 *     NtfsDeleteVcb @ 0x1C01C4DB0 (NtfsDeleteVcb.c)
 */

char __fastcall NtfsReleaseVcbCheckDelete(_DWORD *Context1, _DWORD *a2)
{
  _DWORD *v2; // rdi
  int v4; // eax
  int v5; // ebx
  int v6; // ecx
  _DWORD *v7; // rbx
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  int v12; // ebx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  _DWORD *v18; // rbx
  _QWORD *v19; // rbx
  _QWORD *v20; // rax
  char v22; // [rsp+20h] [rbp-68h]
  struct _ERESOURCE *Resource; // [rsp+28h] [rbp-60h]
  _QWORD v24[10]; // [rsp+38h] [rbp-50h] BYREF
  _DWORD *v25; // [rsp+98h] [rbp+10h] BYREF
  char v26; // [rsp+A0h] [rbp+18h]
  KIRQL Irql; // [rsp+A8h] [rbp+20h] BYREF

  v25 = a2;
  v2 = a2;
  memset(v24, 0, 24);
  v26 = 1;
  v22 = 0;
  v4 = a2[1];
  if ( (v4 & 0x800) != 0 && !a2[63] && !a2[68] )
  {
    if ( (v4 & 0x400) != 0 )
    {
      IoAcquireVpbSpinLock(&Irql);
      v5 = *(_DWORD *)(*((_QWORD *)v2 + 30) + 28LL);
      IoReleaseVpbSpinLock(Irql);
    }
    else
    {
      v5 = 0;
    }
    v6 = 0;
    if ( *((_QWORD *)v2 + 26) )
      v6 = (v2[134] & 8) == 0;
    if ( v6 == v5 && (v2[1] & 0x2000) == 0 )
    {
      if ( (Context1[2] & 1) != 0 )
      {
        Context1[1] |= 0x40000000u;
        _InterlockedOr(v2 + 1, 0x2000u);
        _InterlockedAdd(v2 + 68, 1u);
        v7 = v25;
        Resource = (struct _ERESOURCE *)(v25 + 546);
        ExReleaseResourceLite((PERESOURCE)v25 + 21);
        v26 = 0;
        ExAcquireResourceExclusiveLite(&::Resource, 1u);
        v8 = v7 + 2;
        if ( (_QWORD *)*v8 == v8 )
        {
          v9 = (_QWORD *)qword_1C0078B00;
          if ( *(__int64 **)qword_1C0078B00 != &qword_1C0078AF8 )
            __fastfail(3u);
          *v8 = &qword_1C0078AF8;
          v8[1] = v9;
          *v9 = v8;
          qword_1C0078B00 = (__int64)v8;
        }
        if ( ExIsResourceAcquiredSharedLite(Resource) )
        {
          ExReleaseResourceLite(&::Resource);
          _InterlockedAnd(v2 + 1, 0xFFFFDFFF);
        }
        else
        {
          NtfsInitializeVcbPlaceholder(v24);
          v10 = (_QWORD *)v8[1];
          if ( (_QWORD *)*v10 != v8 )
            __fastfail(3u);
          v24[1] = v8;
          v24[2] = v10;
          *v10 = &v24[1];
          v8[1] = &v24[1];
          v11 = (_QWORD *)*v8;
          if ( *(_QWORD **)(*v8 + 8LL) != v8 || (_QWORD *)v24[1] != v8 )
            __fastfail(3u);
          v24[1] = *v8;
          v11[1] = &v24[1];
          ExReleaseResourceLite(&::Resource);
          if ( (unsigned __int8)NtfsDeleteVcb(Context1, &v25) )
          {
            ExAcquireResourceExclusiveLite(&::Resource, 1u);
            v16 = v24[2];
            v17 = v24[1];
            if ( *(_QWORD **)(v24[1] + 8LL) != &v24[1] || *(_QWORD **)v24[2] != &v24[1] )
              __fastfail(3u);
            *(_QWORD *)v24[2] = v24[1];
            *(_QWORD *)(v17 + 8) = v16;
            ExReleaseResourceLite(&::Resource);
            v22 = 1;
          }
          else
          {
            ExAcquireResourceExclusiveLite(&::Resource, 1u);
            if ( (dword_1C0078E70 & 0x1000) != 0 )
            {
              v12 = (int)v25;
              if ( (v25[1] & 0x20) == 0 )
              {
                ExReleaseResourceLite(&::Resource);
                NtfsShutdownVolume(Context1, v12);
                ExAcquireResourceExclusiveLite(&::Resource, 1u);
              }
            }
            v13 = v25 + 2;
            v14 = v24[1];
            if ( *(_QWORD **)(v24[1] + 8LL) != &v24[1] )
              __fastfail(3u);
            *v13 = v24[1];
            v13[1] = &v24[1];
            *(_QWORD *)(v14 + 8) = v13;
            v24[1] = v13;
            v15 = v24[2];
            if ( (_QWORD *)v13[1] != &v24[1] || *(_QWORD **)v24[2] != &v24[1] )
              __fastfail(3u);
            *(_QWORD *)v24[2] = v13;
            v13[1] = v15;
            _InterlockedAnd(v25 + 1, 0xFFFFDFFF);
            ExReleaseResourceLite(&::Resource);
          }
        }
        if ( !v22 )
          _InterlockedDecrement(v25 + 68);
        v2 = v25;
      }
      else
      {
        _InterlockedOr(v2 + 1, 0x40000000u);
        v2 = v25;
      }
    }
  }
  if ( v26 )
  {
    if ( (v2[1] & 0x800) != 0 )
    {
      _InterlockedAdd(v2 + 68, 1u);
      v18 = v25;
      ExReleaseResourceLite((PERESOURCE)v25 + 21);
      ExAcquireResourceExclusiveLite(&::Resource, 1u);
      v19 = v18 + 2;
      if ( (_QWORD *)*v19 == v19 )
      {
        v20 = (_QWORD *)qword_1C0078B00;
        if ( *(__int64 **)qword_1C0078B00 != &qword_1C0078AF8 )
          __fastfail(3u);
        *v19 = &qword_1C0078AF8;
        v19[1] = v20;
        *v20 = v19;
        qword_1C0078B00 = (__int64)v19;
      }
      ExReleaseResourceLite(&::Resource);
      _InterlockedDecrement(v2 + 68);
    }
    else
    {
      ExReleaseResourceLite((PERESOURCE)v2 + 21);
    }
  }
  return v22;
}
