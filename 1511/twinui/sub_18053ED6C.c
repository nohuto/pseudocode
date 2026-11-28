/*
 * XREFs of sub_18053ED6C @ 0x18053ED6C
 * Callers:
 *     sub_18053E4EC @ 0x18053E4EC (sub_18053E4EC.c)
 *     sub_18053E708 @ 0x18053E708 (sub_18053E708.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

__int64 __fastcall sub_18053ED6C(__int64 a1, DirectUI::Element *a2, __int64 a3)
{
  const unsigned __int16 *v3; // rdi
  int v5; // ebx
  int v6; // eax
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  const WCHAR *v10; // [rsp+78h] [rbp+20h] BYREF

  v9 = a1;
  v3 = 0LL;
  memset(v8, 0, 24);
  v5 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, a3, a3, &v10, &v9) )
  {
    v6 = sub_1800C58B0((__int64)v8, (__int64)v10, (unsigned __int16)v9);
    v3 = (const unsigned __int16 *)v8[0];
    v5 = v6;
  }
  if ( v5 >= 0 )
    v5 = DirectUI::Element::SetAccName(a2, v3);
  sub_1800C57DC((__int64)v8);
  return (unsigned int)v5;
}
