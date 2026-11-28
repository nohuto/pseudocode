/*
 * XREFs of IPSecSetReplayWindowSa @ 0x1C0207EA8
 * Callers:
 *     IPSecCheckReplayPostAuth @ 0x1C01FF980 (IPSecCheckReplayPostAuth.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPsecInsertNewSeqRange @ 0x1C02091A0 (IPsecInsertNewSeqRange.c)
 *     IPsecOptionalMergeSeqRangeWithNextRange @ 0x1C02092D8 (IPsecOptionalMergeSeqRangeWithNextRange.c)
 */

__int64 __fastcall IPSecSetReplayWindowSa(unsigned int a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 **v4; // r10
  unsigned int v5; // r9d
  __int64 *v6; // r11
  unsigned int v7; // esi
  __int64 *v8; // rdx
  unsigned int v9; // edi
  __int64 inserted; // rax

  v2 = 0LL;
  if ( *(_DWORD *)(a2 + 168) )
  {
    v4 = *(__int64 ***)(a2 + 472);
    v5 = 0;
    v6 = (__int64 *)v4;
    v7 = *((_DWORD *)v4 + 2);
    v8 = *v4;
    if ( v7 )
    {
      while ( 1 )
      {
        v9 = *((_DWORD *)v8 + 2);
        if ( a1 == v9 - 1 )
          break;
        if ( a1 == *((_DWORD *)v8 + 3) + 1 )
        {
          ++*((_DWORD *)v8 + 3);
          if ( !*v8 )
            return v2;
          goto LABEL_14;
        }
        if ( a1 >= v9 )
        {
          ++v5;
          v6 = v8;
          v8 = (__int64 *)*v8;
          if ( v5 < v7 )
            continue;
        }
        goto LABEL_7;
      }
      --*((_DWORD *)v8 + 2);
      if ( !v5 )
        return v2;
      v8 = v6;
LABEL_14:
      IPsecOptionalMergeSeqRangeWithNextRange(*(_QWORD *)(a2 + 472), v8);
    }
    else
    {
LABEL_7:
      inserted = IPsecInsertNewSeqRange(v4, v6, a1);
      v2 = inserted;
      if ( inserted )
        WfpReportErrorIPSec(inserted, (int)"IPSecSetReplayWindowSa");
    }
  }
  return v2;
}
