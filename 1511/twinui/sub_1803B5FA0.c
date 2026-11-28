/*
 * XREFs of sub_1803B5FA0 @ 0x1803B5FA0
 * Callers:
 *     sub_1803B4EB4 @ 0x1803B4EB4 (sub_1803B4EB4.c)
 *     sub_1803B606C @ 0x1803B606C (sub_1803B606C.c)
 * Callees:
 *     sub_1803B5D38 @ 0x1803B5D38 (sub_1803B5D38.c)
 */

int __fastcall sub_1803B5FA0(DirectUI::Element *a1)
{
  int v2; // edx

  if ( sub_1803B5D38((__int64)a1) && *((_BYTE *)a1 + 208) || *((_BYTE *)a1 + 210) )
    v2 = 255;
  else
    v2 = 255 - *((unsigned __int8 *)a1 + 231);
  return DirectUI::Element::SetAlpha(a1, v2);
}
