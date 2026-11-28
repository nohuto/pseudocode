/*
 * XREFs of sub_180489890 @ 0x180489890
 * Callers:
 *     <none>
 * Callees:
 *     sub_18048A644 @ 0x18048A644 (sub_18048A644.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180489890(DirectUI::Element **a1, char a2)
{
  DirectUI::Element *v4; // rcx
  int v5; // ebx
  DirectUI::Element *v7; // [rsp+28h] [rbp-20h]
  unsigned int v8[6]; // [rsp+30h] [rbp-18h] BYREF

  v4 = a1[23];
  if ( v4 )
  {
    v7 = v4;
    v8[0] = 0;
    DirectUI::Element::StartDefer(v4, v8);
    v5 = DirectUI::Element::SetEnabled(a1[31], a2 == 0);
    if ( v5 >= 0 )
    {
      v5 = DirectUI::Element::SetEnabled(a1[29], a2 == 0);
      if ( v5 >= 0 )
      {
        if ( a2 )
          v5 = DirectUI::Element::SetEnabled(a1[27], 0);
        else
          sub_18048A644(a1 - 3);
      }
    }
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
  return (unsigned int)v5;
}
