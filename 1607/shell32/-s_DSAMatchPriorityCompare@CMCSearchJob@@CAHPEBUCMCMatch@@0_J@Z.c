/*
 * XREFs of ?s_DSAMatchPriorityCompare@CMCSearchJob@@CAHPEBUCMCMatch@@0_J@Z @ 0x180480A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMCSearchJob::s_DSAMatchPriorityCompare(_DWORD *p1, _DWORD *p2, LPARAM lParam)
{
  unsigned int v3; // r9d

  v3 = *(_DWORD *)(*(_QWORD *)p1 + 8LL) - *(_DWORD *)(*(_QWORD *)p2 + 8LL);
  if ( !v3 )
    return (unsigned int)(p1[2] - p2[2]);
  return v3;
}
