/*
 * XREFs of sub_18048A4D8 @ 0x18048A4D8
 * Callers:
 *     sub_180489970 @ 0x180489970 (sub_180489970.c)
 * Callees:
 *     sub_180488954 @ 0x180488954 (sub_180488954.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18048A4D8(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // edx
  DirectUI::Element *v7; // [rsp+28h] [rbp-20h]
  unsigned int v8[6]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(DirectUI::Element **)(a1 + 208);
  if ( v2 )
  {
    v7 = v2;
    v8[0] = 0;
    DirectUI::Element::StartDefer(v2, v8);
    v4 = sub_180488954(a1, (__int64 (__fastcall *)(__int64))sub_180166880);
    v5 = 1;
    if ( v4 )
      v5 = -3;
    v3 = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 208), v5);
    if ( v8[0] )
    {
      DirectUI::Element::EndDefer(v7, v8[0]);
      v8[0] = 0;
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
