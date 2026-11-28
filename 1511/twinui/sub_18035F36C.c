/*
 * XREFs of sub_18035F36C @ 0x18035F36C
 * Callers:
 *     sub_18035F094 @ 0x18035F094 (sub_18035F094.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

__int64 __fastcall sub_18035F36C(__int64 a1, DirectUI::Element *a2, __int64 a3)
{
  const wchar_t *v3; // rdi
  int v6; // ebx
  int v7; // eax
  wchar_t *v9[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+90h] [rbp+30h] BYREF
  const WCHAR *v12; // [rsp+98h] [rbp+38h] BYREF

  v3 = 0LL;
  memset(v10, 0, sizeof(v10));
  v6 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0x2698u, a3, &v12, &v11) )
  {
    v7 = sub_1800C58B0((__int64)v10, (__int64)v12, (unsigned __int16)v11);
    v3 = (const wchar_t *)v10[0];
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    memset(v9, 0, sizeof(v9));
    v6 = sub_1800C5F00(v9, v3, a1);
    if ( v6 >= 0 )
      v6 = DirectUI::Element::SetAccName(a2, v9[0]);
    sub_1800C57DC((__int64)v9);
  }
  sub_1800C57DC((__int64)v10);
  return (unsigned int)v6;
}
