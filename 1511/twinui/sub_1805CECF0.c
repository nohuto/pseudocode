/*
 * XREFs of sub_1805CECF0 @ 0x1805CECF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805D0E2C @ 0x1805D0E2C (sub_1805D0E2C.c)
 *     sub_1805D1688 @ 0x1805D1688 (sub_1805D1688.c)
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 *     sub_1805D5484 @ 0x1805D5484 (sub_1805D5484.c)
 */

__int64 __fastcall sub_1805CECF0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v7; // rdx

  sub_1805D5484(*(_QWORD *)(a1 + 8));
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    sub_1805D1688(a1 - 432, v7, a3, a4);
  }
  else if ( *(_DWORD *)(a1 + 24) == 2 )
  {
    sub_1805D0E2C(a1 - 432, v7, a3, a4);
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 256) + 12LL) = 1;
  *(_DWORD *)(*(_QWORD *)(a1 - 432 + 688) + 8LL) = a4;
  *(_DWORD *)(*(_QWORD *)(a1 - 432 + 688) + 4LL) = a3;
  sub_1805D241C();
  return 0LL;
}
