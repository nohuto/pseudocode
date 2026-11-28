/*
 * XREFs of sub_1804A12E0 @ 0x1804A12E0
 * Callers:
 *     sub_1804A07FC @ 0x1804A07FC (sub_1804A07FC.c)
 *     sub_1804A0954 @ 0x1804A0954 (sub_1804A0954.c)
 *     sub_1804A0A34 @ 0x1804A0A34 (sub_1804A0A34.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

__int64 __fastcall sub_1804A12E0(__int64 a1, DirectUI::TouchSwitch *a2, __int64 a3)
{
  const unsigned __int16 *v3; // rsi
  int v5; // ebx
  __int64 v6; // r8
  int v7; // eax
  const unsigned __int16 *v8; // rdi
  int v9; // eax
  _QWORD v11[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v12[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+80h] [rbp+20h] BYREF
  const WCHAR *v14; // [rsp+90h] [rbp+30h] BYREF

  v13 = a1;
  v3 = 0LL;
  memset(v12, 0, sizeof(v12));
  v5 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0xF43u, a3, &v14, &v13) )
  {
    v7 = sub_1800C58B0((__int64)v12, (__int64)v14, (unsigned __int16)v13);
    v3 = (const unsigned __int16 *)v12[0];
    v5 = v7;
  }
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    memset(v11, 0, sizeof(v11));
    v5 = -2147467259;
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0xF42u, v6, &v14, &v13) )
    {
      v9 = sub_1800C58B0((__int64)v11, (__int64)v14, (unsigned __int16)v13);
      v8 = (const unsigned __int16 *)v11[0];
      v5 = v9;
    }
    if ( v5 >= 0 )
      DirectUI::TouchSwitch::SetOnOffText(a2, v8, v3);
    sub_1800C57DC((__int64)v11);
  }
  sub_1800C57DC((__int64)v12);
  return (unsigned int)v5;
}
