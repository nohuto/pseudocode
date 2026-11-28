/*
 * XREFs of NtfsUpcaseName @ 0x1C00F2CF8
 * Callers:
 *     NtfsMoveLcb @ 0x1C00F07CC (NtfsMoveLcb.c)
 *     NtfsParseNameForCreate @ 0x1C00F1F38 (NtfsParseNameForCreate.c)
 *     NtfsRenameLcb @ 0x1C00F2A14 (NtfsRenameLcb.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01903E8 (NtfsStreamRename.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpcaseName(__int64 a1, unsigned int a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // r8

  result = *a3 >> 1;
  if ( (_DWORD)result )
  {
    v5 = 0LL;
    v6 = (unsigned int)result;
    do
    {
      v7 = *((_QWORD *)a3 + 1);
      result = *(unsigned __int16 *)(v7 + v5);
      if ( (unsigned int)result < a2 )
        *(_WORD *)(v7 + v5) = *(_WORD *)(a1 + 2 * result);
      v5 += 2LL;
      --v6;
    }
    while ( v6 );
  }
  return result;
}
