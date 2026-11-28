/*
 * XREFs of IPsecOptionalMergeSeqRangeWithNextRange @ 0x1C01F81C8
 * Callers:
 *     IPSecSetReplayWindowSa @ 0x1C01F6D88 (IPSecSetReplayWindowSa.c)
 * Callees:
 *     IPsecDeleteSeqRange @ 0x1C01F7FBC (IPsecDeleteSeqRange.c)
 */

__int64 __fastcall IPsecOptionalMergeSeqRangeWithNextRange(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = (unsigned int)(a2[3] + 1);
  if ( *(_DWORD *)(*(_QWORD *)a2 + 8LL) == (_DWORD)result )
  {
    a2[3] = *(_DWORD *)(*(_QWORD *)a2 + 12LL);
    return IPsecDeleteSeqRange(a1, (_QWORD **)a2);
  }
  return result;
}
