/*
 * XREFs of sub_180219F9C @ 0x180219F9C
 * Callers:
 *     sub_1802193DC @ 0x1802193DC (sub_1802193DC.c)
 *     sub_18021C638 @ 0x18021C638 (sub_18021C638.c)
 * Callees:
 *     sub_18021C450 @ 0x18021C450 (sub_18021C450.c)
 *     sub_18021C77C @ 0x18021C77C (sub_18021C77C.c)
 *     sub_180548884 @ 0x180548884 (sub_180548884.c)
 *     sub_180548938 @ 0x180548938 (sub_180548938.c)
 */

int __fastcall sub_180219F9C(DirectUI::Element *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rbp
  __int64 v10; // rcx
  __int64 v11; // r8
  int result; // eax
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = StrToID(L"eIcon");
  v13[0] = 0LL;
  Descendent = DirectUI::Element::FindDescendent(a1, v8);
  if ( (int)sub_18021C450(v10, a2, v13) >= 0 )
  {
    LOBYTE(v11) = 2;
    sub_180548938(Descendent, v13[0], v11, 0xFFFFFFFFLL);
  }
  result = sub_180548884(a1, L"eAction", a3, 0LL);
  if ( result >= 0 )
  {
    if ( a4 )
      result = sub_180548884(a1, L"eProvider", a4, 0LL);
    if ( result >= 0 )
    {
      result = sub_18021C77C(a1);
      if ( result >= 0 )
        return DirectUI::TouchButton::SetHandleEnter(a1, 1);
    }
  }
  return result;
}
