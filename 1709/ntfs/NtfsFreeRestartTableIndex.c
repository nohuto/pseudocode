/*
 * XREFs of NtfsFreeRestartTableIndex @ 0x1C0024C88
 * Callers:
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsFreeAttributeEntry @ 0x1C0024B9C (NtfsFreeAttributeEntry.c)
 *     AnalysisPass @ 0x1C00A6E98 (AnalysisPass.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C012FF2C (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C013B2A8 (NtfsCloseAttributesFromRestart.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C014017C (NtfsAddOpenAttributeForScb.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 *     OpenAttributeForRestart @ 0x1C015054C (OpenAttributeForRestart.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01DB4B0 (NtfsCleanupFailedTransaction.c)
 *     UndoPass @ 0x1C01E2B50 (UndoPass.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFreeRestartTableIndex(__int64 a1, unsigned int a2)
{
  unsigned __int16 *v2; // r8
  __int16 v3; // r11
  _DWORD *v4; // r9
  __int64 result; // rax
  __int64 v6; // rax
  unsigned int *v7; // rcx

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = v2[3] & 1;
  if ( v3 )
    v4 = (_DWORD *)((char *)v2 + (a2 - 1) * *v2 + 24);
  else
    v4 = (_DWORD *)((char *)v2 + a2);
  if ( a2 >= *((_DWORD *)v2 + 3) )
  {
    v6 = *((unsigned int *)v2 + 5);
    if ( (_DWORD)v6 )
    {
      if ( v3 )
        v7 = (unsigned int *)((char *)v2 + ((_DWORD)v6 - 1) * (unsigned int)*v2 + 24);
      else
        v7 = (unsigned int *)((char *)v2 + v6);
      *v7 = a2;
    }
    else
    {
      *((_DWORD *)v2 + 4) = a2;
    }
    *((_DWORD *)v2 + 5) = a2;
    *v4 = 0;
  }
  else
  {
    *v4 = *((_DWORD *)v2 + 4);
    *((_DWORD *)v2 + 4) = a2;
    if ( !*((_DWORD *)v2 + 5) )
      *((_DWORD *)v2 + 5) = a2;
  }
  result = 0xFFFFLL;
  --v2[2];
  return result;
}
