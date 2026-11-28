/*
 * XREFs of NtfsInitializeVcbPlaceholder @ 0x1C011C124
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0023468 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsInitializeVcbPlaceholder(_QWORD *a1)
{
  _QWORD *result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  result = a1 + 1;
  *(_DWORD *)a1 = 1574688;
  a1[2] = a1 + 1;
  a1[1] = a1 + 1;
  return result;
}
