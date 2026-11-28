/*
 * XREFs of ?CanContinue@CMCJob@@IEAAHXZ @ 0x1803F44B8
 * Callers:
 *     ?SendResults@CMCJob@@IEAAJI_K_J@Z @ 0x1803F4F60 (-SendResults@CMCJob@@IEAAJI_K_J@Z.c)
 *     ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ @ 0x1803F5838 (-_ExtractCandidates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x1803F59CC (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x1803F5B68 (-_GetMatches@CMCSearchJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x1803F5EB4 (-_RemoveDuplicates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x1803F5FAC (-_RemoveDuplicates@CMCSearchJob@@AEAAJXZ.c)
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
