/*
 * XREFs of ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1804AEBE8
 * Callers:
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1804AE734 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1804AE9C8 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 * Callees:
 *     RtlStringCopyWorkerW_0 @ 0x1804AEC8C (RtlStringCopyWorkerW_0.c)
 */

__int64 __fastcall RtlStringCchCatW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v4; // rdx
  unsigned __int16 *v5; // rax
  __int64 result; // rax
  __int64 v7; // rcx

  v4 = 0x8000LL;
  v5 = a1;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  result = v4 == 0 ? 0xC000000D : 0;
  if ( v4 )
    v7 = 0x8000 - v4;
  else
    v7 = 0LL;
  if ( v4 )
    return RtlStringCopyWorkerW_0(&a1[v7], 0x8000 - v7, a3, a3);
  return result;
}
