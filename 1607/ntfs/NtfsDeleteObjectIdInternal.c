/*
 * XREFs of NtfsDeleteObjectIdInternal @ 0x1C010B6F8
 * Callers:
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectId @ 0x1C010B5B0 (NtfsDeleteObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0202D7C (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F9288 (NtfsGetObjectIdInternal.c)
 *     NtOfsDeleteRecords @ 0x1C010BA48 (NtOfsDeleteRecords.c)
 *     NtfsPostSpecial @ 0x1C0148150 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsDeleteObjectIdInternal(_QWORD *a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // r12
  char v9; // r15
  __int64 v10; // rcx
  PVOID v11; // rcx
  unsigned int ObjectIdInternal; // ebx
  void *v13; // rcx
  __int64 v15; // rcx
  bool v16; // zf
  struct _ERESOURCE *v17; // rcx
  PVOID TargetContext; // [rsp+40h] [rbp-1C8h]
  _STRING StreamName; // [rsp+58h] [rbp-1B0h] BYREF
  int v20; // [rsp+68h] [rbp-1A0h] BYREF
  _OWORD *v21; // [rsp+70h] [rbp-198h]
  __int64 v22; // [rsp+78h] [rbp-190h]
  __int64 v23[3]; // [rsp+88h] [rbp-180h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-168h]
  _BYTE v25[16]; // [rsp+A8h] [rbp-160h] BYREF
  int v26; // [rsp+B8h] [rbp-150h]
  __int64 v27; // [rsp+C0h] [rbp-148h]
  __int64 v28[12]; // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v29[10]; // [rsp+130h] [rbp-D8h] BYREF
  _OWORD v30[4]; // [rsp+180h] [rbp-88h] BYREF

  memset(v29, 0, 0x48uLL);
  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a3 + 160) )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
    v10 = *(_QWORD *)(a2 + 296);
    if ( !v10 )
    {
LABEL_3:
      ObjectIdInternal = NtfsGetObjectIdInternal((__int64)a1, a2, 0, v30);
      if ( !ObjectIdInternal )
      {
        v21 = v30;
        v20 = 16;
        v22 = 0LL;
        Bcb = 0LL;
        v9 = 1;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
        if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a3 + 160), (__int64)&v20, (__int64)v25, (__int64)v23, 0LL) )
        {
          ObjectIdInternal = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 3475125LL);
          v8 = 0;
          v9 = 1;
        }
        else
        {
          if ( *(_DWORD *)(a3 + 2400) && v26 == 56 )
          {
            v29[0] = 0LL;
            *(_OWORD *)&v29[1] = v30[0];
            *(_OWORD *)&v29[3] = *(_OWORD *)(v27 + 8);
            *(_OWORD *)&v29[5] = *(_OWORD *)(v27 + 24);
            *(_OWORD *)&v29[7] = *(_OWORD *)(v27 + 40);
          }
          NtOfsDeleteRecords((int)a1, *(_QWORD *)(a3 + 160));
          if ( *(_DWORD *)(a3 + 2400) )
          {
            v13 = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
            *(_DWORD *)&StreamName.Length = 4718664;
            StreamName.Buffer = (PCHAR)v29;
            FsRtlNotifyFilterReportChange(
              *(PNOTIFY_SYNC *)(a3 + 1480),
              (PLIST_ENTRY)(a3 + 1464),
              0LL,
              0,
              &StreamName,
              &StreamName,
              1u,
              a4 != 0 ? 2 : 9,
              v13,
              0LL);
          }
          if ( a4 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x80000, 0, 0LL, 0LL, 0LL);
            memset(v28, 0, 0x58uLL);
            v8 = 1;
            LODWORD(TargetContext) = 0;
            if ( NtfsLookupInFileRecord(
                   (__int64)a1,
                   a2,
                   (_DWORD *)(a2 + 8),
                   0x40u,
                   0LL,
                   0LL,
                   0,
                   0LL,
                   (size_t)TargetContext,
                   (__int64)v28) )
            {
              NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (int **)v28);
            }
            else
            {
              NtfsPostSpecial((_DWORD)a1, a3, (unsigned int)NtfsRepairObjectId, 0, 14);
            }
            NtfsCleanupTransaction((__int64)a1, 0, 0);
          }
        }
      }
      if ( v9 )
      {
        v11 = Bcb;
        if ( Bcb )
          CcUnpinData(Bcb);
      }
      if ( v8 )
        NtfsCleanupAttributeContext((__int64)v11, v28);
      return ObjectIdInternal;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 136), 1u);
    v15 = *(_QWORD *)(a2 + 296);
    v16 = *(_QWORD *)(v15 + 24) == 0LL;
    v17 = *(struct _ERESOURCE **)(v15 + 136);
    if ( v16 )
    {
      ExReleaseResourceLite(v17);
      goto LABEL_3;
    }
    ExReleaseResourceLite(v17);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 3475075LL);
    return 3222863962LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 3475050LL);
    return 3221226140LL;
  }
}
