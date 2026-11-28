/*
 * XREFs of sub_180397F14 @ 0x180397F14
 * Callers:
 *     sub_180396034 @ 0x180396034 (sub_180396034.c)
 * Callees:
 *     sub_1803968DC @ 0x1803968DC (sub_1803968DC.c)
 *     sub_18057E48C @ 0x18057E48C (sub_18057E48C.c)
 */

__int64 __fastcall sub_180397F14(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 result; // rax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = StrToID(L"Icon");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  result = sub_1803968DC((__int64)Descendent, &v7);
  if ( (int)result >= 0 )
    return sub_18057E48C(v7, a2);
  return result;
}
