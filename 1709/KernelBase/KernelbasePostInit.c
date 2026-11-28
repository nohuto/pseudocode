/*
 * XREFs of KernelbasePostInit @ 0x1800670C0
 * Callers:
 *     <none>
 * Callees:
 *     QuirkIsEnabled @ 0x1800614E0 (QuirkIsEnabled.c)
 *     BasepIsProcessLongPathAwareByPolicy @ 0x1800670FC (BasepIsProcessLongPathAwareByPolicy.c)
 *     BasepIsProcessLongPathAwareByManifest @ 0x1800E7C54 (BasepIsProcessLongPathAwareByManifest.c)
 */

__int64 KernelbasePostInit()
{
  char v0; // bl

  v0 = 0;
  if ( (unsigned __int8)BasepIsProcessLongPathAwareByPolicy()
    && ((unsigned __int8)BasepIsProcessLongPathAwareByManifest() || !(unsigned int)QuirkIsEnabled(0x130001u)) )
  {
    v0 = 0x80;
  }
  NtCurrentPeb()->BitField = v0 | NtCurrentPeb()->BitField & 0x7F;
  return 0LL;
}
