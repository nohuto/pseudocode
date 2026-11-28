/*
 * XREFs of IPSecSetReplayWindowSa @ 0x1C021C01C
 * Callers:
 *     IPSecCheckReplayPostAuth @ 0x1C021352C (IPSecCheckReplayPostAuth.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPsecInsertNewSeqRange @ 0x1C021D38C (IPsecInsertNewSeqRange.c)
 *     IPsecOptionalMergeSeqRangeWithNextRange @ 0x1C021D4D0 (IPsecOptionalMergeSeqRangeWithNextRange.c)
 */

__int64 __fastcall IPSecSetReplayWindowSa(unsigned int a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 *v4; // r10
  __int64 v5; // r8
  unsigned int v6; // edi
  __int64 *v7; // rdx
  unsigned int v8; // r11d
  __int64 inserted; // rax

  v2 = 0LL;
  if ( *(_DWORD *)(a2 + 168) )
  {
    v4 = *(__int64 **)(a2 + 472);
    v5 = 0LL;
    v6 = *((_DWORD *)v4 + 2);
    v7 = (__int64 *)*v4;
    if ( v6 )
    {
      while ( 1 )
      {
        v8 = *((_DWORD *)v7 + 2);
        if ( a1 == v8 - 1 )
          break;
        if ( a1 == *((_DWORD *)v7 + 3) + 1 )
        {
          ++*((_DWORD *)v7 + 3);
          if ( !*v7 )
            return v2;
          goto LABEL_14;
        }
        if ( a1 >= v8 )
        {
          v5 = (unsigned int)(v5 + 1);
          v4 = v7;
          v7 = (__int64 *)*v7;
          if ( (unsigned int)v5 < v6 )
            continue;
        }
        goto LABEL_7;
      }
      --*((_DWORD *)v7 + 2);
      if ( !(_DWORD)v5 )
        return v2;
      v7 = v4;
LABEL_14:
      IPsecOptionalMergeSeqRangeWithNextRange(*(_QWORD *)(a2 + 472), v7, v5);
    }
    else
    {
LABEL_7:
      inserted = IPsecInsertNewSeqRange(*(_QWORD *)(a2 + 472), v4, a1);
      v2 = inserted;
      if ( inserted )
        WfpReportErrorIPSec(inserted, "IPSecSetReplayWindowSa");
    }
  }
  return v2;
}
