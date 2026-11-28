/*
 * XREFs of sub_180218310 @ 0x180218310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180218310(__int64 a1)
{
  char *v2; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v2 = *(char **)(a1 + 72);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    SetEvent(v2);
  *(_BYTE *)(a1 + 80) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}
