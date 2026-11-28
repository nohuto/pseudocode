/*
 * XREFs of sub_1804D5920 @ 0x1804D5920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804D48AC @ 0x1804D48AC (sub_1804D48AC.c)
 *     sub_1804D66E0 @ 0x1804D66E0 (sub_1804D66E0.c)
 */

int __fastcall sub_1804D5920(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rcx

  v2 = sub_1804D48AC(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL));
  if ( v2 )
    LODWORD(v2) = sub_1804D66E0(v2, a1 + 8, *(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 32));
  v3 = *(void **)(a1 + 48);
  if ( v3 )
    LODWORD(v2) = SetEvent(v3);
  return v2;
}
