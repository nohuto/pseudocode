/*
 * XREFs of sub_1802BED10 @ 0x1802BED10
 * Callers:
 *     sub_1802C66CE @ 0x1802C66CE (sub_1802C66CE.c)
 * Callees:
 *     sub_18014B73C @ 0x18014B73C (sub_18014B73C.c)
 */

void __fastcall sub_1802BED10(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // rcx
  void *v3; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(__int64 **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = *v1;
    if ( *v1 )
    {
      v3 = (void *)(v2 - 8);
      sub_18014B73C(v2, 8LL, *(_DWORD *)(v2 - 8), (__int64 (__fastcall *)(__int64))sub_1801E0930);
      operator delete(v3);
    }
  }
}
