/*
 * XREFs of sub_180335DA8 @ 0x180335DA8
 * Callers:
 *     sub_180315090 @ 0x180315090 (sub_180315090.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1802507F0 @ 0x1802507F0 (sub_1802507F0.c)
 *     sub_180335F10 @ 0x180335F10 (sub_180335F10.c)
 */

__int64 __fastcall sub_180335DA8(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rsi
  int v11; // ebx
  __int64 v12; // r8
  __int64 v14[4]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF
  const WCHAR *v16; // [rsp+88h] [rbp+20h] BYREF

  *(_QWORD *)(a1 + 448) = a4;
  v9 = StrToID(L"SubGroupLabelText");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v9);
  sub_180335F10(a1);
  v11 = DirectUI::Element::SetContentString(Descendent, a5);
  if ( v11 >= 0 )
  {
    memset(v14, 0, 24);
    v11 = -2147467259;
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0xFB7u, v12, &v16, &v15) )
      v11 = sub_1800C58B0((__int64)v14, (__int64)v16, (unsigned __int16)v15);
    if ( v11 >= 0 )
    {
      v11 = sub_1802507F0(v14, (__int64)a5);
      if ( v11 >= 0 )
        v11 = DirectUI::Element::SetAccName(Descendent, (const unsigned __int16 *)v14[0]);
    }
    sub_1800C57DC((__int64)v14);
    if ( v11 >= 0 )
    {
      v11 = DirectUI::Element::SetID((DirectUI::Element *)a1, a6);
      if ( v11 >= 0 )
      {
        v11 = sub_1800C58B0(a1 + 408, (__int64)a6, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v11 >= 0 )
        {
          *(_QWORD *)(a1 + 392) = a3;
          *(_DWORD *)(a1 + 400) = a2;
        }
      }
    }
  }
  return (unsigned int)v11;
}
