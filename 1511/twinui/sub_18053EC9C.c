/*
 * XREFs of sub_18053EC9C @ 0x18053EC9C
 * Callers:
 *     sub_18053E338 @ 0x18053E338 (sub_18053E338.c)
 *     sub_18053E578 @ 0x18053E578 (sub_18053E578.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

__int64 __fastcall sub_18053EC9C(__int64 a1, DirectUI::Element *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v7; // ebx
  int v8; // eax
  const WCHAR *v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11[3]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v12[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+90h] [rbp+20h] BYREF

  v13 = a1;
  v4 = 0LL;
  memset(v12, 0, 24);
  v7 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, a3, a3, &v10, &v13) )
  {
    v8 = sub_1800C58B0((__int64)v12, (__int64)v10, (unsigned __int16)v13);
    v4 = v12[0];
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    memset(v11, 0, sizeof(v11));
    v7 = sub_1800C5B48(v11, v4, a4);
    if ( v7 >= 0 )
      v7 = DirectUI::Element::SetAccName(a2, (const unsigned __int16 *)v11[0]);
    sub_1800C57DC((__int64)v11);
  }
  sub_1800C57DC((__int64)v12);
  return (unsigned int)v7;
}
