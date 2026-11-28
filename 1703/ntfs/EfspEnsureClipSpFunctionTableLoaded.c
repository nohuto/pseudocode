/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded @ 0x1C0214AC4
 * Callers:
 *     EfspClipSpDecryptFek @ 0x1C02148D8 (EfspClipSpDecryptFek.c)
 *     EfspClipSpFree @ 0x1C02149D8 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C0214A3C (EfspCreateFileLicenseHeaderAndKey.c)
 * Callees:
 *     <none>
 */

__int64 EfspEnsureClipSpFunctionTableLoaded()
{
  __int64 result; // rax

  result = 0LL;
  if ( !g_kernelCallbacks )
    return ClipSpInitialize(0LL, &g_kernelCallbacks);
  return result;
}
