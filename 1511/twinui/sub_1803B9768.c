/*
 * XREFs of sub_1803B9768 @ 0x1803B9768
 * Callers:
 *     sub_1803B9980 @ 0x1803B9980 (sub_1803B9980.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B9768(__int64 a1)
{
  DirectUI::RichText::RichText((DirectUI::RichText *)a1);
  *(_QWORD *)a1 = &off_180680300;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_DWORD *)(a1 + 344) = 0;
  *(_BYTE *)(a1 + 348) = 0;
  return a1;
}
