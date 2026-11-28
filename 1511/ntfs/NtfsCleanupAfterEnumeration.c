/*
 * XREFs of NtfsCleanupAfterEnumeration @ 0x1C01ABF54
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsReinitializeIndexContext @ 0x1C00EDB74 (NtfsReinitializeIndexContext.c)
 */

void *__fastcall NtfsCleanupAfterEnumeration(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdx
  void *result; // rax

  v2 = *(_QWORD *)(a2 + 136);
  if ( v2 )
    return NtfsReinitializeIndexContext(a1, v2);
  return result;
}
