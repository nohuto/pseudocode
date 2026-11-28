/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded @ 0x1C02092F8
 * Callers:
 *     EfspClipSpDecryptFek @ 0x1C020911C (EfspClipSpDecryptFek.c)
 *     EfspClipSpFree @ 0x1C0209218 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C0209274 (EfspCreateFileLicenseHeaderAndKey.c)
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
