/*
 * XREFs of WfpAleLookupPeerInformation @ 0x1C014FB88
 * Callers:
 *     WfpUpdateConnectionContext @ 0x1C002CB60 (WfpUpdateConnectionContext.c)
 *     WfpAlepDeletePeerTarget @ 0x1C01477E0 (WfpAlepDeletePeerTarget.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     WfpAlepLookupPeerInformation @ 0x1C007A17C (WfpAlepLookupPeerInformation.c)
 *     WfpUpdateHash @ 0x1C00832D0 (WfpUpdateHash.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 */

__int64 __fastcall WfpAleLookupPeerInformation(
        _LIST_ENTRY *a1,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        const void ***a5)
{
  BOOL v9; // eax
  const void ***v10; // rbx
  unsigned int v11; // edx
  unsigned int v12; // r10d
  __int64 v13; // r10
  __int64 v14; // rbx
  _QWORD v16[2]; // [rsp+30h] [rbp-10h] BYREF
  _LIST_ENTRY *v17; // [rsp+70h] [rbp+30h] BYREF
  struct _LOCK_STATE_EX v18; // [rsp+78h] [rbp+38h] BYREF
  __int16 v19; // [rsp+88h] [rbp+48h] BYREF

  v19 = a4;
  v17 = a1;
  v16[0] = 0LL;
  v9 = EvaluateCurrentState((unsigned int **)&g_Feature_158569786_62456540_FeatureDescriptorDetails);
  v10 = a5;
  if ( v9 )
    *a5 = 0LL;
  WfpUpdateHash((unsigned __int8 *)&v17, 8u, v16);
  v11 = 16;
  if ( a2 == 2 )
    v11 = 4;
  WfpUpdateHash(a3, v11, v16);
  WfpUpdateHash((unsigned __int8 *)&v19, v12, v16);
  v16[0] = v13 | (v16[0] << gAleNumHashEntryBits);
  WfpAcquireFastReadLock(&gAleHashtableLock, &v18);
  v14 = WfpAlepLookupPeerInformation(a1, a2, a3, a4, v16, v10);
  WfpReleaseFastReadLock(&gAleHashtableLock, &v18);
  return v14;
}
