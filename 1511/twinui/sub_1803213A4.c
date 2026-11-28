/*
 * XREFs of sub_1803213A4 @ 0x1803213A4
 * Callers:
 *     sub_180315F88 @ 0x180315F88 (sub_180315F88.c)
 *     sub_18031B95C @ 0x18031B95C (sub_18031B95C.c)
 * Callees:
 *     sub_1803237A0 @ 0x1803237A0 (sub_1803237A0.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1804D48AC @ 0x1804D48AC (sub_1804D48AC.c)
 */

__int64 __fastcall sub_1803213A4(__int64 a1, __int64 a2, __int64 a3)
{
  DirectUI::Element *v4; // rdi
  int v5; // ebx
  __int64 v6; // rax
  DirectUI::Element *v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v5 = sub_1803237A0(a1, a2, a3, &v8);
  if ( v5 < 0 )
  {
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  else
  {
    v4 = v8;
  }
  if ( v5 >= 0 )
  {
    DirectUI::Element::SetVisible(v4, 0);
    v6 = sub_1804D48AC(v4);
    GsDriverEntry_0(a1 + 208, v6);
  }
  return (unsigned int)v5;
}
