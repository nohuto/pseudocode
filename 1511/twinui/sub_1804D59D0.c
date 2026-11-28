/*
 * XREFs of sub_1804D59D0 @ 0x1804D59D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804D48AC @ 0x1804D48AC (sub_1804D48AC.c)
 *     sub_1804D6448 @ 0x1804D6448 (sub_1804D6448.c)
 */

int __fastcall sub_1804D59D0(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rcx

  v2 = sub_1804D48AC(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL));
  if ( v2 )
    LODWORD(v2) = sub_1804D6448(v2, a1 + 8);
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    LODWORD(v2) = SetEvent(v3);
  return v2;
}
