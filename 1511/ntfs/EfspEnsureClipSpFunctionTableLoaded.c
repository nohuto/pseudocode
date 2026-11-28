/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded @ 0x1C01F1BEC
 * Callers:
 *     EfspClipSpDecryptFek @ 0x1C01F1A8C (EfspClipSpDecryptFek.c)
 *     EfspClipSpFree @ 0x1C01F1B24 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C01F1B68 (EfspCreateFileLicenseHeaderAndKey.c)
 * Callees:
 *     ClipSpInitialize_0 @ 0x1C0001010 (ClipSpInitialize_0.c)
 */

__int64 EfspEnsureClipSpFunctionTableLoaded()
{
  __int64 result; // rax

  result = 0LL;
  if ( !g_kernelCallbacks )
    return ClipSpInitialize_0();
  return result;
}
