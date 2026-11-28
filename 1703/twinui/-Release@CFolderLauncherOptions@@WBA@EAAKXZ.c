/*
 * XREFs of ?Release@CFolderLauncherOptions@@WBA@EAAKXZ @ 0x18012D640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderLauncherOptions::Release(__int64 a1)
{
  return CContactCardDelayedDataLoader::Release((CContactCardDelayedDataLoader *)(a1 - 16));
}
