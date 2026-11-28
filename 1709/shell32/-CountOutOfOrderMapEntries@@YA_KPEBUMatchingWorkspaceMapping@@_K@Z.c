/*
 * XREFs of ?CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z @ 0x1804D96C4
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180101F18 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CountOutOfOrderMapEntries(const struct MatchingWorkspaceMapping *a1, __int64 a2)
{
  unsigned __int64 result; // rax
  __int64 v3; // r10
  bool v5; // cc
  unsigned __int64 v6; // rcx

  result = 0LL;
  v3 = a2 - 1;
  if ( a2 != 1 )
  {
    do
    {
      v5 = *(_QWORD *)a1 <= *((_QWORD *)a1 + 3);
      v6 = result + 1;
      a1 = (const struct MatchingWorkspaceMapping *)((char *)a1 + 24);
      if ( v5 )
        v6 = result;
      result = v6;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
