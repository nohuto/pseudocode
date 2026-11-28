/*
 * XREFs of NtfsReleaseQuotaControlIfOwned @ 0x1C00EF280
 * Callers:
 *     TxfExtendTopsStream @ 0x1C004CC18 (TxfExtendTopsStream.c)
 *     NtfsUpdateAllInformation @ 0x1C00EF048 (NtfsUpdateAllInformation.c)
 *     NtfsRemoveDataAttributes @ 0x1C0114314 (NtfsRemoveDataAttributes.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     TxfCreateBackupAttr @ 0x1C01E4F38 (TxfCreateBackupAttr.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 * Callees:
 *     NtfsReleaseQuotaControl @ 0x1C01CC15C (NtfsReleaseQuotaControl.c)
 */

__int64 __fastcall NtfsReleaseQuotaControlIfOwned(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _WORD *v4; // rbx
  int v6; // esi
  _WORD *v7; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v4 = *(_WORD **)(a1 + 32);
  if ( v4 )
  {
    result = *(unsigned __int16 *)(a1 + 26);
    if ( (_WORD)result == 1 )
    {
      if ( *v4 == 1805 )
      {
        result = NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32), a3);
        *(_WORD *)(a1 + 26) = 0;
        *(_QWORD *)(a1 + 32) = 0LL;
      }
    }
    else
    {
      v6 = (unsigned __int16)result;
      do
      {
        v7 = *(_WORD **)v4;
        if ( *(_QWORD *)v4 )
        {
          if ( *v7 == 1805 )
          {
            result = NtfsReleaseQuotaControl(a1, v7, a3);
            *(_QWORD *)v4 = 0LL;
          }
        }
        v4 += 4;
        --v6;
      }
      while ( v6 );
    }
  }
  return result;
}
