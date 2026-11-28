/*
 * XREFs of FreeThreadIconCache @ 0x1800424A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int FreeThreadIconCache()
{
  unsigned int *v0; // rax

  v0 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
  return CachedSTAObject_SetObject(*v0, 0LL);
}
