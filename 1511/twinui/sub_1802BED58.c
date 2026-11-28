/*
 * XREFs of sub_1802BED58 @ 0x1802BED58
 * Callers:
 *     sub_1802C43B2 @ 0x1802C43B2 (sub_1802C43B2.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1802BED58(__int64 *a1)
{
  __int64 v1; // rcx

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v1 = *a1;
    if ( !*(_DWORD *)v1 )
      CoTaskMemFree(*(LPVOID *)(v1 + 8));
  }
}
