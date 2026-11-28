/*
 * XREFs of sub_180217790 @ 0x180217790
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021D808 @ 0x18021D808 (sub_18021D808.c)
 */

void __fastcall sub_180217790(__int64 a1)
{
  char *v2; // rcx
  char *v3; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  if ( *(_QWORD *)(a1 + 16) )
    sub_18021D808();
  v2 = *(char **)(a1 + 72);
  *(_BYTE *)(a1 + 80) = 0;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    SetEvent(v2);
  v3 = *(char **)(a1 + 64);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    SetEvent(v3);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}
