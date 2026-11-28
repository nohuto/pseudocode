/*
 * XREFs of sub_1804D5980 @ 0x1804D5980
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804D48AC @ 0x1804D48AC (sub_1804D48AC.c)
 *     sub_1804D61E4 @ 0x1804D61E4 (sub_1804D61E4.c)
 */

int __fastcall sub_1804D5980(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rcx

  v2 = sub_1804D48AC(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL));
  if ( v2 )
    LODWORD(v2) = sub_1804D61E4(v2, *(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 16));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    LODWORD(v2) = SetEvent(v3);
  return v2;
}
