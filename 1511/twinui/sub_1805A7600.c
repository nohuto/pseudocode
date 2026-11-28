/*
 * XREFs of sub_1805A7600 @ 0x1805A7600
 * Callers:
 *     sub_1805A705C @ 0x1805A705C (sub_1805A705C.c)
 * Callees:
 *     sub_1805A78E8 @ 0x1805A78E8 (sub_1805A78E8.c)
 *     sub_1805A7FA0 @ 0x1805A7FA0 (sub_1805A7FA0.c)
 *     sub_1805A8084 @ 0x1805A8084 (sub_1805A8084.c)
 *     sub_1805AD1D8 @ 0x1805AD1D8 (sub_1805AD1D8.c)
 */

__int64 __fastcall sub_1805A7600(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rdi
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // rcx

  v2 = (unsigned int *)(a2 + 40);
  if ( (int)sub_1805AD1D8(a1 + 200, a2 + 40) >= 0 )
  {
    if ( !*(_BYTE *)(a1 + 356) )
    {
      LOBYTE(v4) = 1;
      sub_1805A7FA0(a1, *v2, v4);
      LOBYTE(v5) = 1;
      sub_1805A8084(a1, *v2, v5);
    }
    sub_1805A78E8(a1, *v2);
    RemovePointerInteractionContext(*(_QWORD *)(a1 + 40), *v2);
    v6 = *(_QWORD *)(a1 + 104);
    if ( v6 )
      RemovePointerInteractionContext(v6, *v2);
  }
  return 0LL;
}
