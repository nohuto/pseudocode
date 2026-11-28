/*
 * XREFs of ?DUI_Shell32_StartDeferUninitialization@@YAXXZ @ 0x180093680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void DUI_Shell32_StartDeferUninitialization(void)
{
  char *Value; // rax

  Value = (char *)TlsGetValue(g_tlsDUIDeferUninitialization);
  TlsSetValue(g_tlsDUIDeferUninitialization, Value + 1);
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  ++g_cDirectUIDeferred;
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
}
