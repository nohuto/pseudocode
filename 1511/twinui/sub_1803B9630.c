/*
 * XREFs of sub_1803B9630 @ 0x1803B9630
 * Callers:
 *     sub_1803B8810 @ 0x1803B8810 (sub_1803B8810.c)
 *     sub_1803B9110 @ 0x1803B9110 (sub_1803B9110.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1803B477C @ 0x1803B477C (sub_1803B477C.c)
 */

__int64 __fastcall sub_1803B9630(__int64 a1, char a2)
{
  __int64 v3; // rcx

  *(_DWORD *)(a1 + 320) = 1;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  if ( a2 )
  {
    *(_DWORD *)(a1 + 324) = 0;
    *(_DWORD *)(a1 + 328) = 100;
  }
  *(_BYTE *)(a1 + 348) = 0;
  if ( !a2 )
  {
    v3 = *(_QWORD *)(a1 + 272);
    if ( v3 )
      sub_1803B477C(v3, 0);
  }
  sub_1800C57DC(a1 + 280);
  return sub_180008184((__int64 *)(a1 + 304));
}
