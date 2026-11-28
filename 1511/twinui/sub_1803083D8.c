/*
 * XREFs of sub_1803083D8 @ 0x1803083D8
 * Callers:
 *     sub_180307660 @ 0x180307660 (sub_180307660.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_180305528 @ 0x180305528 (sub_180305528.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1803083D8(DirectUI::Element *a1, _QWORD *a2, __int64 a3)
{
  const unsigned __int16 *v3; // r14
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rsi
  DirectUI::Element *Descendent; // rax
  __int64 v12; // rdx
  DirectUI::Element **v13; // rcx
  void *v15[4]; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Element *v16; // [rsp+70h] [rbp+20h] BYREF
  const WCHAR *v17; // [rsp+80h] [rbp+30h] BYREF

  v16 = a1;
  v3 = 0LL;
  memset(v15, 0, 24);
  v5 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0xFEDu, a3, &v17, &v16) )
  {
    v8 = sub_180264E88(v15, (__int64)v17, (unsigned __int16)v16);
    v3 = (const unsigned __int16 *)v15[0];
    v5 = v8;
  }
  if ( v5 >= 0 )
  {
    v5 = sub_180305528(v7, v6, (int)L"SummaryGridPickerDateTileElement", &v16);
    if ( v5 >= 0 )
    {
      v9 = StrToID(L"ContentLineBottom");
      v10 = v16;
      Descendent = DirectUI::Element::FindDescendent(v16, v9);
      if ( !Descendent )
      {
        v5 = -2147467259;
LABEL_12:
        DirectUI::Element::Destroy(v10, 1);
        goto LABEL_13;
      }
      DirectUI::Element::SetContentString(Descendent, v3);
      DirectUI::Element::SetAccName(v10, v3);
      v12 = a2[1];
      v5 = 0;
      if ( v12 != a2[3] || (v5 = sub_18051ECDC(a2, v12 + 1), v5 >= 0) )
      {
        v13 = (DirectUI::Element **)(*a2 + 8 * a2[1]++);
        if ( v13 )
          *v13 = v10;
      }
      if ( v5 < 0 )
        goto LABEL_12;
    }
  }
LABEL_13:
  sub_180049F70((__int64)v15);
  return (unsigned int)v5;
}
