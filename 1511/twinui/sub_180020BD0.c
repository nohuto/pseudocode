/*
 * XREFs of sub_180020BD0 @ 0x180020BD0
 * Callers:
 *     sub_1800E8670 @ 0x1800E8670 (sub_1800E8670.c)
 *     sub_1800E8B20 @ 0x1800E8B20 (sub_1800E8B20.c)
 * Callees:
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 */

__int64 __fastcall sub_180020BD0(__int64 a1)
{
  __int64 v1; // rax
  char v2; // dl

  v1 = *(_QWORD *)(a1 + 40);
  v2 = *(_BYTE *)(a1 + 48);
  if ( v2 != *(_BYTE *)(v1 + 177) )
  {
    *(_BYTE *)(v1 + 177) = v2;
    sub_1800F3C90(v1, 1LL);
  }
  return 0LL;
}
