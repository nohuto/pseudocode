/*
 * XREFs of sub_18053E790 @ 0x18053E790
 * Callers:
 *     sub_18053D8F4 @ 0x18053D8F4 (sub_18053D8F4.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18053E790(__int64 a1)
{
  int result; // eax
  bool v2; // zf
  DirectUI::Element *v3; // rcx
  int *v4; // rdx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF

  result = -2147019873;
  if ( *(_QWORD *)(a1 + 64) )
  {
    v2 = *(_BYTE *)(a1 + 78) == 0;
    v3 = *(DirectUI::Element **)(a1 + 64);
    v4 = &v5;
    if ( v2 )
      v4 = &v6;
    v5 = 57570;
    v6 = 57571;
    return DirectUI::Element::SetContentString(v3, (const unsigned __int16 *)v4);
  }
  return result;
}
