/*
 * XREFs of IPSecSetReplayWindowSa @ 0x1C022A57C
 * Callers:
 *     IPSecCheckReplayPostAuth @ 0x1C0224B98 (IPSecCheckReplayPostAuth.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPsecInsertNewSeqRange @ 0x1C022BA28 (IPsecInsertNewSeqRange.c)
 *     IPsecOptionalMergeSeqRangeWithNextRange @ 0x1C022BB6C (IPsecOptionalMergeSeqRangeWithNextRange.c)
 */

__int64 __fastcall IPSecSetReplayWindowSa(unsigned int a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 **v4; // r11
  unsigned int v5; // r9d
  __int64 *v6; // r10
  unsigned int v7; // esi
  __int64 *v8; // rdx
  unsigned int v9; // edi
  int v10; // eax
  __int64 inserted; // rax

  v2 = 0LL;
  if ( *(_DWORD *)(a2 + 168) )
  {
    v4 = *(__int64 ***)(a2 + 512);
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
        v10 = *((_DWORD *)v8 + 3) + 1;
        if ( a1 == v10 )
        {
          *((_DWORD *)v8 + 3) = v10;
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
      *((_DWORD *)v8 + 2) = v9 - 1;
      if ( !v5 )
        return v2;
      v8 = v6;
LABEL_14:
      IPsecOptionalMergeSeqRangeWithNextRange(*(_QWORD *)(a2 + 512), v8);
    }
    else
    {
LABEL_7:
      inserted = IPsecInsertNewSeqRange(v4, v6, a1);
      v2 = inserted;
      if ( inserted )
        WfpReportErrorIPSec(inserted, "IPSecSetReplayWindowSa");
    }
  }
  return v2;
}
