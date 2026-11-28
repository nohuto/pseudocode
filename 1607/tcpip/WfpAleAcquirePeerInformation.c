/*
 * XREFs of WfpAleAcquirePeerInformation @ 0x1C007A044
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     WfpAleHandleSendCompletion @ 0x1C0149108 (WfpAleHandleSendCompletion.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepLookupPeerInformation @ 0x1C007A17C (WfpAlepLookupPeerInformation.c)
 *     WfpUpdateHash @ 0x1C00832D0 (WfpUpdateHash.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 */

__int64 __fastcall WfpAleAcquirePeerInformation(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        _QWORD *a5)
{
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // rdx
  unsigned int v12; // r10d
  __int64 v13; // r10
  __int64 v14; // rdi
  __int64 v15; // rcx
  _QWORD v17[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  struct _LOCK_STATE_EX v19; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int16 v20; // [rsp+88h] [rbp+48h] BYREF

  v20 = a4;
  v18 = a1;
  v17[0] = 0LL;
  v9 = EvaluateCurrentState(&g_Feature_158569786_62456540_FeatureDescriptorDetails);
  v10 = (__int64)a5;
  if ( v9 )
    *a5 = 0LL;
  WfpUpdateHash(&v18, 8LL, v17);
  v11 = 16LL;
  if ( a2 == 2 )
    v11 = 4LL;
  WfpUpdateHash(a3, v11, v17);
  WfpUpdateHash(&v20, v12, v17);
  v17[0] = v13 | (v17[0] << gAleNumHashEntryBits);
  WfpAcquireFastReadLock(&gAleHashtableLock, &v19);
  v14 = WfpAlepLookupPeerInformation(a1, a2, a3, a4, v17, v10);
  if ( !v14 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v10 + 64LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v10 + 24LL));
    }
    else
    {
      if ( (unsigned int)EvaluateCurrentState(&g_Feature_158569786_62456540_FeatureDescriptorDetails) )
        *(_QWORD *)v10 = 0LL;
      v14 = WfpReportSysErrorAsNtStatus(v15, (int)"WfpAleAcquirePeerInformation", -1073741275);
    }
  }
  WfpReleaseFastReadLock(&gAleHashtableLock, &v19);
  return v14;
}
