/*
 * XREFs of NtfsCleanupTransaction @ 0x1C0005078
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C00140F4 (NtfsNonCachedUsaWrite.c)
 *     NtfsResidentWrite @ 0x1C0021618 (NtfsResidentWrite.c)
 *     NtfsOpenNewAttr @ 0x1C00A3AE0 (NtfsOpenNewAttr.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00AA8B0 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00AADDC (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C00ACFFC (NtfsCommonVolumeOpen.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsSetBasicInfo @ 0x1C00FC518 (NtfsSetBasicInfo.c)
 *     NtfsCommonSetEa @ 0x1C01036C4 (NtfsCommonSetEa.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01168D4 (NtfsDeleteObjectIdInternal.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C015BEA8 (NtfsCommonSetVolumeInfo.c)
 *     NtfsEncryptionFsctl @ 0x1C01B40BC (NtfsEncryptionFsctl.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 *     NtfsSetObjectId @ 0x1C01C8490 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01C89C8 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsCommonSetQuota @ 0x1C01C91F4 (NtfsCommonSetQuota.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C020DEF0 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsCleanupTransaction(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  int v6; // edx
  int v7; // edx

  v3 = *(_QWORD *)(a1 + 104);
  result = a2;
  if ( a1 != v3 && *(_BYTE *)(a1 + 24) == 3 )
    v3 = a1;
  v6 = *(_DWORD *)(v3 + 16);
  if ( v6 < 0 )
  {
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 0LL);
    __debugbreak();
  }
  if ( (int)result < 0 && (a3 || *(_DWORD *)(v3 + 20)) )
  {
    NtfsRaiseStatusInternal(a1, result, 0, 0, 0LL);
    __debugbreak();
  }
  if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
  {
    NtfsWriteUsnJournalChanges();
    result = NtfsCommitCurrentTransaction(a1);
    v7 = *(_DWORD *)(v3 + 16);
    if ( v7 < 0 )
    {
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 0LL);
      JUMPOUT(0x1C002E03CLL);
    }
  }
  return result;
}
