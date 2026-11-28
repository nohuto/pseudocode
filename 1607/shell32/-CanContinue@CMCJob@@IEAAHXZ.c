/*
 * XREFs of ?CanContinue@CMCJob@@IEAAHXZ @ 0x18047EB68
 * Callers:
 *     ?SendResults@CMCJob@@IEAAJI_K_J@Z @ 0x18047F6B8 (-SendResults@CMCJob@@IEAAJI_K_J@Z.c)
 *     ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ @ 0x18047FFB4 (-_ExtractCandidates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x180480154 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x1804802E0 (-_GetMatches@CMCSearchJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x18048066C (-_RemoveDuplicates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x18048076C (-_RemoveDuplicates@CMCSearchJob@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMCJob::CanContinue(HANDLE *this)
{
  int v1; // edi

  v1 = 0;
  if ( *((_DWORD *)this + 11) )
  {
    LOBYTE(v1) = WaitForSingleObject(this[3], 0) != 0;
    *((_DWORD *)this + 11) = v1;
  }
  return *((unsigned int *)this + 11);
}
